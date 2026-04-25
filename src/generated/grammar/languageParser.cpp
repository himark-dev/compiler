
// Generated from grammar/language.g4 by ANTLR 4.13.1


#include "languageVisitor.h"

#include "languageParser.h"


using namespace antlrcpp;

using namespace antlr4;

namespace {

struct LanguageParserStaticData final {
  LanguageParserStaticData(std::vector<std::string> ruleNames,
                        std::vector<std::string> literalNames,
                        std::vector<std::string> symbolicNames)
      : ruleNames(std::move(ruleNames)), literalNames(std::move(literalNames)),
        symbolicNames(std::move(symbolicNames)),
        vocabulary(this->literalNames, this->symbolicNames) {}

  LanguageParserStaticData(const LanguageParserStaticData&) = delete;
  LanguageParserStaticData(LanguageParserStaticData&&) = delete;
  LanguageParserStaticData& operator=(const LanguageParserStaticData&) = delete;
  LanguageParserStaticData& operator=(LanguageParserStaticData&&) = delete;

  std::vector<antlr4::dfa::DFA> decisionToDFA;
  antlr4::atn::PredictionContextCache sharedContextCache;
  const std::vector<std::string> ruleNames;
  const std::vector<std::string> literalNames;
  const std::vector<std::string> symbolicNames;
  const antlr4::dfa::Vocabulary vocabulary;
  antlr4::atn::SerializedATNView serializedATN;
  std::unique_ptr<antlr4::atn::ATN> atn;
};

::antlr4::internal::OnceFlag languageParserOnceFlag;
#if ANTLR4_USE_THREAD_LOCAL_CACHE
static thread_local
#endif
LanguageParserStaticData *languageParserStaticData = nullptr;

void languageParserInitialize() {
#if ANTLR4_USE_THREAD_LOCAL_CACHE
  if (languageParserStaticData != nullptr) {
    return;
  }
#else
  assert(languageParserStaticData == nullptr);
#endif
  auto staticData = std::make_unique<LanguageParserStaticData>(
    std::vector<std::string>{
      "program", "function", "attributeList", "attribute", "attrArg", "params", 
      "param", "statement", "variableDecl", "gridStatement", "range", "type", 
      "expr", "primary"
    },
    std::vector<std::string>{
      "", "'fn'", "'('", "')'", "'{'", "'}'", "'['", "','", "']'", "'='", 
      "':'", "'return'", "'let'", "'var'", "'grid'", "'in'", "'..'", "'+'", 
      "'-'", "'*'", "'/'"
    },
    std::vector<std::string>{
      "", "", "", "", "", "", "", "", "", "", "", "", "", "", "", "", "", 
      "", "", "", "", "ID", "NUMBER", "STRING", "WS"
    }
  );
  static const int32_t serializedATNSegment[] = {
  	4,1,24,180,2,0,7,0,2,1,7,1,2,2,7,2,2,3,7,3,2,4,7,4,2,5,7,5,2,6,7,6,2,
  	7,7,7,2,8,7,8,2,9,7,9,2,10,7,10,2,11,7,11,2,12,7,12,2,13,7,13,1,0,5,0,
  	30,8,0,10,0,12,0,33,9,0,1,0,1,0,1,1,3,1,38,8,1,1,1,1,1,1,1,1,1,3,1,44,
  	8,1,1,1,1,1,1,1,5,1,49,8,1,10,1,12,1,52,9,1,1,1,1,1,1,2,1,2,1,2,1,2,5,
  	2,60,8,2,10,2,12,2,63,9,2,1,2,1,2,1,3,1,3,1,3,1,3,1,3,5,3,72,8,3,10,3,
  	12,3,75,9,3,1,3,1,3,3,3,79,8,3,1,4,1,4,1,4,1,4,1,5,1,5,1,5,5,5,88,8,5,
  	10,5,12,5,91,9,5,1,6,1,6,1,6,1,6,1,7,1,7,1,7,1,7,1,7,3,7,102,8,7,1,8,
  	1,8,1,8,1,8,3,8,108,8,8,1,8,1,8,3,8,112,8,8,1,9,1,9,1,9,1,9,1,9,5,9,119,
  	8,9,10,9,12,9,122,9,9,1,9,1,9,1,9,1,9,1,9,1,9,5,9,130,8,9,10,9,12,9,133,
  	9,9,1,9,1,9,1,9,5,9,138,8,9,10,9,12,9,141,9,9,1,9,1,9,1,10,1,10,1,10,
  	1,10,1,11,1,11,1,12,1,12,1,12,5,12,154,8,12,10,12,12,12,157,9,12,1,13,
  	1,13,1,13,1,13,1,13,1,13,1,13,1,13,5,13,167,8,13,10,13,12,13,170,9,13,
  	1,13,1,13,1,13,1,13,1,13,1,13,3,13,178,8,13,1,13,0,0,14,0,2,4,6,8,10,
  	12,14,16,18,20,22,24,26,0,2,1,0,12,13,1,0,17,20,187,0,31,1,0,0,0,2,37,
  	1,0,0,0,4,55,1,0,0,0,6,66,1,0,0,0,8,80,1,0,0,0,10,84,1,0,0,0,12,92,1,
  	0,0,0,14,101,1,0,0,0,16,103,1,0,0,0,18,113,1,0,0,0,20,144,1,0,0,0,22,
  	148,1,0,0,0,24,150,1,0,0,0,26,177,1,0,0,0,28,30,3,2,1,0,29,28,1,0,0,0,
  	30,33,1,0,0,0,31,29,1,0,0,0,31,32,1,0,0,0,32,34,1,0,0,0,33,31,1,0,0,0,
  	34,35,5,0,0,1,35,1,1,0,0,0,36,38,3,4,2,0,37,36,1,0,0,0,37,38,1,0,0,0,
  	38,39,1,0,0,0,39,40,5,1,0,0,40,41,5,21,0,0,41,43,5,2,0,0,42,44,3,10,5,
  	0,43,42,1,0,0,0,43,44,1,0,0,0,44,45,1,0,0,0,45,46,5,3,0,0,46,50,5,4,0,
  	0,47,49,3,14,7,0,48,47,1,0,0,0,49,52,1,0,0,0,50,48,1,0,0,0,50,51,1,0,
  	0,0,51,53,1,0,0,0,52,50,1,0,0,0,53,54,5,5,0,0,54,3,1,0,0,0,55,56,5,6,
  	0,0,56,61,3,6,3,0,57,58,5,7,0,0,58,60,3,6,3,0,59,57,1,0,0,0,60,63,1,0,
  	0,0,61,59,1,0,0,0,61,62,1,0,0,0,62,64,1,0,0,0,63,61,1,0,0,0,64,65,5,8,
  	0,0,65,5,1,0,0,0,66,78,5,21,0,0,67,68,5,2,0,0,68,73,3,8,4,0,69,70,5,7,
  	0,0,70,72,3,8,4,0,71,69,1,0,0,0,72,75,1,0,0,0,73,71,1,0,0,0,73,74,1,0,
  	0,0,74,76,1,0,0,0,75,73,1,0,0,0,76,77,5,3,0,0,77,79,1,0,0,0,78,67,1,0,
  	0,0,78,79,1,0,0,0,79,7,1,0,0,0,80,81,5,21,0,0,81,82,5,9,0,0,82,83,5,23,
  	0,0,83,9,1,0,0,0,84,89,3,12,6,0,85,86,5,7,0,0,86,88,3,12,6,0,87,85,1,
  	0,0,0,88,91,1,0,0,0,89,87,1,0,0,0,89,90,1,0,0,0,90,11,1,0,0,0,91,89,1,
  	0,0,0,92,93,5,21,0,0,93,94,5,10,0,0,94,95,3,22,11,0,95,13,1,0,0,0,96,
  	102,3,16,8,0,97,102,3,18,9,0,98,99,5,11,0,0,99,102,3,24,12,0,100,102,
  	3,24,12,0,101,96,1,0,0,0,101,97,1,0,0,0,101,98,1,0,0,0,101,100,1,0,0,
  	0,102,15,1,0,0,0,103,104,7,0,0,0,104,107,5,21,0,0,105,106,5,10,0,0,106,
  	108,3,22,11,0,107,105,1,0,0,0,107,108,1,0,0,0,108,111,1,0,0,0,109,110,
  	5,9,0,0,110,112,3,24,12,0,111,109,1,0,0,0,111,112,1,0,0,0,112,17,1,0,
  	0,0,113,114,5,14,0,0,114,115,5,2,0,0,115,120,5,21,0,0,116,117,5,7,0,0,
  	117,119,5,21,0,0,118,116,1,0,0,0,119,122,1,0,0,0,120,118,1,0,0,0,120,
  	121,1,0,0,0,121,123,1,0,0,0,122,120,1,0,0,0,123,124,5,3,0,0,124,125,5,
  	15,0,0,125,126,5,2,0,0,126,131,3,20,10,0,127,128,5,7,0,0,128,130,3,20,
  	10,0,129,127,1,0,0,0,130,133,1,0,0,0,131,129,1,0,0,0,131,132,1,0,0,0,
  	132,134,1,0,0,0,133,131,1,0,0,0,134,135,5,3,0,0,135,139,5,4,0,0,136,138,
  	3,14,7,0,137,136,1,0,0,0,138,141,1,0,0,0,139,137,1,0,0,0,139,140,1,0,
  	0,0,140,142,1,0,0,0,141,139,1,0,0,0,142,143,5,5,0,0,143,19,1,0,0,0,144,
  	145,3,24,12,0,145,146,5,16,0,0,146,147,3,24,12,0,147,21,1,0,0,0,148,149,
  	5,21,0,0,149,23,1,0,0,0,150,155,3,26,13,0,151,152,7,1,0,0,152,154,3,26,
  	13,0,153,151,1,0,0,0,154,157,1,0,0,0,155,153,1,0,0,0,155,156,1,0,0,0,
  	156,25,1,0,0,0,157,155,1,0,0,0,158,178,5,22,0,0,159,178,5,21,0,0,160,
  	178,5,23,0,0,161,162,5,21,0,0,162,163,5,6,0,0,163,168,3,24,12,0,164,165,
  	5,7,0,0,165,167,3,24,12,0,166,164,1,0,0,0,167,170,1,0,0,0,168,166,1,0,
  	0,0,168,169,1,0,0,0,169,171,1,0,0,0,170,168,1,0,0,0,171,172,5,8,0,0,172,
  	178,1,0,0,0,173,174,5,2,0,0,174,175,3,24,12,0,175,176,5,3,0,0,176,178,
  	1,0,0,0,177,158,1,0,0,0,177,159,1,0,0,0,177,160,1,0,0,0,177,161,1,0,0,
  	0,177,173,1,0,0,0,178,27,1,0,0,0,17,31,37,43,50,61,73,78,89,101,107,111,
  	120,131,139,155,168,177
  };
  staticData->serializedATN = antlr4::atn::SerializedATNView(serializedATNSegment, sizeof(serializedATNSegment) / sizeof(serializedATNSegment[0]));

  antlr4::atn::ATNDeserializer deserializer;
  staticData->atn = deserializer.deserialize(staticData->serializedATN);

  const size_t count = staticData->atn->getNumberOfDecisions();
  staticData->decisionToDFA.reserve(count);
  for (size_t i = 0; i < count; i++) { 
    staticData->decisionToDFA.emplace_back(staticData->atn->getDecisionState(i), i);
  }
  languageParserStaticData = staticData.release();
}

}

