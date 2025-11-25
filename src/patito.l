%{
#include "patito.tab.h"
#include <stdlib.h>
#include <string.h>

extern YYSTYPE yylval;
extern char* my_strdup(const char* s);

#define YY_USER_ACTION {}
%}

%%

[ \t\r\n]+           ;

"//".*               ;

[0-9]+\.[0-9]+       { yylval.dval = atof(yytext); return CTE_FLOT; }

[0-9]+               { yylval.ival = atoi(yytext); return CTE_ENT; }

\"([^\"\\]|\\.)*\"    {
    size_t len = strlen(yytext);
    char *s = (char*)malloc(len > 0 ? len-1 : 1);
    if (!s) { return 0; }
    if (len >= 2) {
        strncpy(s, yytext+1, len-2);
        s[len-2] = '\0';
    } else {
        s[0]='\0';
    }
    yylval.sval = s;
    return CTE_STR;
}

[A-Za-z_][A-Za-z0-9_]* {
    if (strcmp(yytext,"programa")==0) return PROGRAMA;
    if (strcmp(yytext,"inicio")==0) return INICIO;
    if (strcmp(yytext,"fin")==0) return FIN;
    if (strcmp(yytext,"vars")==0) return VARS;
    if (strcmp(yytext,"funcs")==0) return FUNCS;
    if (strcmp(yytext,"entero")==0) return ENTERO;
    if (strcmp(yytext,"flotante")==0) return FLOTANTE;
    if (strcmp(yytext,"letrero")==0) return CADENA;
    if (strcmp(yytext,"nula")==0) return NULO;
    if (strcmp(yytext,"si")==0) return SI;
    if (strcmp(yytext,"sino")==0) return SINO;
    if (strcmp(yytext,"mientras")==0) return MIENTRAS;
    if (strcmp(yytext,"haz")==0) return HAZ;
    if (strcmp(yytext,"escribe")==0) return ESCRIBE;
    if (strcmp(yytext,"imprime")==0) return IMPRIME;
    if (strcmp(yytext,"llamada")==0) return LLAMADA;
    if (strcmp(yytext,"regresa")==0) return REGRESA;

    yylval.sval = my_strdup(yytext);
    return ID;
}

"==" { return EQ; }
"!=" { return NEQ; }
"<=" { return LE; }
">=" { return GE; }
"<"  { return LT; }
">"  { return GT; }

"="  { return ASSIGN; }

"+"  { return PLUS; }
"-"  { return MINUS; }
"*"  { return MULT; }
"/"  { return DIV; }

"("  { return LPAREN; }
")"  { return RPAREN; }
"{"  { return LBRACE; }
"}"  { return RBRACE; }
":"  { return COLON; }
";"  { return SEMICOLON; }
","  { return COMMA; }

.    { return yytext[0]; }

%%

int yywrap(void) { return 1; }
