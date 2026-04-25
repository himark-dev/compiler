#pragma once
#include <llvm/Support/MemoryBuffer.h>
#include "frontend.hpp"
#include "codegen.hpp"
#include "middle.hpp"
#include "backend.hpp"

namespace himark {

class compiler {
public:
    struct config {
        std::string input, output;
        char opt_level;
        bool emit_llvm;
        middle::config ai;
    };

    compiler(config c) : cfg(std::move(c)) {}

    int run() {
        auto buf = llvm::MemoryBuffer::getFile(cfg.input);
        if (!buf) return 1;

        llvm::LLVMContext ctx;
        
        auto ast = frontend().run(buf.get()->getBuffer().str());
        if (!ast) return 1;

        auto mod = codegen(ctx).run(ast.get());
        middle().run(mod.get(), cfg.ai);

        if (cfg.emit_llvm) {
            std::error_code ec;
            llvm::raw_fd_ostream os(cfg.output + ".ll", ec);
            mod->print(os, nullptr);
        }

        backend().run(mod.get(), cfg.output);
        return 0;
    }

private:
    config cfg;
};

} // namespace himark