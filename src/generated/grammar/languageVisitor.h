
// Generated from grammar/language.g4 by ANTLR 4.13.1

#pragma once


#include "antlr4-runtime.h"
#include "languageParser.h"



/**
 * This class defines an abstract visitor for a parse tree
 * produced by languageParser.
 */
class  languageVisitor : public antlr4::tree::AbstractParseTreeVisitor {
public:

  /**
   * Visit parse trees produced by languageParser.
   */
    virtual std::any visitProgram(languageParser::ProgramContext *context) = 0;

    virtual std::any visitFunction(languageParser::FunctionContext *context) = 0;

    virtual std::any visitAttributeList(languageParser::AttributeListContext *context) = 0;

    virtual std::any visitAttribute(languageParser::AttributeContext *context) = 0;

    virtual std::any visitAttrArg(languageParser::AttrArgContext *context) = 0;

    virtual std::any visitParams(languageParser::ParamsContext *context) = 0;

    virtual std::any visitParam(languageParser::ParamContext *context) = 0;

    virtual std::any visitStatement(languageParser::StatementContext *context) = 0;

    virtual std::any visitVariableDecl(languageParser::VariableDeclContext *context) = 0;

    virtual std::any visitGridStatement(languageParser::GridStatementContext *context) = 0;

    virtual std::any visitRange(languageParser::RangeContext *context) = 0;

    virtual std::any visitType(languageParser::TypeContext *context) = 0;

    virtual std::any visitExpr(languageParser::ExprContext *context) = 0;

    virtual std::any visitPrimary(languageParser::PrimaryContext *context) = 0;


};

