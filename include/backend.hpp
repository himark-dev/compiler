#pragma once
#include <string>
#include <system_error>
#include <llvm/IR/Module.h>
#include <llvm/IR/LegacyPassManager.h>
#include <llvm/Support/FileSystem.h>
#include <llvm/Target/TargetMachine.h>
#include <llvm/Target/TargetOptions.h>
#include <llvm/MC/TargetRegistry.h>

extern "C" {
    void LLVMInitializeNVPTXTargetInfo();
    void LLVMInitializeNVPTXTarget();
    void LLVMInitializeNVPTXTargetMC();
    void LLVMInitializeNVPTXAsmPrinter();
}

namespace himark {

class backend {
public:
    void run(llvm::Module* module, const std::string& filename) {
        LLVMInitializeNVPTXTargetInfo();
        LLVMInitializeNVPTXTarget();
        LLVMInitializeNVPTXTargetMC();
        LLVMInitializeNVPTXAsmPrinter();

        std::string triple = "nvptx64-nvidia-cuda";
        module->setTargetTriple(triple);

        std::string err;
        auto target = llvm::TargetRegistry::lookupTarget(triple, err);
        if (!target) return;

        llvm::TargetOptions opt;
        auto rm = std::optional<llvm::Reloc::Model>();
        auto machine = target->createTargetMachine(triple, "sm_50", "+ptx70", opt, rm);

        module->setDataLayout(machine->createDataLayout());

        std::error_code ec;
        llvm::raw_fd_ostream dest(filename, ec, llvm::sys::fs::OF_None);
        if (ec) return;

        llvm::legacy::PassManager pass;
        machine->addPassesToEmitFile(pass, dest, nullptr, llvm::CodeGenFileType::AssemblyFile);
        pass.run(*module);
        dest.flush();
    }
};

}