languageParser::languageParser(TokenStream *input) : languageParser(input, antlr4::atn::ParserATNSimulatorOptions()) {}

languageParser::languageParser(TokenStream *input, const antlr4::atn::ParserATNSimulatorOptions &options) : Parser(input) {
  languageParser::initialize();
  _interpreter = new atn::ParserATNSimulator(this, *languageParserStaticData->atn, languageParserStaticData->decisionToDFA, languageParserStaticData->sharedContextCache, options);
}

languageParser::~languageParser() {
  delete _interpreter;
}

const atn::ATN& languageParser::getATN() const {
  return *languageParserStaticData->atn;
}

std::string languageParser::getGrammarFileName() const {
  return "language.g4";
}

const std::vector<std::string>& languageParser::getRuleNames() const {
  return languageParserStaticData->ruleNames;
}

const dfa::Vocabulary& languageParser::getVocabulary() const {
  return languageParserStaticData->vocabulary;
}

antlr4::atn::SerializedATNView languageParser::getSerializedATN() const {
  return languageParserStaticData->serializedATN;
}


//----------------- ProgramContext ------------------------------------------------------------------

languageParser::ProgramContext::ProgramContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* languageParser::ProgramContext::EOF() {
  return getToken(languageParser::EOF, 0);
}

std::vector<languageParser::FunctionContext *> languageParser::ProgramContext::function() {
  return getRuleContexts<languageParser::FunctionContext>();
}

