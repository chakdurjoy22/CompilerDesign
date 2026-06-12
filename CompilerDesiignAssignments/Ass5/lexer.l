%{
#include "parser.tab.h"
#include <stdlib.h>
%}

%%

[0-9]+      { yylval = atoi(yytext); return NUMBER; }

[ \t]       ;   // ignore whitespace

\n          { return 0; }

.           { return yytext[0]; }

%%

int yywrap() {
    return 1;
}