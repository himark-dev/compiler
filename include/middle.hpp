#pragma once
#include <llvm/IR/Module.h>
#include <llvm/Passes/PassBuilder.h>
#include <llvm/AsmParser/Parser.h>
#include <llvm/Support/SourceMgr.h>
#include <nlohmann/json.hpp>
#include <curl/curl.h>

namespace himark {

static size_t WriteCallback(void* contents, size_t size, size_t nmemb, void* userp) {
    ((std::string*)userp)->append((char*)contents, size * nmemb);
    return size * nmemb;
}

class middle {
public:
    struct config { std::string endpoint, key, model; };

    void run(llvm::Module* m, const config& cfg) {
        curl_global_init(CURL_GLOBAL_ALL);

        for (auto& f : *m) {
            if (f.hasFnAttribute("himark-ai")) optimize_f(&f, cfg);
        }

        llvm::LoopAnalysisManager lam; llvm::FunctionAnalysisManager fam;
        llvm::CGSCCAnalysisManager cgam; llvm::ModuleAnalysisManager mam;
        llvm::PassBuilder pb;
        pb.registerModuleAnalyses(mam); pb.registerCGSCCAnalyses(cgam);
        pb.registerFunctionAnalyses(fam); pb.registerLoopAnalyses(lam);
        pb.crossRegisterProxies(lam, fam, cgam, mam);
        pb.buildPerModuleDefaultPipeline(llvm::OptimizationLevel::O3).run(*m, mam);

        curl_global_cleanup();
    }

private:
    void optimize_f(llvm::Function* f, const config& cfg) {
        std::string ir; llvm::raw_string_ostream rso(ir); f->print(rso);
        
        std::string custom_meta = f->getFnAttribute("himark-ai").getValueAsString().str();

        auto new_ir = call_llm(ir, custom_meta, cfg);
        if (new_ir.empty()) return; // Ошибка API уже логируется в call_llm

        llvm::SMDiagnostic err;
        auto temp_m = llvm::parseAssemblyString(new_ir, err, f->getContext());
        if (!temp_m) {
            std::cerr << "  [AI-Warning] LLM сгенерировала невалидный IR для '" << f->getName().str() << "'. Пропуск.\n";
            // Раскомментируй строку ниже, если хочешь видеть точную причину ошибки парсера от LLVM:
            // err.print("AI-Parser", llvm::errs()); 
            return;
        }

        auto* opt_f = temp_m->getFunction(f->getName());
        if (!opt_f) {
            std::cerr << "  [AI-Warning] LLM переименовала или удалила функцию '" << f->getName().str() << "'. Пропуск.\n";
            return;
        }

        f->deleteBody();
        f->splice(f->end(), opt_f);
        std::cout << "  [AI] Function '" << f->getName().str() << "' optimized.\n";
    }

    std::string call_llm(const std::string& ir, const std::string& meta, const config& cfg) {
        using json = nlohmann::json;
        
        // Динамический промпт на основе метаданных из кода пользователя!
        std::string sys_prompt = "You are an LLVM optimizer. Return ONLY raw LLVM IR for the function. No markdown. ";
        sys_prompt += "User instructions: " + meta;

        json body_json = {
            {"model", cfg.model},
            {"messages", {
                {{"role", "system"}, {"content", sys_prompt}},
                {{"role", "user"}, {"content", ir}}
            }},
            {"temperature", 0}
        };

        std::string body_str = body_json.dump();
        std::string response_str;

        CURL* curl = curl_easy_init();
        if (!curl) return "";

        struct curl_slist* headers = nullptr;
        headers = curl_slist_append(headers, "Content-Type: application/json");
        if (!cfg.key.empty()) headers = curl_slist_append(headers, ("Authorization: Bearer " + cfg.key).c_str());

        curl_easy_setopt(curl, CURLOPT_URL, cfg.endpoint.c_str());
        curl_easy_setopt(curl, CURLOPT_HTTPHEADER, headers);
        curl_easy_setopt(curl, CURLOPT_POSTFIELDS, body_str.c_str());
        curl_easy_setopt(curl, CURLOPT_WRITEFUNCTION, WriteCallback);
        curl_easy_setopt(curl, CURLOPT_WRITEDATA, &response_str);

        CURLcode res = curl_easy_perform(curl);
        long http_code = 0;
        curl_easy_getinfo(curl, CURLINFO_RESPONSE_CODE, &http_code);

        curl_slist_free_all(headers);
        curl_easy_cleanup(curl);

        if (res != CURLE_OK || http_code != 200) {
            std::cerr << "  [AI-Error] HTTP " << http_code << " : " << response_str << "\n";
            return "";
        }

        auto res_json = json::parse(response_str);
        std::string raw = res_json["choices"][0]["message"]["content"];
        
        if (size_t s = raw.find("```"); s != std::string::npos) {
            size_t start = raw.find('\n', s) + 1;
            size_t end = raw.rfind("```");
            return raw.substr(start, end - start);
        }
        return raw;
    }
};

}