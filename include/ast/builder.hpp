#pragma once
#include "languageBaseVisitor.h"
#include "languageParser.h"
#include "nodes.hpp"
#include <any>

namespace himark::ast {

class builder : public languageBaseVisitor {
public:
    std::any visitProgram(languageParser::ProgramContext *ctx) override {
        auto p = new prog();
        for (auto f : ctx->function()) {
            p->funcs.push_back(std::unique_ptr<func>(std::any_cast<func*>(visit(f))));
        }
        return p;
    }

    std::any visitFunction(languageParser::FunctionContext *ctx) override {
        std::vector<std::string> attrs;
        if (auto a_list = ctx->attributeList()) {
            for (auto a : a_list->attribute()) attrs.push_back(a->getText());
        }

        std::vector<std::unique_ptr<stmt>> body;
        for (auto s : ctx->statement()) {
            if (auto n = std::any_cast<stmt*>(visit(s))) body.push_back(std::unique_ptr<stmt>(n));
        }
        return new func(ctx->ID()->getText(), std::move(attrs), std::move(body));
    }

    std::any visitStatement(languageParser::StatementContext *ctx) override {
        if (ctx->variableDecl()) return visit(ctx->variableDecl());
        if (ctx->gridStatement()) return visit(ctx->gridStatement());
        if (ctx->expr()) {
            auto e = std::any_cast<expr*>(visit(ctx->expr()));
            if (ctx->getText().substr(0, 6) == "return") 
                return static_cast<stmt*>(new ret(std::unique_ptr<expr>(e)));
            return static_cast<stmt*>(new expr_st(std::unique_ptr<expr>(e)));
        }
        return nullptr;
    }

    std::any visitVariableDecl(languageParser::VariableDeclContext *ctx) override {
        bool is_const = ctx->getStart()->getText() == "let";
        std::string type = ctx->type() ? ctx->type()->getText() : "";
        std::unique_ptr<expr> val = ctx->expr() ? std::unique_ptr<expr>(std::any_cast<expr*>(visit(ctx->expr()))) : nullptr;
        return static_cast<stmt*>(new decl(is_const, ctx->ID()->getText(), type, std::move(val)));
    }

    std::any visitGridStatement(languageParser::GridStatementContext *ctx) override {
        std::vector<std::string> vars;
        for (auto id : ctx->ID()) vars.push_back(id->getText());

        std::vector<range> ranges;
        for (auto r : ctx->range()) {
            ranges.push_back({
                std::unique_ptr<expr>(std::any_cast<expr*>(visit(r->expr(0)))),
                std::unique_ptr<expr>(std::any_cast<expr*>(visit(r->expr(1))))
            });
        }

        std::vector<std::unique_ptr<stmt>> body;
        for (auto s : ctx->statement()) body.push_back(std::unique_ptr<stmt>(std::any_cast<stmt*>(visit(s))));
        return static_cast<stmt*>(new grid(std::move(vars), std::move(ranges), std::move(body)));
    }

    std::any visitExpr(languageParser::ExprContext *ctx) override { return visit(ctx->primary(0)); }

    std::any visitPrimary(languageParser::PrimaryContext *ctx) override {
        if (ctx->NUMBER()) return static_cast<expr*>(new number(std::stoull(ctx->NUMBER()->getText())));
        if (ctx->ID()) {
            if (!ctx->expr().empty()) {
                std::vector<std::unique_ptr<expr>> idxs;
                for (auto e : ctx->expr()) idxs.push_back(std::unique_ptr<expr>(std::any_cast<expr*>(visit(e))));
                return static_cast<expr*>(new index(ctx->ID()->getText(), std::move(idxs)));
            }
            return static_cast<expr*>(new var(ctx->ID()->getText()));
        }
        if (ctx->getText().front() == '(') return visit(ctx->expr(0));
        return nullptr;
    }
};

} // namespace himark::ast