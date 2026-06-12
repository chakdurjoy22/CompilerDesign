%{
#include <stdio.h>
#include <stdlib.h>

void yyerror(const char *s);
int yylex();
%}

%token A_SYM B_SYM

%%

S : 'a' 'b' 
  | 'b' 'a'
  ;

%%

void yyerror(const char *s) {
    // empty error handler
}

int main() {
    printf("Enter string: ");

    if (yyparse() == 0)
        printf("String Accepted\n");
    else
        printf("String Rejected\n");

    return 0;
}