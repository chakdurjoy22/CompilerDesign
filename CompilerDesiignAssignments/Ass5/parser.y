%{
#include <stdio.h>
#include <stdlib.h>

void yyerror(const char *s);
int yylex();
%}

%token NUMBER

// Precedence and associativity
%left '+'
%left '*'

%%

E : E '+' E   { $$ = $1 + $3; }
  | E '*' E   { $$ = $1 * $3; }
  | '(' E ')' { $$ = $2; }
  | NUMBER    { $$ = $1; }
  ;

%%

void yyerror(const char *s) {
    printf("Invalid Expression\n");
}

int main() {
    printf("Enter expression: ");
    if (yyparse() == 0)
        printf("Parsing Successful\n");
    return 0;
}