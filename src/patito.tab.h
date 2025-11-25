/* A Bison parser, made by GNU Bison 3.8.2.  */

/* Bison interface for Yacc-like parsers in C

   Copyright (C) 1984, 1989-1990, 2000-2015, 2018-2021 Free Software Foundation,
   Inc.

   This program is free software: you can redistribute it and/or modify
   it under the terms of the GNU General Public License as published by
   the Free Software Foundation, either version 3 of the License, or
   (at your option) any later version.

   This program is distributed in the hope that it will be useful,
   but WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
   GNU General Public License for more details.

   You should have received a copy of the GNU General Public License
   along with this program.  If not, see <https://www.gnu.org/licenses/>.  */

/* As a special exception, you may create a larger work that contains
   part or all of the Bison parser skeleton and distribute that work
   under terms of your choice, so long as that work isn't itself a
   parser generator using the skeleton or a modified version thereof
   as a parser skeleton.  Alternatively, if you modify or redistribute
   the parser skeleton itself, you may (at your option) remove this
   special exception, which will cause the skeleton and the resulting
   Bison output files to be licensed under the GNU General Public
   License without this special exception.

   This special exception was added by the Free Software Foundation in
   version 2.2 of Bison.  */

/* DO NOT RELY ON FEATURES THAT ARE NOT DOCUMENTED in the manual,
   especially those whose name start with YY_ or yy_.  They are
   private implementation details that can be changed or removed.  */

#ifndef YY_YY_PATITO_TAB_H_INCLUDED
# define YY_YY_PATITO_TAB_H_INCLUDED
/* Debug traces.  */
#ifndef YYDEBUG
# define YYDEBUG 0
#endif
#if YYDEBUG
extern int yydebug;
#endif

/* Token kinds.  */
#ifndef YYTOKENTYPE
# define YYTOKENTYPE
  enum yytokentype
  {
    YYEMPTY = -2,
    YYEOF = 0,                     /* "end of file"  */
    YYerror = 256,                 /* error  */
    YYUNDEF = 257,                 /* "invalid token"  */
    PROGRAMA = 258,                /* PROGRAMA  */
    VARS = 259,                    /* VARS  */
    FUNCS = 260,                   /* FUNCS  */
    INICIO = 261,                  /* INICIO  */
    FIN = 262,                     /* FIN  */
    ENTERO = 263,                  /* ENTERO  */
    FLOTANTE = 264,                /* FLOTANTE  */
    CADENA = 265,                  /* CADENA  */
    NULO = 266,                    /* NULO  */
    SI = 267,                      /* SI  */
    SINO = 268,                    /* SINO  */
    MIENTRAS = 269,                /* MIENTRAS  */
    HAZ = 270,                     /* HAZ  */
    ESCRIBE = 271,                 /* ESCRIBE  */
    IMPRIME = 272,                 /* IMPRIME  */
    LLAMADA = 273,                 /* LLAMADA  */
    REGRESA = 274,                 /* REGRESA  */
    ID = 275,                      /* ID  */
    CTE_ENT = 276,                 /* CTE_ENT  */
    CTE_FLOT = 277,                /* CTE_FLOT  */
    CTE_STR = 278,                 /* CTE_STR  */
    ASSIGN = 279,                  /* ASSIGN  */
    PLUS = 280,                    /* PLUS  */
    MINUS = 281,                   /* MINUS  */
    MULT = 282,                    /* MULT  */
    DIV = 283,                     /* DIV  */
    EQ = 284,                      /* EQ  */
    NEQ = 285,                     /* NEQ  */
    LT = 286,                      /* LT  */
    GT = 287,                      /* GT  */
    LE = 288,                      /* LE  */
    GE = 289,                      /* GE  */
    LPAREN = 290,                  /* LPAREN  */
    RPAREN = 291,                  /* RPAREN  */
    LBRACE = 292,                  /* LBRACE  */
    RBRACE = 293,                  /* RBRACE  */
    COLON = 294,                   /* COLON  */
    SEMICOLON = 295,               /* SEMICOLON  */
    COMMA = 296                    /* COMMA  */
  };
  typedef enum yytokentype yytoken_kind_t;
#endif

/* Value type.  */
#if ! defined YYSTYPE && ! defined YYSTYPE_IS_DECLARED
union YYSTYPE
{
#line 35 "patito.y"

    int ival;
    double dval;
    char* sval;

#line 111 "patito.tab.h"

};
typedef union YYSTYPE YYSTYPE;
# define YYSTYPE_IS_TRIVIAL 1
# define YYSTYPE_IS_DECLARED 1
#endif


extern YYSTYPE yylval;


int yyparse (void);


#endif /* !YY_YY_PATITO_TAB_H_INCLUDED  */