languageParser::FunctionContext* languageParser::ProgramContext::function(size_t i) {
  return getRuleContext<languageParser::FunctionContext>(i);
}


size_t languageParser::ProgramContext::getRuleIndex() const {
  return languageParser::RuleProgram;
}


std::any languageParser::ProgramContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<languageVisitor*>(visitor))
    return parserVisitor->visitProgram(this);
  else
    return visitor->visitChildren(this);
}

languageParser::ProgramContext* languageParser::program() {
  ProgramContext *_localctx = _tracker.createInstance<ProgramContext>(_ctx, getState());
  enterRule(_localctx, 0, languageParser::RuleProgram);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(31);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == languageParser::T__0

    || _la == languageParser::T__5) {
      setState(28);
      function();
      setState(33);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(34);
    match(languageParser::EOF);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- FunctionContext ------------------------------------------------------------------

languageParser::FunctionContext::FunctionContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* languageParser::FunctionContext::ID() {
  return getToken(languageParser::ID, 0);
}

languageParser::AttributeListContext* languageParser::FunctionContext::attributeList() {
  return getRuleContext<languageParser::AttributeListContext>(0);
}

languageParser::ParamsContext* languageParser::FunctionContext::params() {
  return getRuleContext<languageParser::ParamsContext>(0);
}

std::vector<languageParser::StatementContext *> languageParser::FunctionContext::statement() {
  return getRuleContexts<languageParser::StatementContext>();
}

languageParser::StatementContext* languageParser::FunctionContext::statement(size_t i) {
  return getRuleContext<languageParser::StatementContext>(i);
}


size_t languageParser::FunctionContext::getRuleIndex() const {
  return languageParser::RuleFunction;
}


std::any languageParser::FunctionContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<languageVisitor*>(visitor))
    return parserVisitor->visitFunction(this);
  else
    return visitor->visitChildren(this);
}

