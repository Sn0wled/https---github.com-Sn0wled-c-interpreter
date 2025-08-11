%{
    #include "config.h"
%}


%union {
    char* str;
}

%token INT_TOK
%token DOUBLE_TOK
%token STRUCT_TOK
%token <str> ID_TOK

%header 


%%

declaration     :       declaration-specifiers
                ;

declaration-specifiers  :   type-specifier
                        ;

type-specifier  :       INT_TOK
                |       DOUBLE_TOK
                |       struct-or-union-specifier
                ;

struct-or-union-specifier   :   struct-or-union ID_TOK '{' struct-declaration-list '}'
                            ;

struct-or-union             :   STRUCT_TOK
                            ;

struct-declaration-list     :   struct-declaration
                            |   struct-declaration-list struct-declaration
                            ;

struct-declaration          :   specifier-qualifier-list struct-declarator-list ';'
                            ;

specifier-qualifier-list    :   type-specifier
                            ;

struct-declarator-list      :   struct-declarator 
                            |   struct-declarator-list ',' struct-declarator
                            ;

struct-declarator           :   declarator
                            ;

declarator                  :   direct-declarator
                            ;

direct-declarator           :   ID_TOK
                            ;

%%