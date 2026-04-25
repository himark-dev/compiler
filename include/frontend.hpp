#pragma once
#include <string>
#include <memory>
#include "antlr4-runtime.h"
#include "languageLexer.h"
#include "languageParser.h"
#include "ast/builder.hpp"

namespace himark {

class frontend {
public:
    std::unique_ptr<ast::prog> run(const std::string& code) {
        antlr4::ANTLRInputStream input(code);
        languageLexer lexer(&input);
        antlr4::CommonTokenStream tokens(&lexer);
        languageParser parser(&tokens);

        ast::builder builder;
        return std::unique_ptr<ast::prog>(std::any_cast<ast::prog*>(builder.visitProgram(parser.program())));
    }
};

}