languageParser::FunctionContext* languageParser::function() {
  FunctionContext *_localctx = _tracker.createInstance<FunctionContext>(_ctx, getState());
  enterRule(_localctx, 2, languageParser::RuleFunction);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(37);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == languageParser::T__5) {
      setState(36);
      attributeList();
    }
    setState(39);
    match(languageParser::T__0);
    setState(40);
    match(languageParser::ID);
    setState(41);
    match(languageParser::T__1);
    setState(43);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == languageParser::ID) {
      setState(42);
      params();
    }
    setState(45);
    match(languageParser::T__2);
    setState(46);
    match(languageParser::T__3);
    setState(50);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while ((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & 14710788) != 0)) {
      setState(47);
      statement();
      setState(52);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(53);
    match(languageParser::T__4);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- AttributeListContext ------------------------------------------------------------------

languageParser::AttributeListContext::AttributeListContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<languageParser::AttributeContext *> languageParser::AttributeListContext::attribute() {
  return getRuleContexts<languageParser::AttributeContext>();
}

languageParser::AttributeContext* languageParser::AttributeListContext::attribute(size_t i) {
  return getRuleContext<languageParser::AttributeContext>(i);
}


size_t languageParser::AttributeListContext::getRuleIndex() const {
  return languageParser::RuleAttributeList;
}


std::any languageParser::AttributeListContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<languageVisitor*>(visitor))
    return parserVisitor->visitAttributeList(this);
  else
    return visitor->visitChildren(this);
}

