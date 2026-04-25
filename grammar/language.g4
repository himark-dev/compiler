grammar language;

program: function* EOF ;

function: attributeList? 'fn' ID '(' params? ')' '{' statement* '}' ;

// Атрибуты: [inline, ai(prompt="...")]
attributeList: '[' attribute (',' attribute)* ']' ;
attribute: ID ('(' attrArg (',' attrArg)* ')')? ;
attrArg: ID '=' STRING ;

params: param (',' param)* ;
param: ID ':' type ;

statement
    : variableDecl
    | gridStatement
    | 'return' expr
    | expr
    ;

// let x: Int = 42
variableDecl: ('let' | 'var') ID (':' type)? ('=' expr)? ;

// grid (x, y) in (0..width, 0..height) { ... }
gridStatement: 'grid' '(' ID (',' ID)* ')' 'in' '(' range (',' range)* ')' '{' statement* '}' ;

range: expr '..' expr ;

type: ID ;

expr: primary ( ( '+' | '-' | '*' | '/' ) primary )* ;
primary: NUMBER | ID | STRING | ID '[' expr (',' expr)* ']' | '(' expr ')' ;

ID: [a-zA-Z_][a-zA-Z0-9_]* ;
NUMBER: [0-9]+ ;
STRING: '"' (~["\\] | '\\' .)* '"' ;
WS: [ \t\r\n]+ -> skip ;
