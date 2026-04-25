
// Generated from grammar/language.g4 by ANTLR 4.13.1

#pragma once


#include "antlr4-runtime.h"
#include "languageVisitor.h"


/**
 * This class provides an empty implementation of languageVisitor, which can be
 * extended to create a visitor which only needs to handle a subset of the available methods.
 */
class  languageBaseVisitor : public languageVisitor {
public:

  virtual std::any visitProgram(languageParser::ProgramContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitFunction(languageParser::FunctionContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitAttributeList(languageParser::AttributeListContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitAttribute(languageParser::AttributeContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitAttrArg(languageParser::AttrArgContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitParams(languageParser::ParamsContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitParam(languageParser::ParamContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitStatement(languageParser::StatementContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitVariableDecl(languageParser::VariableDeclContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitGridStatement(languageParser::GridStatementContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitRange(languageParser::RangeContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitType(languageParser::TypeContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitExpr(languageParser::ExprContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitPrimary(languageParser::PrimaryContext *ctx) override {
    return visitChildren(ctx);
  }


};