languageParser::AttributeListContext* languageParser::attributeList() {
  AttributeListContext *_localctx = _tracker.createInstance<AttributeListContext>(_ctx, getState());
  enterRule(_localctx, 4, languageParser::RuleAttributeList);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(55);
    match(languageParser::T__5);
    setState(56);
    attribute();
    setState(61);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == languageParser::T__6) {
      setState(57);
      match(languageParser::T__6);
      setState(58);
      attribute();
      setState(63);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(64);
    match(languageParser::T__7);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- AttributeContext ------------------------------------------------------------------

languageParser::AttributeContext::AttributeContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* languageParser::AttributeContext::ID() {
  return getToken(languageParser::ID, 0);
}

std::vector<languageParser::AttrArgContext *> languageParser::AttributeContext::attrArg() {
  return getRuleContexts<languageParser::AttrArgContext>();
}

languageParser::AttrArgContext* languageParser::AttributeContext::attrArg(size_t i) {
  return getRuleContext<languageParser::AttrArgContext>(i);
}


size_t languageParser::AttributeContext::getRuleIndex() const {
  return languageParser::RuleAttribute;
}


std::any languageParser::AttributeContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<languageVisitor*>(visitor))
    return parserVisitor->visitAttribute(this);
  else
    return visitor->visitChildren(this);
}

languageParser::AttributeContext* languageParser::attribute() {
  AttributeContext *_localctx = _tracker.createInstance<AttributeContext>(_ctx, getState());
  enterRule(_localctx, 6, languageParser::RuleAttribute);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(66);
    match(languageParser::ID);
    setState(78);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == languageParser::T__1) {
      setState(67);
      match(languageParser::T__1);
      setState(68);
      attrArg();
      setState(73);
      _errHandler->sync(this);
      _la = _input->LA(1);
      while (_la == languageParser::T__6) {
        setState(69);
        match(languageParser::T__6);
        setState(70);
        attrArg();
        setState(75);
        _errHandler->sync(this);
        _la = _input->LA(1);
      }
      setState(76);
      match(languageParser::T__2);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- AttrArgContext ------------------------------------------------------------------

languageParser::AttrArgContext::AttrArgContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* languageParser::AttrArgContext::ID() {
  return getToken(languageParser::ID, 0);
}

tree::TerminalNode* languageParser::AttrArgContext::STRING() {
  return getToken(languageParser::STRING, 0);
}


size_t languageParser::AttrArgContext::getRuleIndex() const {
  return languageParser::RuleAttrArg;
}


std::any languageParser::AttrArgContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<languageVisitor*>(visitor))
    return parserVisitor->visitAttrArg(this);
  else
    return visitor->visitChildren(this);
}

languageParser::AttrArgContext* languageParser::attrArg() {
  AttrArgContext *_localctx = _tracker.createInstance<AttrArgContext>(_ctx, getState());
  enterRule(_localctx, 8, languageParser::RuleAttrArg);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(80);
    match(languageParser::ID);
    setState(81);
    match(languageParser::T__8);
    setState(82);
    match(languageParser::STRING);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- ParamsContext ------------------------------------------------------------------

languageParser::ParamsContext::ParamsContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<languageParser::ParamContext *> languageParser::ParamsContext::param() {
  return getRuleContexts<languageParser::ParamContext>();
}

languageParser::ParamContext* languageParser::ParamsContext::param(size_t i) {
  return getRuleContext<languageParser::ParamContext>(i);
}


size_t languageParser::ParamsContext::getRuleIndex() const {
  return languageParser::RuleParams;
}


std::any languageParser::ParamsContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<languageVisitor*>(visitor))
    return parserVisitor->visitParams(this);
  else
    return visitor->visitChildren(this);
}

