#pragma once
#include <llvm/IR/LLVMContext.h>
#include <llvm/IR/Module.h>
#include <llvm/IR/IRBuilder.h>
#include <llvm/IR/Verifier.h>
#include "ast/nodes.hpp"

namespace himark {

class codegen {
    llvm::LLVMContext& ctx;
    std::unique_ptr<llvm::Module> mod;
    std::unique_ptr<llvm::IRBuilder<>> b;

public:
    codegen(llvm::LLVMContext& c) : ctx(c) {
        mod = std::make_unique<llvm::Module>("himark", ctx);
        b = std::make_unique<llvm::IRBuilder<>>(ctx);
    }

    std::unique_ptr<llvm::Module> run(ast::prog* p) {
        for (auto& f : p->funcs) {
            auto* type = llvm::FunctionType::get(b->getInt64Ty(), false);
            auto* lf = llvm::Function::Create(type, llvm::Function::ExternalLinkage, f->name, mod.get());
            
            // Если есть атрибут [ai(prompt="...")], записываем ВСЮ строку в LLVM
            for (auto& a : f->attrs) {
                if (a.starts_with("ai")) lf->addFnAttr("himark-ai", a);
                else lf->addFnAttr("himark-" + a, "true");
            }

            auto* entry = llvm::BasicBlock::Create(ctx, "entry", lf);
            b->SetInsertPoint(entry);
            
            // Минимальная обработка стейтментов
            for (auto& s : f->body) {
                if (auto* r = dynamic_cast<ast::ret*>(s.get())) {
                    if (auto* n = dynamic_cast<ast::number*>(r->val.get())) {
                        b->CreateRet(llvm::ConstantInt::get(ctx, llvm::APInt(64, n->val)));
                    }
                }
                // TODO: Добавить генерацию alloca для ast::decl и циклов для ast::grid
            }

            if (!entry->getTerminator()) {
                b->CreateRet(llvm::ConstantInt::get(ctx, llvm::APInt(64, 0)));
            }

            llvm::verifyFunction(*lf, &llvm::errs());
        }
        llvm::verifyModule(*mod, &llvm::errs());
        return std::move(mod);
    }
};

}