#include <llvm/Support/CommandLine.h>
#include "compiler.hpp"

namespace cli {
    llvm::cl::opt<std::string> input(llvm::cl::Positional, llvm::cl::Required);
    llvm::cl::opt<std::string> output("o", llvm::cl::init("output.ptx"));
    llvm::cl::opt<char> opt("O", llvm::cl::init('3'));
    llvm::cl::opt<bool> ir("emit-llvm", llvm::cl::init(false));
    llvm::cl::opt<std::string> endpoint("api-endpoint", llvm::cl::init("http://localhost:11434/v1/chat/completions"));
    llvm::cl::opt<std::string> key("api-key", llvm::cl::init(""));
    llvm::cl::opt<std::string> model("api-model", llvm::cl::init("gemma4:e2b"));
}

int main(int argc, char** argv) {
    llvm::cl::ParseCommandLineOptions(argc, argv, "Himark Compiler\n");
    
    himark::compiler::config cfg {
        .input = cli::input.getValue(),
        .output = cli::output.getValue(),
        .opt_level = cli::opt.getValue(),
        .emit_llvm = cli::ir.getValue(),
        .ai = { cli::endpoint.getValue(), cli::key.getValue(), cli::model.getValue() }
    };

    return himark::compiler(std::move(cfg)).run();
}