languageParser::ParamsContext* languageParser::params() {
  ParamsContext *_localctx = _tracker.createInstance<ParamsContext>(_ctx, getState());
  enterRule(_localctx, 10, languageParser::RuleParams);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(84);
    param();
    setState(89);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == languageParser::T__6) {
      setState(85);
      match(languageParser::T__6);
      setState(86);
      param();
      setState(91);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- ParamContext ------------------------------------------------------------------

languageParser::ParamContext::ParamContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* languageParser::ParamContext::ID() {
  return getToken(languageParser::ID, 0);
}

languageParser::TypeContext* languageParser::ParamContext::type() {
  return getRuleContext<languageParser::TypeContext>(0);
}


size_t languageParser::ParamContext::getRuleIndex() const {
  return languageParser::RuleParam;
}


std::any languageParser::ParamContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<languageVisitor*>(visitor))
    return parserVisitor->visitParam(this);
  else
    return visitor->visitChildren(this);
}

languageParser::ParamContext* languageParser::param() {
  ParamContext *_localctx = _tracker.createInstance<ParamContext>(_ctx, getState());
  enterRule(_localctx, 12, languageParser::RuleParam);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(92);
    match(languageParser::ID);
    setState(93);
    match(languageParser::T__9);
    setState(94);
    type();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- StatementContext ------------------------------------------------------------------

languageParser::StatementContext::StatementContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

languageParser::VariableDeclContext* languageParser::StatementContext::variableDecl() {
  return getRuleContext<languageParser::VariableDeclContext>(0);
}

languageParser::GridStatementContext* languageParser::StatementContext::gridStatement() {
  return getRuleContext<languageParser::GridStatementContext>(0);
}

languageParser::ExprContext* languageParser::StatementContext::expr() {
  return getRuleContext<languageParser::ExprContext>(0);
}


size_t languageParser::StatementContext::getRuleIndex() const {
  return languageParser::RuleStatement;
}


std::any languageParser::StatementContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<languageVisitor*>(visitor))
    return parserVisitor->visitStatement(this);
  else
    return visitor->visitChildren(this);
}

languageParser::StatementContext* languageParser::statement() {
  StatementContext *_localctx = _tracker.createInstance<StatementContext>(_ctx, getState());
  enterRule(_localctx, 14, languageParser::RuleStatement);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(101);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case languageParser::T__11:
      case languageParser::T__12: {
        enterOuterAlt(_localctx, 1);
        setState(96);
        variableDecl();
        break;
      }

      case languageParser::T__13: {
        enterOuterAlt(_localctx, 2);
        setState(97);
        gridStatement();
        break;
      }

      case languageParser::T__10: {
        enterOuterAlt(_localctx, 3);
        setState(98);
        match(languageParser::T__10);
        setState(99);
        expr();
        break;
      }

      case languageParser::T__1:
      case languageParser::ID:
      case languageParser::NUMBER:
      case languageParser::STRING: {
        enterOuterAlt(_localctx, 4);
        setState(100);
        expr();
        break;
      }

    default:
      throw NoViableAltException(this);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- VariableDeclContext ------------------------------------------------------------------

languageParser::VariableDeclContext::VariableDeclContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* languageParser::VariableDeclContext::ID() {
  return getToken(languageParser::ID, 0);
}

languageParser::TypeContext* languageParser::VariableDeclContext::type() {
  return getRuleContext<languageParser::TypeContext>(0);
}

languageParser::ExprContext* languageParser::VariableDeclContext::expr() {
  return getRuleContext<languageParser::ExprContext>(0);
}


size_t languageParser::VariableDeclContext::getRuleIndex() const {
  return languageParser::RuleVariableDecl;
}


std::any languageParser::VariableDeclContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<languageVisitor*>(visitor))
    return parserVisitor->visitVariableDecl(this);
  else
    return visitor->visitChildren(this);
}

