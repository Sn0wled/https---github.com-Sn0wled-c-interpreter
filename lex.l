%{
    #include "synta.tab.h"
    #include "string.h"
%}

%option noyywrap nounistd

%%

"int" {return INT_TOK;}
"double" {return DOUBLE_TOK;}
"struct" {return STRUCT_TOK;}

[a-zA-Z_][a-zA-Z_0-9]* {
    yylval.str = strdup(yytext);
    return ID_TOK;
}

%%