languageParser::VariableDeclContext* languageParser::variableDecl() {
  VariableDeclContext *_localctx = _tracker.createInstance<VariableDeclContext>(_ctx, getState());
  enterRule(_localctx, 16, languageParser::RuleVariableDecl);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(103);
    _la = _input->LA(1);
    if (!(_la == languageParser::T__11

    || _la == languageParser::T__12)) {
    _errHandler->recoverInline(this);
    }
    else {
      _errHandler->reportMatch(this);
      consume();
    }
    setState(104);
    match(languageParser::ID);
    setState(107);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == languageParser::T__9) {
      setState(105);
      match(languageParser::T__9);
      setState(106);
      type();
    }
    setState(111);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == languageParser::T__8) {
      setState(109);
      match(languageParser::T__8);
      setState(110);
      expr();
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- GridStatementContext ------------------------------------------------------------------

languageParser::GridStatementContext::GridStatementContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<tree::TerminalNode *> languageParser::GridStatementContext::ID() {
  return getTokens(languageParser::ID);
}

tree::TerminalNode* languageParser::GridStatementContext::ID(size_t i) {
  return getToken(languageParser::ID, i);
}

std::vector<languageParser::RangeContext *> languageParser::GridStatementContext::range() {
  return getRuleContexts<languageParser::RangeContext>();
}

languageParser::RangeContext* languageParser::GridStatementContext::range(size_t i) {
  return getRuleContext<languageParser::RangeContext>(i);
}

std::vector<languageParser::StatementContext *> languageParser::GridStatementContext::statement() {
  return getRuleContexts<languageParser::StatementContext>();
}

languageParser::StatementContext* languageParser::GridStatementContext::statement(size_t i) {
  return getRuleContext<languageParser::StatementContext>(i);
}


size_t languageParser::GridStatementContext::getRuleIndex() const {
  return languageParser::RuleGridStatement;
}


std::any languageParser::GridStatementContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<languageVisitor*>(visitor))
    return parserVisitor->visitGridStatement(this);
  else
    return visitor->visitChildren(this);
}

languageParser::GridStatementContext* languageParser::gridStatement() {
  GridStatementContext *_localctx = _tracker.createInstance<GridStatementContext>(_ctx, getState());
  enterRule(_localctx, 18, languageParser::RuleGridStatement);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(113);
    match(languageParser::T__13);
    setState(114);
    match(languageParser::T__1);
    setState(115);
    match(languageParser::ID);
    setState(120);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == languageParser::T__6) {
      setState(116);
      match(languageParser::T__6);
      setState(117);
      match(languageParser::ID);
      setState(122);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(123);
    match(languageParser::T__2);
    setState(124);
    match(languageParser::T__14);
    setState(125);
    match(languageParser::T__1);
    setState(126);
    range();
    setState(131);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == languageParser::T__6) {
      setState(127);
      match(languageParser::T__6);
      setState(128);
      range();
      setState(133);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(134);
    match(languageParser::T__2);
    setState(135);
    match(languageParser::T__3);
    setState(139);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while ((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & 14710788) != 0)) {
      setState(136);
      statement();
      setState(141);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(142);
    match(languageParser::T__4);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- RangeContext ------------------------------------------------------------------

languageParser::RangeContext::RangeContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<languageParser::ExprContext *> languageParser::RangeContext::expr() {
  return getRuleContexts<languageParser::ExprContext>();
}

languageParser::ExprContext* languageParser::RangeContext::expr(size_t i) {
  return getRuleContext<languageParser::ExprContext>(i);
}


size_t languageParser::RangeContext::getRuleIndex() const {
  return languageParser::RuleRange;
}


std::any languageParser::RangeContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<languageVisitor*>(visitor))
    return parserVisitor->visitRange(this);
  else
    return visitor->visitChildren(this);
}

languageParser::RangeContext* languageParser::range() {
  RangeContext *_localctx = _tracker.createInstance<RangeContext>(_ctx, getState());
  enterRule(_localctx, 20, languageParser::RuleRange);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(144);
    expr();
    setState(145);
    match(languageParser::T__15);
    setState(146);
    expr();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- TypeContext ------------------------------------------------------------------

languageParser::TypeContext::TypeContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* languageParser::TypeContext::ID() {
  return getToken(languageParser::ID, 0);
}


size_t languageParser::TypeContext::getRuleIndex() const {
  return languageParser::RuleType;
}


std::any languageParser::TypeContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<languageVisitor*>(visitor))
    return parserVisitor->visitType(this);
  else
    return visitor->visitChildren(this);
}

languageParser::TypeContext* languageParser::type() {
  TypeContext *_localctx = _tracker.createInstance<TypeContext>(_ctx, getState());
  enterRule(_localctx, 22, languageParser::RuleType);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(148);
    match(languageParser::ID);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- ExprContext ------------------------------------------------------------------

languageParser::ExprContext::ExprContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<languageParser::PrimaryContext *> languageParser::ExprContext::primary() {
  return getRuleContexts<languageParser::PrimaryContext>();
}

languageParser::PrimaryContext* languageParser::ExprContext::primary(size_t i) {
  return getRuleContext<languageParser::PrimaryContext>(i);
}


size_t languageParser::ExprContext::getRuleIndex() const {
  return languageParser::RuleExpr;
}


std::any languageParser::ExprContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<languageVisitor*>(visitor))
    return parserVisitor->visitExpr(this);
  else
    return visitor->visitChildren(this);
}

languageParser::ExprContext* languageParser::expr() {
  ExprContext *_localctx = _tracker.createInstance<ExprContext>(_ctx, getState());
  enterRule(_localctx, 24, languageParser::RuleExpr);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(150);
    primary();
    setState(155);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while ((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & 1966080) != 0)) {
      setState(151);
      _la = _input->LA(1);
      if (!((((_la & ~ 0x3fULL) == 0) &&
        ((1ULL << _la) & 1966080) != 0))) {
      _errHandler->recoverInline(this);
      }
      else {
        _errHandler->reportMatch(this);
        consume();
      }
      setState(152);
      primary();
      setState(157);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- PrimaryContext ------------------------------------------------------------------

languageParser::PrimaryContext::PrimaryContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* languageParser::PrimaryContext::NUMBER() {
  return getToken(languageParser::NUMBER, 0);
}

tree::TerminalNode* languageParser::PrimaryContext::ID() {
  return getToken(languageParser::ID, 0);
}

tree::TerminalNode* languageParser::PrimaryContext::STRING() {
  return getToken(languageParser::STRING, 0);
}

std::vector<languageParser::ExprContext *> languageParser::PrimaryContext::expr() {
  return getRuleContexts<languageParser::ExprContext>();
}

languageParser::ExprContext* languageParser::PrimaryContext::expr(size_t i) {
  return getRuleContext<languageParser::ExprContext>(i);
}


size_t languageParser::PrimaryContext::getRuleIndex() const {
  return languageParser::RulePrimary;
}


std::any languageParser::PrimaryContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<languageVisitor*>(visitor))
    return parserVisitor->visitPrimary(this);
  else
    return visitor->visitChildren(this);
}

languageParser::PrimaryContext* languageParser::primary() {
  PrimaryContext *_localctx = _tracker.createInstance<PrimaryContext>(_ctx, getState());
  enterRule(_localctx, 26, languageParser::RulePrimary);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(177);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 16, _ctx)) {
    case 1: {
      enterOuterAlt(_localctx, 1);
      setState(158);
      match(languageParser::NUMBER);
      break;
    }

    case 2: {
      enterOuterAlt(_localctx, 2);
      setState(159);
      match(languageParser::ID);
      break;
    }

    case 3: {
      enterOuterAlt(_localctx, 3);
      setState(160);
      match(languageParser::STRING);
      break;
    }

    case 4: {
      enterOuterAlt(_localctx, 4);
      setState(161);
      match(languageParser::ID);
      setState(162);
      match(languageParser::T__5);
      setState(163);
      expr();
      setState(168);
      _errHandler->sync(this);
      _la = _input->LA(1);
      while (_la == languageParser::T__6) {
        setState(164);
        match(languageParser::T__6);
        setState(165);
        expr();
        setState(170);
        _errHandler->sync(this);
        _la = _input->LA(1);
      }
      setState(171);
      match(languageParser::T__7);
      break;
    }

    case 5: {
      enterOuterAlt(_localctx, 5);
      setState(173);
      match(languageParser::T__1);
      setState(174);
      expr();
      setState(175);
      match(languageParser::T__2);
      break;
    }

    default:
      break;
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

void languageParser::initialize() {
#if ANTLR4_USE_THREAD_LOCAL_CACHE
  languageParserInitialize();
#else
  ::antlr4::internal::call_once(languageParserOnceFlag, languageParserInitialize);
#endif
}
