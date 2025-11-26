/* A Bison parser, made by GNU Bison 3.8.2.  */

/* Bison implementation for Yacc-like parsers in C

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

/* C LALR(1) parser skeleton written by Richard Stallman, by
   simplifying the original so-called "semantic" parser.  */

/* DO NOT RELY ON FEATURES THAT ARE NOT DOCUMENTED in the manual,
   especially those whose name start with YY_ or yy_.  They are
   private implementation details that can be changed or removed.  */

/* All symbols defined below should begin with yy or YY, to avoid
   infringing on user name space.  This should be done even for local
   variables, as they might otherwise be expanded by user macros.
   There are some unavoidable exceptions within include files to
   define necessary library symbols; they are noted "INFRINGES ON
   USER NAME SPACE" below.  */

/* Identify Bison output, and Bison version.  */
#define YYBISON 30802

/* Bison version string.  */
#define YYBISON_VERSION "3.8.2"

/* Skeleton name.  */
#define YYSKELETON_NAME "yacc.c"

/* Pure parsers.  */
#define YYPURE 0

/* Push parsers.  */
#define YYPUSH 0

/* Pull parsers.  */
#define YYPULL 1




/* First part of user prologue.  */
#line 1 "patito.y"

/* ============================================================
   Archivo: patito.y
   Descripción:
     Analizador sintáctico y semántico del lenguaje Patito.
     Implementa Directorio de Funciones, Tablas de Variables,
     y generación de cuádruplos.
   ============================================================ */

#include <iostream>
#include <string>
#include <cstring>
#include <cstdlib>
#include "tablas.hpp"

using namespace std;

/* Declaraciones de funciones de Flex y Bison */
int yylex(void);
void yyerror(const char *s) { cerr << "Error: " << s << endl; }

/* strdup compatible */
char* my_strdup(const char* s) {
    if (!s) return nullptr;
    size_t len = strlen(s) + 1;
    char* newStr = (char*)malloc(len);
    if (newStr) strcpy(newStr, s);
    return newStr;
}

void generarOperacion(); // prototipo

#line 104 "patito.tab.c"

# ifndef YY_CAST
#  ifdef __cplusplus
#   define YY_CAST(Type, Val) static_cast<Type> (Val)
#   define YY_REINTERPRET_CAST(Type, Val) reinterpret_cast<Type> (Val)
#  else
#   define YY_CAST(Type, Val) ((Type) (Val))
#   define YY_REINTERPRET_CAST(Type, Val) ((Type) (Val))
#  endif
# endif
# ifndef YY_NULLPTR
#  if defined __cplusplus
#   if 201103L <= __cplusplus
#    define YY_NULLPTR nullptr
#   else
#    define YY_NULLPTR 0
#   endif
#  else
#   define YY_NULLPTR ((void*)0)
#  endif
# endif

#include "patito.tab.h"
/* Symbol kind.  */
enum yysymbol_kind_t
{
  YYSYMBOL_YYEMPTY = -2,
  YYSYMBOL_YYEOF = 0,                      /* "end of file"  */
  YYSYMBOL_YYerror = 1,                    /* error  */
  YYSYMBOL_YYUNDEF = 2,                    /* "invalid token"  */
  YYSYMBOL_PROGRAMA = 3,                   /* PROGRAMA  */
  YYSYMBOL_VARS = 4,                       /* VARS  */
  YYSYMBOL_FUNCS = 5,                      /* FUNCS  */
  YYSYMBOL_INICIO = 6,                     /* INICIO  */
  YYSYMBOL_FIN = 7,                        /* FIN  */
  YYSYMBOL_ENTERO = 8,                     /* ENTERO  */
  YYSYMBOL_FLOTANTE = 9,                   /* FLOTANTE  */
  YYSYMBOL_CADENA = 10,                    /* CADENA  */
  YYSYMBOL_NULO = 11,                      /* NULO  */
  YYSYMBOL_SI = 12,                        /* SI  */
  YYSYMBOL_SINO = 13,                      /* SINO  */
  YYSYMBOL_MIENTRAS = 14,                  /* MIENTRAS  */
  YYSYMBOL_HAZ = 15,                       /* HAZ  */
  YYSYMBOL_ESCRIBE = 16,                   /* ESCRIBE  */
  YYSYMBOL_IMPRIME = 17,                   /* IMPRIME  */
  YYSYMBOL_LLAMADA = 18,                   /* LLAMADA  */
  YYSYMBOL_REGRESA = 19,                   /* REGRESA  */
  YYSYMBOL_ID = 20,                        /* ID  */
  YYSYMBOL_CTE_ENT = 21,                   /* CTE_ENT  */
  YYSYMBOL_CTE_FLOT = 22,                  /* CTE_FLOT  */
  YYSYMBOL_CTE_STR = 23,                   /* CTE_STR  */
  YYSYMBOL_ASSIGN = 24,                    /* ASSIGN  */
  YYSYMBOL_PLUS = 25,                      /* PLUS  */
  YYSYMBOL_MINUS = 26,                     /* MINUS  */
  YYSYMBOL_MULT = 27,                      /* MULT  */
  YYSYMBOL_DIV = 28,                       /* DIV  */
  YYSYMBOL_EQ = 29,                        /* EQ  */
  YYSYMBOL_NEQ = 30,                       /* NEQ  */
  YYSYMBOL_LT = 31,                        /* LT  */
  YYSYMBOL_GT = 32,                        /* GT  */
  YYSYMBOL_LE = 33,                        /* LE  */
  YYSYMBOL_GE = 34,                        /* GE  */
  YYSYMBOL_LPAREN = 35,                    /* LPAREN  */
  YYSYMBOL_RPAREN = 36,                    /* RPAREN  */
  YYSYMBOL_LBRACE = 37,                    /* LBRACE  */
  YYSYMBOL_RBRACE = 38,                    /* RBRACE  */
  YYSYMBOL_COLON = 39,                     /* COLON  */
  YYSYMBOL_SEMICOLON = 40,                 /* SEMICOLON  */
  YYSYMBOL_COMMA = 41,                     /* COMMA  */
  YYSYMBOL_YYACCEPT = 42,                  /* $accept  */
  YYSYMBOL_program = 43,                   /* program  */
  YYSYMBOL_program_body = 44,              /* program_body  */
  YYSYMBOL_opt_vars = 45,                  /* opt_vars  */
  YYSYMBOL_var_list = 46,                  /* var_list  */
  YYSYMBOL_var_decl = 47,                  /* var_decl  */
  YYSYMBOL_type = 48,                      /* type  */
  YYSYMBOL_opt_funcs = 49,                 /* opt_funcs  */
  YYSYMBOL_func_list = 50,                 /* func_list  */
  YYSYMBOL_func_decl = 51,                 /* func_decl  */
  YYSYMBOL_52_1 = 52,                      /* $@1  */
  YYSYMBOL_53_2 = 53,                      /* $@2  */
  YYSYMBOL_param_list_opt = 54,            /* param_list_opt  */
  YYSYMBOL_opt_func_vars = 55,             /* opt_func_vars  */
  YYSYMBOL_param_list = 56,                /* param_list  */
  YYSYMBOL_stmt_list = 57,                 /* stmt_list  */
  YYSYMBOL_statement = 58,                 /* statement  */
  YYSYMBOL_expr_stmt = 59,                 /* expr_stmt  */
  YYSYMBOL_assign_stmt = 60,               /* assign_stmt  */
  YYSYMBOL_if_stmt = 61,                   /* if_stmt  */
  YYSYMBOL_62_3 = 62,                      /* $@3  */
  YYSYMBOL_else_opt = 63,                  /* else_opt  */
  YYSYMBOL_64_4 = 64,                      /* $@4  */
  YYSYMBOL_while_stmt = 65,                /* while_stmt  */
  YYSYMBOL_66_5 = 66,                      /* $@5  */
  YYSYMBOL_67_6 = 67,                      /* $@6  */
  YYSYMBOL_write_stmt = 68,                /* write_stmt  */
  YYSYMBOL_return_stmt = 69,               /* return_stmt  */
  YYSYMBOL_func_call_stmt = 70,            /* func_call_stmt  */
  YYSYMBOL_71_7 = 71,                      /* $@7  */
  YYSYMBOL_arg_list_opt = 72,              /* arg_list_opt  */
  YYSYMBOL_arg_list = 73,                  /* arg_list  */
  YYSYMBOL_expr = 74                       /* expr  */
};
typedef enum yysymbol_kind_t yysymbol_kind_t;




#ifdef short
# undef short
#endif

/* On compilers that do not define __PTRDIFF_MAX__ etc., make sure
   <limits.h> and (if available) <stdint.h> are included
   so that the code can choose integer types of a good width.  */

#ifndef __PTRDIFF_MAX__
# include <limits.h> /* INFRINGES ON USER NAME SPACE */
# if defined __STDC_VERSION__ && 199901 <= __STDC_VERSION__
#  include <stdint.h> /* INFRINGES ON USER NAME SPACE */
#  define YY_STDINT_H
# endif
#endif

/* Narrow types that promote to a signed type and that can represent a
   signed or unsigned integer of at least N bits.  In tables they can
   save space and decrease cache pressure.  Promoting to a signed type
   helps avoid bugs in integer arithmetic.  */

#ifdef __INT_LEAST8_MAX__
typedef __INT_LEAST8_TYPE__ yytype_int8;
#elif defined YY_STDINT_H
typedef int_least8_t yytype_int8;
#else
typedef signed char yytype_int8;
#endif

#ifdef __INT_LEAST16_MAX__
typedef __INT_LEAST16_TYPE__ yytype_int16;
#elif defined YY_STDINT_H
typedef int_least16_t yytype_int16;
#else
typedef short yytype_int16;
#endif

/* Work around bug in HP-UX 11.23, which defines these macros
   incorrectly for preprocessor constants.  This workaround can likely
   be removed in 2023, as HPE has promised support for HP-UX 11.23
   (aka HP-UX 11i v2) only through the end of 2022; see Table 2 of
   <https://h20195.www2.hpe.com/V2/getpdf.aspx/4AA4-7673ENW.pdf>.  */
#ifdef __hpux
# undef UINT_LEAST8_MAX
# undef UINT_LEAST16_MAX
# define UINT_LEAST8_MAX 255
# define UINT_LEAST16_MAX 65535
#endif

#if defined __UINT_LEAST8_MAX__ && __UINT_LEAST8_MAX__ <= __INT_MAX__
typedef __UINT_LEAST8_TYPE__ yytype_uint8;
#elif (!defined __UINT_LEAST8_MAX__ && defined YY_STDINT_H \
       && UINT_LEAST8_MAX <= INT_MAX)
typedef uint_least8_t yytype_uint8;
#elif !defined __UINT_LEAST8_MAX__ && UCHAR_MAX <= INT_MAX
typedef unsigned char yytype_uint8;
#else
typedef short yytype_uint8;
#endif

#if defined __UINT_LEAST16_MAX__ && __UINT_LEAST16_MAX__ <= __INT_MAX__
typedef __UINT_LEAST16_TYPE__ yytype_uint16;
#elif (!defined __UINT_LEAST16_MAX__ && defined YY_STDINT_H \
       && UINT_LEAST16_MAX <= INT_MAX)
typedef uint_least16_t yytype_uint16;
#elif !defined __UINT_LEAST16_MAX__ && USHRT_MAX <= INT_MAX
typedef unsigned short yytype_uint16;
#else
typedef int yytype_uint16;
#endif

#ifndef YYPTRDIFF_T
# if defined __PTRDIFF_TYPE__ && defined __PTRDIFF_MAX__
#  define YYPTRDIFF_T __PTRDIFF_TYPE__
#  define YYPTRDIFF_MAXIMUM __PTRDIFF_MAX__
# elif defined PTRDIFF_MAX
#  ifndef ptrdiff_t
#   include <stddef.h> /* INFRINGES ON USER NAME SPACE */
#  endif
#  define YYPTRDIFF_T ptrdiff_t
#  define YYPTRDIFF_MAXIMUM PTRDIFF_MAX
# else
#  define YYPTRDIFF_T long
#  define YYPTRDIFF_MAXIMUM LONG_MAX
# endif
#endif

#ifndef YYSIZE_T
# ifdef __SIZE_TYPE__
#  define YYSIZE_T __SIZE_TYPE__
# elif defined size_t
#  define YYSIZE_T size_t
# elif defined __STDC_VERSION__ && 199901 <= __STDC_VERSION__
#  include <stddef.h> /* INFRINGES ON USER NAME SPACE */
#  define YYSIZE_T size_t
# else
#  define YYSIZE_T unsigned
# endif
#endif

#define YYSIZE_MAXIMUM                                  \
  YY_CAST (YYPTRDIFF_T,                                 \
           (YYPTRDIFF_MAXIMUM < YY_CAST (YYSIZE_T, -1)  \
            ? YYPTRDIFF_MAXIMUM                         \
            : YY_CAST (YYSIZE_T, -1)))

#define YYSIZEOF(X) YY_CAST (YYPTRDIFF_T, sizeof (X))


/* Stored state numbers (used for stacks). */
typedef yytype_uint8 yy_state_t;

/* State numbers in computations.  */
typedef int yy_state_fast_t;

#ifndef YY_
# if defined YYENABLE_NLS && YYENABLE_NLS
#  if ENABLE_NLS
#   include <libintl.h> /* INFRINGES ON USER NAME SPACE */
#   define YY_(Msgid) dgettext ("bison-runtime", Msgid)
#  endif
# endif
# ifndef YY_
#  define YY_(Msgid) Msgid
# endif
#endif


#ifndef YY_ATTRIBUTE_PURE
# if defined __GNUC__ && 2 < __GNUC__ + (96 <= __GNUC_MINOR__)
#  define YY_ATTRIBUTE_PURE __attribute__ ((__pure__))
# else
#  define YY_ATTRIBUTE_PURE
# endif
#endif

#ifndef YY_ATTRIBUTE_UNUSED
# if defined __GNUC__ && 2 < __GNUC__ + (7 <= __GNUC_MINOR__)
#  define YY_ATTRIBUTE_UNUSED __attribute__ ((__unused__))
# else
#  define YY_ATTRIBUTE_UNUSED
# endif
#endif

/* Suppress unused-variable warnings by "using" E.  */
#if ! defined lint || defined __GNUC__
# define YY_USE(E) ((void) (E))
#else
# define YY_USE(E) /* empty */
#endif

/* Suppress an incorrect diagnostic about yylval being uninitialized.  */
#if defined __GNUC__ && ! defined __ICC && 406 <= __GNUC__ * 100 + __GNUC_MINOR__
# if __GNUC__ * 100 + __GNUC_MINOR__ < 407
#  define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN                           \
    _Pragma ("GCC diagnostic push")                                     \
    _Pragma ("GCC diagnostic ignored \"-Wuninitialized\"")
# else
#  define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN                           \
    _Pragma ("GCC diagnostic push")                                     \
    _Pragma ("GCC diagnostic ignored \"-Wuninitialized\"")              \
    _Pragma ("GCC diagnostic ignored \"-Wmaybe-uninitialized\"")
# endif
# define YY_IGNORE_MAYBE_UNINITIALIZED_END      \
    _Pragma ("GCC diagnostic pop")
#else
# define YY_INITIAL_VALUE(Value) Value
#endif
#ifndef YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
# define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
# define YY_IGNORE_MAYBE_UNINITIALIZED_END
#endif
#ifndef YY_INITIAL_VALUE
# define YY_INITIAL_VALUE(Value) /* Nothing. */
#endif

#if defined __cplusplus && defined __GNUC__ && ! defined __ICC && 6 <= __GNUC__
# define YY_IGNORE_USELESS_CAST_BEGIN                          \
    _Pragma ("GCC diagnostic push")                            \
    _Pragma ("GCC diagnostic ignored \"-Wuseless-cast\"")
# define YY_IGNORE_USELESS_CAST_END            \
    _Pragma ("GCC diagnostic pop")
#endif
#ifndef YY_IGNORE_USELESS_CAST_BEGIN
# define YY_IGNORE_USELESS_CAST_BEGIN
# define YY_IGNORE_USELESS_CAST_END
#endif


#define YY_ASSERT(E) ((void) (0 && (E)))

#if !defined yyoverflow

/* The parser invokes alloca or malloc; define the necessary symbols.  */

# ifdef YYSTACK_USE_ALLOCA
#  if YYSTACK_USE_ALLOCA
#   ifdef __GNUC__
#    define YYSTACK_ALLOC __builtin_alloca
#   elif defined __BUILTIN_VA_ARG_INCR
#    include <alloca.h> /* INFRINGES ON USER NAME SPACE */
#   elif defined _AIX
#    define YYSTACK_ALLOC __alloca
#   elif defined _MSC_VER
#    include <malloc.h> /* INFRINGES ON USER NAME SPACE */
#    define alloca _alloca
#   else
#    define YYSTACK_ALLOC alloca
#    if ! defined _ALLOCA_H && ! defined EXIT_SUCCESS
#     include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
      /* Use EXIT_SUCCESS as a witness for stdlib.h.  */
#     ifndef EXIT_SUCCESS
#      define EXIT_SUCCESS 0
#     endif
#    endif
#   endif
#  endif
# endif

# ifdef YYSTACK_ALLOC
   /* Pacify GCC's 'empty if-body' warning.  */
#  define YYSTACK_FREE(Ptr) do { /* empty */; } while (0)
#  ifndef YYSTACK_ALLOC_MAXIMUM
    /* The OS might guarantee only one guard page at the bottom of the stack,
       and a page size can be as small as 4096 bytes.  So we cannot safely
       invoke alloca (N) if N exceeds 4096.  Use a slightly smaller number
       to allow for a few compiler-allocated temporary stack slots.  */
#   define YYSTACK_ALLOC_MAXIMUM 4032 /* reasonable circa 2006 */
#  endif
# else
#  define YYSTACK_ALLOC YYMALLOC
#  define YYSTACK_FREE YYFREE
#  ifndef YYSTACK_ALLOC_MAXIMUM
#   define YYSTACK_ALLOC_MAXIMUM YYSIZE_MAXIMUM
#  endif
#  if (defined __cplusplus && ! defined EXIT_SUCCESS \
       && ! ((defined YYMALLOC || defined malloc) \
             && (defined YYFREE || defined free)))
#   include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
#   ifndef EXIT_SUCCESS
#    define EXIT_SUCCESS 0
#   endif
#  endif
#  ifndef YYMALLOC
#   define YYMALLOC malloc
#   if ! defined malloc && ! defined EXIT_SUCCESS
void *malloc (YYSIZE_T); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
#  ifndef YYFREE
#   define YYFREE free
#   if ! defined free && ! defined EXIT_SUCCESS
void free (void *); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
# endif
#endif /* !defined yyoverflow */

#if (! defined yyoverflow \
     && (! defined __cplusplus \
         || (defined YYSTYPE_IS_TRIVIAL && YYSTYPE_IS_TRIVIAL)))

/* A type that is properly aligned for any stack member.  */
union yyalloc
{
  yy_state_t yyss_alloc;
  YYSTYPE yyvs_alloc;
};

/* The size of the maximum gap between one aligned stack and the next.  */
# define YYSTACK_GAP_MAXIMUM (YYSIZEOF (union yyalloc) - 1)

/* The size of an array large to enough to hold all stacks, each with
   N elements.  */
# define YYSTACK_BYTES(N) \
     ((N) * (YYSIZEOF (yy_state_t) + YYSIZEOF (YYSTYPE)) \
      + YYSTACK_GAP_MAXIMUM)

# define YYCOPY_NEEDED 1

/* Relocate STACK from its old location to the new one.  The
   local variables YYSIZE and YYSTACKSIZE give the old and new number of
   elements in the stack, and YYPTR gives the new location of the
   stack.  Advance YYPTR to a properly aligned location for the next
   stack.  */
# define YYSTACK_RELOCATE(Stack_alloc, Stack)                           \
    do                                                                  \
      {                                                                 \
        YYPTRDIFF_T yynewbytes;                                         \
        YYCOPY (&yyptr->Stack_alloc, Stack, yysize);                    \
        Stack = &yyptr->Stack_alloc;                                    \
        yynewbytes = yystacksize * YYSIZEOF (*Stack) + YYSTACK_GAP_MAXIMUM; \
        yyptr += yynewbytes / YYSIZEOF (*yyptr);                        \
      }                                                                 \
    while (0)

#endif

#if defined YYCOPY_NEEDED && YYCOPY_NEEDED
/* Copy COUNT objects from SRC to DST.  The source and destination do
   not overlap.  */
# ifndef YYCOPY
#  if defined __GNUC__ && 1 < __GNUC__
#   define YYCOPY(Dst, Src, Count) \
      __builtin_memcpy (Dst, Src, YY_CAST (YYSIZE_T, (Count)) * sizeof (*(Src)))
#  else
#   define YYCOPY(Dst, Src, Count)              \
      do                                        \
        {                                       \
          YYPTRDIFF_T yyi;                      \
          for (yyi = 0; yyi < (Count); yyi++)   \
            (Dst)[yyi] = (Src)[yyi];            \
        }                                       \
      while (0)
#  endif
# endif
#endif /* !YYCOPY_NEEDED */

/* YYFINAL -- State number of the termination state.  */
#define YYFINAL  4
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   254

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  42
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  33
/* YYNRULES -- Number of rules.  */
#define YYNRULES  67
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  138

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   296


/* YYTRANSLATE(TOKEN-NUM) -- Symbol number corresponding to TOKEN-NUM
   as returned by yylex, with out-of-bounds checking.  */
#define YYTRANSLATE(YYX)                                \
  (0 <= (YYX) && (YYX) <= YYMAXUTOK                     \
   ? YY_CAST (yysymbol_kind_t, yytranslate[YYX])        \
   : YYSYMBOL_YYUNDEF)

/* YYTRANSLATE[TOKEN-NUM] -- Symbol number corresponding to TOKEN-NUM
   as returned by yylex.  */
static const yytype_int8 yytranslate[] =
{
       0,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     1,     2,     3,     4,
       5,     6,     7,     8,     9,    10,    11,    12,    13,    14,
      15,    16,    17,    18,    19,    20,    21,    22,    23,    24,
      25,    26,    27,    28,    29,    30,    31,    32,    33,    34,
      35,    36,    37,    38,    39,    40,    41
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_int16 yyrline[] =
{
       0,    67,    67,    77,    80,    82,    86,    87,    91,   100,
     101,   102,   103,   107,   108,   112,   113,   118,   128,   117,
     144,   146,   149,   151,   155,   157,   161,   163,   167,   168,
     169,   170,   171,   172,   173,   177,   182,   200,   199,   213,
     219,   218,   236,   242,   235,   263,   264,   269,   275,   274,
     299,   301,   305,   315,   330,   336,   342,   353,   355,   356,
     357,   358,   359,   360,   361,   362,   363,   364
};
#endif

/** Accessing symbol of state STATE.  */
#define YY_ACCESSING_SYMBOL(State) YY_CAST (yysymbol_kind_t, yystos[State])

#if YYDEBUG || 0
/* The user-facing name of the symbol whose (internal) number is
   YYSYMBOL.  No bounds checking.  */
static const char *yysymbol_name (yysymbol_kind_t yysymbol) YY_ATTRIBUTE_UNUSED;

/* YYTNAME[SYMBOL-NUM] -- String name of the symbol SYMBOL-NUM.
   First, the terminals, then, starting at YYNTOKENS, nonterminals.  */
static const char *const yytname[] =
{
  "\"end of file\"", "error", "\"invalid token\"", "PROGRAMA", "VARS",
  "FUNCS", "INICIO", "FIN", "ENTERO", "FLOTANTE", "CADENA", "NULO", "SI",
  "SINO", "MIENTRAS", "HAZ", "ESCRIBE", "IMPRIME", "LLAMADA", "REGRESA",
  "ID", "CTE_ENT", "CTE_FLOT", "CTE_STR", "ASSIGN", "PLUS", "MINUS",
  "MULT", "DIV", "EQ", "NEQ", "LT", "GT", "LE", "GE", "LPAREN", "RPAREN",
  "LBRACE", "RBRACE", "COLON", "SEMICOLON", "COMMA", "$accept", "program",
  "program_body", "opt_vars", "var_list", "var_decl", "type", "opt_funcs",
  "func_list", "func_decl", "$@1", "$@2", "param_list_opt",
  "opt_func_vars", "param_list", "stmt_list", "statement", "expr_stmt",
  "assign_stmt", "if_stmt", "$@3", "else_opt", "$@4", "while_stmt", "$@5",
  "$@6", "write_stmt", "return_stmt", "func_call_stmt", "$@7",
  "arg_list_opt", "arg_list", "expr", YY_NULLPTR
};

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  return yytname[yysymbol];
}
#endif

#define YYPACT_NINF (-114)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-1)

#define yytable_value_is_error(Yyn) \
  ((Yyn) == YYTABLE_NINF)

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
       0,   -16,     6,   -33,  -114,     9,    -6,    10,    11,   -20,
      -6,  -114,   -17,    23,    20,    30,  -114,  -114,    13,    23,
    -114,  -114,  -114,  -114,  -114,  -114,     4,  -114,  -114,   105,
    -114,    49,    38,    57,    59,    60,    64,   -11,    79,  -114,
    -114,   -11,  -114,  -114,  -114,  -114,  -114,  -114,  -114,  -114,
     116,    66,    73,    87,   -11,  -114,   -11,   -11,  -114,  -114,
     132,   -11,    31,   -11,   -11,   -11,   -11,   -11,   -11,   -11,
     -11,   -11,   -11,  -114,    30,    81,   110,   164,   -11,   176,
     188,    96,  -114,   148,  -114,   220,   220,    68,    68,   104,
     104,   104,   104,   104,   104,  -114,    30,   100,  -114,   200,
     111,   112,   -11,  -114,  -114,    30,   117,  -114,  -114,  -114,
     119,   126,   212,   131,  -114,  -114,   133,   113,   -11,   165,
      33,  -114,  -114,   212,    -6,  -114,   158,    58,    -6,    69,
    -114,  -114,  -114,  -114,   146,  -114,    94,  -114
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_int8 yydefact[] =
{
       0,     0,     0,     0,     1,     4,     0,     0,    14,     0,
       5,     6,     0,     0,     0,     0,     7,     2,     0,    13,
      15,    26,     9,    10,    11,    12,     0,    17,    16,     3,
       8,    20,     0,     0,     0,     0,     0,     0,    56,    54,
      55,     0,    27,    28,    29,    30,    31,    32,    33,    34,
       0,     0,     0,    21,     0,    42,     0,     0,    48,    56,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,    35,     0,     0,     0,     0,     0,     0,
       0,     0,    47,     0,    57,    58,    59,    60,    61,    62,
      63,    64,    65,    66,    67,    24,     0,     0,    37,     0,
       0,     0,    50,    36,    18,     0,     0,    43,    45,    46,
       0,    51,    52,     0,    25,    26,     0,     0,     0,    22,
       0,    26,    49,    53,     0,    26,    39,     0,    23,     0,
      40,    38,    44,    19,     0,    26,     0,    41
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
    -114,  -114,  -114,  -114,    61,   -10,   -59,  -114,  -114,   167,
    -114,  -114,  -114,  -114,  -114,  -113,  -114,  -114,  -114,  -114,
    -114,  -114,  -114,  -114,  -114,  -114,  -114,  -114,  -114,  -114,
    -114,  -114,   -36
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_uint8 yydefgoto[] =
{
       0,     2,     7,     8,    10,    11,    26,    14,    19,    20,
      31,   113,    52,   125,    53,    29,    42,    43,    44,    45,
     106,   131,   134,    46,    78,   116,    47,    48,    49,    81,
     110,   111,    50
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
      16,    60,   120,     1,     3,    62,     4,     5,   127,    59,
      39,    40,   129,     6,     9,    95,    13,    12,    77,    15,
      79,    80,   136,    17,    41,    83,    21,    85,    86,    87,
      88,    89,    90,    91,    92,    93,    94,   104,    22,    23,
      24,    25,    99,    18,    30,    32,   114,    33,    27,    34,
      35,    36,    37,    38,    39,    40,    63,    64,    65,    66,
      67,    68,    69,    70,    71,    72,   112,    84,    41,    51,
      32,   126,    33,    54,    34,    35,    36,    37,    38,    39,
      40,    32,   123,    33,    58,    34,    35,    36,    37,    38,
      39,    40,    55,    41,    56,    57,   132,    67,    68,    69,
      70,    71,    72,    61,    41,    74,    32,   133,    33,    75,
      34,    35,    36,    37,    38,    39,    40,    32,    16,    33,
      96,    34,    35,    36,    37,    38,    39,    40,    76,    41,
      97,   102,   137,    -1,    -1,    -1,    -1,    -1,    -1,   105,
      41,    63,    64,    65,    66,    67,    68,    69,    70,    71,
      72,   108,   109,   122,   115,   117,    73,    63,    64,    65,
      66,    67,    68,    69,    70,    71,    72,   118,   119,   124,
     121,   130,    82,    63,    64,    65,    66,    67,    68,    69,
      70,    71,    72,   135,     0,   128,    28,     0,   103,    63,
      64,    65,    66,    67,    68,    69,    70,    71,    72,     0,
      98,    63,    64,    65,    66,    67,    68,    69,    70,    71,
      72,     0,   100,    63,    64,    65,    66,    67,    68,    69,
      70,    71,    72,     0,   101,    63,    64,    65,    66,    67,
      68,    69,    70,    71,    72,     0,   107,    63,    64,    65,
      66,    67,    68,    69,    70,    71,    72,    65,    66,    67,
      68,    69,    70,    71,    72
};

static const yytype_int16 yycheck[] =
{
      10,    37,   115,     3,    20,    41,     0,    40,   121,    20,
      21,    22,   125,     4,    20,    74,     5,     7,    54,    39,
      56,    57,   135,    40,    35,    61,     6,    63,    64,    65,
      66,    67,    68,    69,    70,    71,    72,    96,     8,     9,
      10,    11,    78,    20,    40,    12,   105,    14,    35,    16,
      17,    18,    19,    20,    21,    22,    25,    26,    27,    28,
      29,    30,    31,    32,    33,    34,   102,    36,    35,    20,
      12,    38,    14,    35,    16,    17,    18,    19,    20,    21,
      22,    12,   118,    14,    20,    16,    17,    18,    19,    20,
      21,    22,    35,    35,    35,    35,    38,    29,    30,    31,
      32,    33,    34,    24,    35,    39,    12,    38,    14,    36,
      16,    17,    18,    19,    20,    21,    22,    12,   128,    14,
      39,    16,    17,    18,    19,    20,    21,    22,    41,    35,
      20,    35,    38,    29,    30,    31,    32,    33,    34,    39,
      35,    25,    26,    27,    28,    29,    30,    31,    32,    33,
      34,    40,    40,    40,    37,    36,    40,    25,    26,    27,
      28,    29,    30,    31,    32,    33,    34,    41,    37,     4,
      37,    13,    40,    25,    26,    27,    28,    29,    30,    31,
      32,    33,    34,    37,    -1,   124,    19,    -1,    40,    25,
      26,    27,    28,    29,    30,    31,    32,    33,    34,    -1,
      36,    25,    26,    27,    28,    29,    30,    31,    32,    33,
      34,    -1,    36,    25,    26,    27,    28,    29,    30,    31,
      32,    33,    34,    -1,    36,    25,    26,    27,    28,    29,
      30,    31,    32,    33,    34,    -1,    36,    25,    26,    27,
      28,    29,    30,    31,    32,    33,    34,    27,    28,    29,
      30,    31,    32,    33,    34
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_int8 yystos[] =
{
       0,     3,    43,    20,     0,    40,     4,    44,    45,    20,
      46,    47,     7,     5,    49,    39,    47,    40,    20,    50,
      51,     6,     8,     9,    10,    11,    48,    35,    51,    57,
      40,    52,    12,    14,    16,    17,    18,    19,    20,    21,
      22,    35,    58,    59,    60,    61,    65,    68,    69,    70,
      74,    20,    54,    56,    35,    35,    35,    35,    20,    20,
      74,    24,    74,    25,    26,    27,    28,    29,    30,    31,
      32,    33,    34,    40,    39,    36,    41,    74,    66,    74,
      74,    71,    40,    74,    36,    74,    74,    74,    74,    74,
      74,    74,    74,    74,    74,    48,    39,    20,    36,    74,
      36,    36,    35,    40,    48,    39,    62,    36,    40,    40,
      72,    73,    74,    53,    48,    37,    67,    36,    41,    37,
      57,    37,    40,    74,     4,    55,    38,    57,    46,    57,
      13,    63,    38,    38,    64,    37,    57,    38
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr1[] =
{
       0,    42,    43,    44,    45,    45,    46,    46,    47,    48,
      48,    48,    48,    49,    49,    50,    50,    52,    53,    51,
      54,    54,    55,    55,    56,    56,    57,    57,    58,    58,
      58,    58,    58,    58,    58,    59,    60,    62,    61,    63,
      64,    63,    66,    67,    65,    68,    68,    69,    71,    70,
      72,    72,    73,    73,    74,    74,    74,    74,    74,    74,
      74,    74,    74,    74,    74,    74,    74,    74
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     6,     4,     0,     2,     1,     2,     4,     1,
       1,     1,     1,     2,     0,     1,     2,     0,     0,    12,
       0,     1,     0,     2,     3,     5,     0,     2,     1,     1,
       1,     1,     1,     1,     1,     2,     4,     0,     9,     0,
       0,     5,     0,     0,     9,     5,     5,     3,     0,     7,
       0,     1,     1,     3,     1,     1,     1,     3,     3,     3,
       3,     3,     3,     3,     3,     3,     3,     3
};


enum { YYENOMEM = -2 };

#define yyerrok         (yyerrstatus = 0)
#define yyclearin       (yychar = YYEMPTY)

#define YYACCEPT        goto yyacceptlab
#define YYABORT         goto yyabortlab
#define YYERROR         goto yyerrorlab
#define YYNOMEM         goto yyexhaustedlab


#define YYRECOVERING()  (!!yyerrstatus)

#define YYBACKUP(Token, Value)                                    \
  do                                                              \
    if (yychar == YYEMPTY)                                        \
      {                                                           \
        yychar = (Token);                                         \
        yylval = (Value);                                         \
        YYPOPSTACK (yylen);                                       \
        yystate = *yyssp;                                         \
        goto yybackup;                                            \
      }                                                           \
    else                                                          \
      {                                                           \
        yyerror (YY_("syntax error: cannot back up")); \
        YYERROR;                                                  \
      }                                                           \
  while (0)

/* Backward compatibility with an undocumented macro.
   Use YYerror or YYUNDEF. */
#define YYERRCODE YYUNDEF


/* Enable debugging if requested.  */
#if YYDEBUG

# ifndef YYFPRINTF
#  include <stdio.h> /* INFRINGES ON USER NAME SPACE */
#  define YYFPRINTF fprintf
# endif

# define YYDPRINTF(Args)                        \
do {                                            \
  if (yydebug)                                  \
    YYFPRINTF Args;                             \
} while (0)




# define YY_SYMBOL_PRINT(Title, Kind, Value, Location)                    \
do {                                                                      \
  if (yydebug)                                                            \
    {                                                                     \
      YYFPRINTF (stderr, "%s ", Title);                                   \
      yy_symbol_print (stderr,                                            \
                  Kind, Value); \
      YYFPRINTF (stderr, "\n");                                           \
    }                                                                     \
} while (0)


/*-----------------------------------.
| Print this symbol's value on YYO.  |
`-----------------------------------*/

static void
yy_symbol_value_print (FILE *yyo,
                       yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep)
{
  FILE *yyoutput = yyo;
  YY_USE (yyoutput);
  if (!yyvaluep)
    return;
  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  YY_USE (yykind);
  YY_IGNORE_MAYBE_UNINITIALIZED_END
}


/*---------------------------.
| Print this symbol on YYO.  |
`---------------------------*/

static void
yy_symbol_print (FILE *yyo,
                 yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep)
{
  YYFPRINTF (yyo, "%s %s (",
             yykind < YYNTOKENS ? "token" : "nterm", yysymbol_name (yykind));

  yy_symbol_value_print (yyo, yykind, yyvaluep);
  YYFPRINTF (yyo, ")");
}

/*------------------------------------------------------------------.
| yy_stack_print -- Print the state stack from its BOTTOM up to its |
| TOP (included).                                                   |
`------------------------------------------------------------------*/

static void
yy_stack_print (yy_state_t *yybottom, yy_state_t *yytop)
{
  YYFPRINTF (stderr, "Stack now");
  for (; yybottom <= yytop; yybottom++)
    {
      int yybot = *yybottom;
      YYFPRINTF (stderr, " %d", yybot);
    }
  YYFPRINTF (stderr, "\n");
}

# define YY_STACK_PRINT(Bottom, Top)                            \
do {                                                            \
  if (yydebug)                                                  \
    yy_stack_print ((Bottom), (Top));                           \
} while (0)


/*------------------------------------------------.
| Report that the YYRULE is going to be reduced.  |
`------------------------------------------------*/

static void
yy_reduce_print (yy_state_t *yyssp, YYSTYPE *yyvsp,
                 int yyrule)
{
  int yylno = yyrline[yyrule];
  int yynrhs = yyr2[yyrule];
  int yyi;
  YYFPRINTF (stderr, "Reducing stack by rule %d (line %d):\n",
             yyrule - 1, yylno);
  /* The symbols being reduced.  */
  for (yyi = 0; yyi < yynrhs; yyi++)
    {
      YYFPRINTF (stderr, "   $%d = ", yyi + 1);
      yy_symbol_print (stderr,
                       YY_ACCESSING_SYMBOL (+yyssp[yyi + 1 - yynrhs]),
                       &yyvsp[(yyi + 1) - (yynrhs)]);
      YYFPRINTF (stderr, "\n");
    }
}

# define YY_REDUCE_PRINT(Rule)          \
do {                                    \
  if (yydebug)                          \
    yy_reduce_print (yyssp, yyvsp, Rule); \
} while (0)

/* Nonzero means print parse trace.  It is left uninitialized so that
   multiple parsers can coexist.  */
int yydebug;
#else /* !YYDEBUG */
# define YYDPRINTF(Args) ((void) 0)
# define YY_SYMBOL_PRINT(Title, Kind, Value, Location)
# define YY_STACK_PRINT(Bottom, Top)
# define YY_REDUCE_PRINT(Rule)
#endif /* !YYDEBUG */


/* YYINITDEPTH -- initial size of the parser's stacks.  */
#ifndef YYINITDEPTH
# define YYINITDEPTH 200
#endif

/* YYMAXDEPTH -- maximum size the stacks can grow to (effective only
   if the built-in stack extension method is used).

   Do not make this value too large; the results are undefined if
   YYSTACK_ALLOC_MAXIMUM < YYSTACK_BYTES (YYMAXDEPTH)
   evaluated with infinite-precision integer arithmetic.  */

#ifndef YYMAXDEPTH
# define YYMAXDEPTH 10000
#endif






/*-----------------------------------------------.
| Release the memory associated to this symbol.  |
`-----------------------------------------------*/

static void
yydestruct (const char *yymsg,
            yysymbol_kind_t yykind, YYSTYPE *yyvaluep)
{
  YY_USE (yyvaluep);
  if (!yymsg)
    yymsg = "Deleting";
  YY_SYMBOL_PRINT (yymsg, yykind, yyvaluep, yylocationp);

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  YY_USE (yykind);
  YY_IGNORE_MAYBE_UNINITIALIZED_END
}


/* Lookahead token kind.  */
int yychar;

/* The semantic value of the lookahead symbol.  */
YYSTYPE yylval;
/* Number of syntax errors so far.  */
int yynerrs;




/*----------.
| yyparse.  |
`----------*/

int
yyparse (void)
{
    yy_state_fast_t yystate = 0;
    /* Number of tokens to shift before error messages enabled.  */
    int yyerrstatus = 0;

    /* Refer to the stacks through separate pointers, to allow yyoverflow
       to reallocate them elsewhere.  */

    /* Their size.  */
    YYPTRDIFF_T yystacksize = YYINITDEPTH;

    /* The state stack: array, bottom, top.  */
    yy_state_t yyssa[YYINITDEPTH];
    yy_state_t *yyss = yyssa;
    yy_state_t *yyssp = yyss;

    /* The semantic value stack: array, bottom, top.  */
    YYSTYPE yyvsa[YYINITDEPTH];
    YYSTYPE *yyvs = yyvsa;
    YYSTYPE *yyvsp = yyvs;

  int yyn;
  /* The return value of yyparse.  */
  int yyresult;
  /* Lookahead symbol kind.  */
  yysymbol_kind_t yytoken = YYSYMBOL_YYEMPTY;
  /* The variables used to return semantic value and location from the
     action routines.  */
  YYSTYPE yyval;



#define YYPOPSTACK(N)   (yyvsp -= (N), yyssp -= (N))

  /* The number of symbols on the RHS of the reduced rule.
     Keep to zero when no symbol should be popped.  */
  int yylen = 0;

  YYDPRINTF ((stderr, "Starting parse\n"));

  yychar = YYEMPTY; /* Cause a token to be read.  */

  goto yysetstate;


/*------------------------------------------------------------.
| yynewstate -- push a new state, which is found in yystate.  |
`------------------------------------------------------------*/
yynewstate:
  /* In all cases, when you get here, the value and location stacks
     have just been pushed.  So pushing a state here evens the stacks.  */
  yyssp++;


/*--------------------------------------------------------------------.
| yysetstate -- set current state (the top of the stack) to yystate.  |
`--------------------------------------------------------------------*/
yysetstate:
  YYDPRINTF ((stderr, "Entering state %d\n", yystate));
  YY_ASSERT (0 <= yystate && yystate < YYNSTATES);
  YY_IGNORE_USELESS_CAST_BEGIN
  *yyssp = YY_CAST (yy_state_t, yystate);
  YY_IGNORE_USELESS_CAST_END
  YY_STACK_PRINT (yyss, yyssp);

  if (yyss + yystacksize - 1 <= yyssp)
#if !defined yyoverflow && !defined YYSTACK_RELOCATE
    YYNOMEM;
#else
    {
      /* Get the current used size of the three stacks, in elements.  */
      YYPTRDIFF_T yysize = yyssp - yyss + 1;

# if defined yyoverflow
      {
        /* Give user a chance to reallocate the stack.  Use copies of
           these so that the &'s don't force the real ones into
           memory.  */
        yy_state_t *yyss1 = yyss;
        YYSTYPE *yyvs1 = yyvs;

        /* Each stack pointer address is followed by the size of the
           data in use in that stack, in bytes.  This used to be a
           conditional around just the two extra args, but that might
           be undefined if yyoverflow is a macro.  */
        yyoverflow (YY_("memory exhausted"),
                    &yyss1, yysize * YYSIZEOF (*yyssp),
                    &yyvs1, yysize * YYSIZEOF (*yyvsp),
                    &yystacksize);
        yyss = yyss1;
        yyvs = yyvs1;
      }
# else /* defined YYSTACK_RELOCATE */
      /* Extend the stack our own way.  */
      if (YYMAXDEPTH <= yystacksize)
        YYNOMEM;
      yystacksize *= 2;
      if (YYMAXDEPTH < yystacksize)
        yystacksize = YYMAXDEPTH;

      {
        yy_state_t *yyss1 = yyss;
        union yyalloc *yyptr =
          YY_CAST (union yyalloc *,
                   YYSTACK_ALLOC (YY_CAST (YYSIZE_T, YYSTACK_BYTES (yystacksize))));
        if (! yyptr)
          YYNOMEM;
        YYSTACK_RELOCATE (yyss_alloc, yyss);
        YYSTACK_RELOCATE (yyvs_alloc, yyvs);
#  undef YYSTACK_RELOCATE
        if (yyss1 != yyssa)
          YYSTACK_FREE (yyss1);
      }
# endif

      yyssp = yyss + yysize - 1;
      yyvsp = yyvs + yysize - 1;

      YY_IGNORE_USELESS_CAST_BEGIN
      YYDPRINTF ((stderr, "Stack size increased to %ld\n",
                  YY_CAST (long, yystacksize)));
      YY_IGNORE_USELESS_CAST_END

      if (yyss + yystacksize - 1 <= yyssp)
        YYABORT;
    }
#endif /* !defined yyoverflow && !defined YYSTACK_RELOCATE */


  if (yystate == YYFINAL)
    YYACCEPT;

  goto yybackup;


/*-----------.
| yybackup.  |
`-----------*/
yybackup:
  /* Do appropriate processing given the current state.  Read a
     lookahead token if we need one and don't already have one.  */

  /* First try to decide what to do without reference to lookahead token.  */
  yyn = yypact[yystate];
  if (yypact_value_is_default (yyn))
    goto yydefault;

  /* Not known => get a lookahead token if don't already have one.  */

  /* YYCHAR is either empty, or end-of-input, or a valid lookahead.  */
  if (yychar == YYEMPTY)
    {
      YYDPRINTF ((stderr, "Reading a token\n"));
      yychar = yylex ();
    }

  if (yychar <= YYEOF)
    {
      yychar = YYEOF;
      yytoken = YYSYMBOL_YYEOF;
      YYDPRINTF ((stderr, "Now at end of input.\n"));
    }
  else if (yychar == YYerror)
    {
      /* The scanner already issued an error message, process directly
         to error recovery.  But do not keep the error token as
         lookahead, it is too special and may lead us to an endless
         loop in error recovery. */
      yychar = YYUNDEF;
      yytoken = YYSYMBOL_YYerror;
      goto yyerrlab1;
    }
  else
    {
      yytoken = YYTRANSLATE (yychar);
      YY_SYMBOL_PRINT ("Next token is", yytoken, &yylval, &yylloc);
    }

  /* If the proper action on seeing token YYTOKEN is to reduce or to
     detect an error, take that action.  */
  yyn += yytoken;
  if (yyn < 0 || YYLAST < yyn || yycheck[yyn] != yytoken)
    goto yydefault;
  yyn = yytable[yyn];
  if (yyn <= 0)
    {
      if (yytable_value_is_error (yyn))
        goto yyerrlab;
      yyn = -yyn;
      goto yyreduce;
    }

  /* Count tokens shifted since error; after three, turn off error
     status.  */
  if (yyerrstatus)
    yyerrstatus--;

  /* Shift the lookahead token.  */
  YY_SYMBOL_PRINT ("Shifting", yytoken, &yylval, &yylloc);
  yystate = yyn;
  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END

  /* Discard the shifted token.  */
  yychar = YYEMPTY;
  goto yynewstate;


/*-----------------------------------------------------------.
| yydefault -- do the default action for the current state.  |
`-----------------------------------------------------------*/
yydefault:
  yyn = yydefact[yystate];
  if (yyn == 0)
    goto yyerrlab;
  goto yyreduce;


/*-----------------------------.
| yyreduce -- do a reduction.  |
`-----------------------------*/
yyreduce:
  /* yyn is the number of a rule to reduce with.  */
  yylen = yyr2[yyn];

  /* If YYLEN is nonzero, implement the default value of the action:
     '$$ = $1'.

     Otherwise, the following line sets YYVAL to garbage.
     This behavior is undocumented and Bison
     users should not rely upon it.  Assigning to YYVAL
     unconditionally makes the parser a bit smaller, and it avoids a
     GCC warning that YYVAL may be used uninitialized.  */
  yyval = yyvsp[1-yylen];


  YY_REDUCE_PRINT (yyn);
  switch (yyn)
    {
  case 2: /* program: PROGRAMA ID SEMICOLON program_body FIN SEMICOLON  */
#line 68 "patito.y"
    {
        addFunction((yyvsp[-4].sval), "nula");
        cout << "\n[FIN] Programa '" << (yyvsp[-4].sval) << "' analizado correctamente.\n";
        imprimirCuadruplos();
        free((yyvsp[-4].sval));
    }
#line 1283 "patito.tab.c"
    break;

  case 8: /* var_decl: ID COLON type SEMICOLON  */
#line 92 "patito.y"
    {
        if (!addVariable((yyvsp[-3].sval), (yyvsp[-1].sval), "global")) YYABORT;
        free((yyvsp[-3].sval));
        free((yyvsp[-1].sval));
    }
#line 1293 "patito.tab.c"
    break;

  case 9: /* type: ENTERO  */
#line 100 "patito.y"
               { (yyval.sval) = my_strdup("entero"); }
#line 1299 "patito.tab.c"
    break;

  case 10: /* type: FLOTANTE  */
#line 101 "patito.y"
               { (yyval.sval) = my_strdup("flotante"); }
#line 1305 "patito.tab.c"
    break;

  case 11: /* type: CADENA  */
#line 102 "patito.y"
               { (yyval.sval) = my_strdup("letrero"); }
#line 1311 "patito.tab.c"
    break;

  case 12: /* type: NULO  */
#line 103 "patito.y"
               { (yyval.sval) = my_strdup("nula"); }
#line 1317 "patito.tab.c"
    break;

  case 17: /* $@1: %empty  */
#line 118 "patito.y"
    { 
        currentFunction = string((yyvsp[-1].sval)); 
        free((yyvsp[-1].sval));
        // Registrar función INMEDIATAMENTE antes de parsear parámetros
        if (!addFunction(currentFunction, "entero")) YYABORT;  // retorno por defecto, se actualiza después
        functionDirectory[currentFunction].startQuad = obtenerProxCuadruplo();
        unordered_map<string, Variable> localTable;
        varStack.push_back(localTable);
    }
#line 1331 "patito.tab.c"
    break;

  case 18: /* $@2: %empty  */
#line 128 "patito.y"
    {
        // Actualizar el tipo de retorno
        functionDirectory[currentFunction].returnType = (yyvsp[0].sval);
        cout << "[FUNC] Declarada función '" << currentFunction
             << "' con retorno " << (yyvsp[0].sval) << ".\n";
        free((yyvsp[0].sval));
    }
#line 1343 "patito.tab.c"
    break;

  case 19: /* func_decl: ID LPAREN $@1 param_list_opt RPAREN COLON type $@2 LBRACE opt_func_vars stmt_list RBRACE  */
#line 136 "patito.y"
    {
        generarCuadruplo("ENDPROC", "-", "-", to_string(functionDirectory[currentFunction].startQuad));
        varStack.pop_back();
        currentFunction = "";
    }
#line 1353 "patito.tab.c"
    break;

  case 24: /* param_list: ID COLON type  */
#line 156 "patito.y"
                { addParameterToFunction(currentFunction, (yyvsp[-2].sval), (yyvsp[0].sval)); free((yyvsp[-2].sval)); free((yyvsp[0].sval)); }
#line 1359 "patito.tab.c"
    break;

  case 25: /* param_list: param_list COMMA ID COLON type  */
#line 158 "patito.y"
                { addParameterToFunction(currentFunction, (yyvsp[-2].sval), (yyvsp[0].sval)); free((yyvsp[-2].sval)); free((yyvsp[0].sval)); }
#line 1365 "patito.tab.c"
    break;

  case 35: /* expr_stmt: expr SEMICOLON  */
#line 178 "patito.y"
    { generarOperacion(); cout << "[OK] Expresión evaluada.\n"; }
#line 1371 "patito.tab.c"
    break;

  case 36: /* assign_stmt: ID ASSIGN expr SEMICOLON  */
#line 183 "patito.y"
    {
        Variable* v = findVariable((yyvsp[-3].sval));
        if (!v)
            cerr << "Error: variable '" << (yyvsp[-3].sval) << "' no declarada.\n";
        else {
            string resultado = pilaOperandos.top(); pilaOperandos.pop();
            string tipo = pilaTipos.top(); pilaTipos.pop();
            string destino = to_string(v->address);
            generarCuadruplo("=", resultado, "-", destino);
            cout << "[OK] Asignación a '" << (yyvsp[-3].sval) << "' (addr=" << destino << ").\n";
        }
        free((yyvsp[-3].sval));
    }
#line 1389 "patito.tab.c"
    break;

  case 37: /* $@3: %empty  */
#line 200 "patito.y"
    {
        // después de evaluar la condición, generar GOTOF y guardar índice
        string cond = pilaOperandos.top(); pilaOperandos.pop();
        if (!pilaTipos.empty()) pilaTipos.pop();
        generarCuadruplo("GOTOF", cond, "-", "0");
        saltoStack.push(obtenerProxCuadruplo() - 1);
    }
#line 1401 "patito.tab.c"
    break;

  case 38: /* if_stmt: SI LPAREN expr RPAREN $@3 LBRACE stmt_list RBRACE else_opt  */
#line 208 "patito.y"
    { cout << "[OK] Estructura IF analizada.\n"; }
#line 1407 "patito.tab.c"
    break;

  case 39: /* else_opt: %empty  */
#line 213 "patito.y"
    {
        // if no else, parchear el GOTOF con la siguiente posición
        int gotofIndex = saltoStack.top(); saltoStack.pop();
        patchCuadruplo(gotofIndex, to_string(obtenerProxCuadruplo()));
    }
#line 1417 "patito.tab.c"
    break;

  case 40: /* $@4: %empty  */
#line 219 "patito.y"
    {
        // si hay else, generar GOTO para saltar el else y parchear GOTOF
        generarCuadruplo("GOTO", "-", "-", "0");
        int gotoIndex = obtenerProxCuadruplo() - 1;
        int gotofIndex = saltoStack.top(); saltoStack.pop();
        patchCuadruplo(gotofIndex, to_string(obtenerProxCuadruplo()));
        saltoStack.push(gotoIndex);
    }
#line 1430 "patito.tab.c"
    break;

  case 41: /* else_opt: SINO $@4 LBRACE stmt_list RBRACE  */
#line 228 "patito.y"
    {
        int gotoIndex2 = saltoStack.top(); saltoStack.pop();
        patchCuadruplo(gotoIndex2, to_string(obtenerProxCuadruplo()));
    }
#line 1439 "patito.tab.c"
    break;

  case 42: /* $@5: %empty  */
#line 236 "patito.y"
    {
        // marcar inicio del loop
        int loopStart = obtenerProxCuadruplo();
        loopStartStack.push(loopStart);
    }
#line 1449 "patito.tab.c"
    break;

  case 43: /* $@6: %empty  */
#line 242 "patito.y"
    {
        // evaluar condición y crear GOTOF
        string cond = pilaOperandos.top(); pilaOperandos.pop();
        if (!pilaTipos.empty()) pilaTipos.pop();
        generarCuadruplo("GOTOF", cond, "-", "0");
        saltoStack.push(obtenerProxCuadruplo() - 1);
    }
#line 1461 "patito.tab.c"
    break;

  case 44: /* while_stmt: MIENTRAS LPAREN $@5 expr RPAREN $@6 LBRACE stmt_list RBRACE  */
#line 250 "patito.y"
    {
        int gotofIndex = saltoStack.top(); saltoStack.pop();
        int loopStart = loopStartStack.top(); loopStartStack.pop();
        // saltar de vuelta al inicio
        generarCuadruplo("GOTO", "-", "-", to_string(loopStart));
        // parchear el GOTOF para que salte después del loop
        patchCuadruplo(gotofIndex, to_string(obtenerProxCuadruplo()));
        cout << "[OK] Estructura WHILE analizada.\n";
    }
#line 1475 "patito.tab.c"
    break;

  case 46: /* write_stmt: IMPRIME LPAREN expr RPAREN SEMICOLON  */
#line 265 "patito.y"
    { cout << "[OK] Escritura/Impresión.\n"; }
#line 1481 "patito.tab.c"
    break;

  case 47: /* return_stmt: REGRESA expr SEMICOLON  */
#line 270 "patito.y"
    { cout << "[OK] RETURN procesado.\n"; }
#line 1487 "patito.tab.c"
    break;

  case 48: /* $@7: %empty  */
#line 275 "patito.y"
    {
        string fname = string((yyvsp[0].sval));
        callNameStack.push(fname);
        if (functionDirectory.find((yyvsp[0].sval)) == functionDirectory.end())
            cerr << "Error: función '" << (yyvsp[0].sval) << "' no declarada.\n";
        else {
            generarCuadruplo("ERA", "-", "-", (yyvsp[0].sval));
            paramCounterStack.push(1);
        }
        free((yyvsp[0].sval));
    }
#line 1503 "patito.tab.c"
    break;

  case 49: /* func_call_stmt: LLAMADA ID $@7 LPAREN arg_list_opt RPAREN SEMICOLON  */
#line 287 "patito.y"
    {
        string fname = callNameStack.top(); callNameStack.pop();
        auto it = functionDirectory.find(fname);
        if (it != functionDirectory.end()) {
            int target = it->second.startQuad;
            generarCuadruplo("GOSUB", "-", "-", to_string(target));
            if (!paramCounterStack.empty()) paramCounterStack.pop();
            cout << "[OK] Llamada a función '" << fname << "'.\n";
        }
    }
#line 1518 "patito.tab.c"
    break;

  case 52: /* arg_list: expr  */
#line 306 "patito.y"
      {
          if (!paramCounterStack.empty()) {
              string argAddr = pilaOperandos.top(); pilaOperandos.pop();
              if (!pilaTipos.empty()) pilaTipos.pop();
              int idx = paramCounterStack.top();
              generarCuadruplo("PARAM", argAddr, "-", to_string(idx));
              paramCounterStack.top() = idx + 1;
          }
      }
#line 1532 "patito.tab.c"
    break;

  case 53: /* arg_list: arg_list COMMA expr  */
#line 316 "patito.y"
      {
          if (!paramCounterStack.empty()) {
              string argAddr = pilaOperandos.top(); pilaOperandos.pop();
              if (!pilaTipos.empty()) pilaTipos.pop();
              int idx = paramCounterStack.top();
              generarCuadruplo("PARAM", argAddr, "-", to_string(idx));
              paramCounterStack.top() = idx + 1;
          }
      }
#line 1546 "patito.tab.c"
    break;

  case 54: /* expr: CTE_ENT  */
#line 331 "patito.y"
      {
          int addr = addConstant(to_string((yyvsp[0].ival)), "entero");
          pilaOperandos.push(to_string(addr));
          pilaTipos.push("entero");
      }
#line 1556 "patito.tab.c"
    break;

  case 55: /* expr: CTE_FLOT  */
#line 337 "patito.y"
      {
          int addr = addConstant(to_string((yyvsp[0].dval)), "flotante");
          pilaOperandos.push(to_string(addr));
          pilaTipos.push("flotante");
      }
#line 1566 "patito.tab.c"
    break;

  case 56: /* expr: ID  */
#line 343 "patito.y"
      {
          Variable* v = findVariable((yyvsp[0].sval));
          if (!v)
              cerr << "Error: variable '" << (yyvsp[0].sval) << "' no declarada.\n";
          else {
              pilaOperandos.push(to_string(v->address));
              pilaTipos.push(v->type);
          }
          free((yyvsp[0].sval));
      }
#line 1581 "patito.tab.c"
    break;

  case 57: /* expr: LPAREN expr RPAREN  */
#line 354 "patito.y"
      { /* sin acción extra */ }
#line 1587 "patito.tab.c"
    break;

  case 58: /* expr: expr PLUS expr  */
#line 355 "patito.y"
                       { pilaOperadores.push("+"); generarOperacion(); }
#line 1593 "patito.tab.c"
    break;

  case 59: /* expr: expr MINUS expr  */
#line 356 "patito.y"
                       { pilaOperadores.push("-"); generarOperacion(); }
#line 1599 "patito.tab.c"
    break;

  case 60: /* expr: expr MULT expr  */
#line 357 "patito.y"
                       { pilaOperadores.push("*"); generarOperacion(); }
#line 1605 "patito.tab.c"
    break;

  case 61: /* expr: expr DIV expr  */
#line 358 "patito.y"
                       { pilaOperadores.push("/"); generarOperacion(); }
#line 1611 "patito.tab.c"
    break;

  case 62: /* expr: expr EQ expr  */
#line 359 "patito.y"
                       { pilaOperadores.push("=="); generarOperacion(); }
#line 1617 "patito.tab.c"
    break;

  case 63: /* expr: expr NEQ expr  */
#line 360 "patito.y"
                       { pilaOperadores.push("!="); generarOperacion(); }
#line 1623 "patito.tab.c"
    break;

  case 64: /* expr: expr LT expr  */
#line 361 "patito.y"
                       { pilaOperadores.push("<"); generarOperacion(); }
#line 1629 "patito.tab.c"
    break;

  case 65: /* expr: expr GT expr  */
#line 362 "patito.y"
                       { pilaOperadores.push(">"); generarOperacion(); }
#line 1635 "patito.tab.c"
    break;

  case 66: /* expr: expr LE expr  */
#line 363 "patito.y"
                       { pilaOperadores.push("<="); generarOperacion(); }
#line 1641 "patito.tab.c"
    break;

  case 67: /* expr: expr GE expr  */
#line 364 "patito.y"
                       { pilaOperadores.push(">="); generarOperacion(); }
#line 1647 "patito.tab.c"
    break;


#line 1651 "patito.tab.c"

      default: break;
    }
  /* User semantic actions sometimes alter yychar, and that requires
     that yytoken be updated with the new translation.  We take the
     approach of translating immediately before every use of yytoken.
     One alternative is translating here after every semantic action,
     but that translation would be missed if the semantic action invokes
     YYABORT, YYACCEPT, or YYERROR immediately after altering yychar or
     if it invokes YYBACKUP.  In the case of YYABORT or YYACCEPT, an
     incorrect destructor might then be invoked immediately.  In the
     case of YYERROR or YYBACKUP, subsequent parser actions might lead
     to an incorrect destructor call or verbose syntax error message
     before the lookahead is translated.  */
  YY_SYMBOL_PRINT ("-> $$ =", YY_CAST (yysymbol_kind_t, yyr1[yyn]), &yyval, &yyloc);

  YYPOPSTACK (yylen);
  yylen = 0;

  *++yyvsp = yyval;

  /* Now 'shift' the result of the reduction.  Determine what state
     that goes to, based on the state we popped back to and the rule
     number reduced by.  */
  {
    const int yylhs = yyr1[yyn] - YYNTOKENS;
    const int yyi = yypgoto[yylhs] + *yyssp;
    yystate = (0 <= yyi && yyi <= YYLAST && yycheck[yyi] == *yyssp
               ? yytable[yyi]
               : yydefgoto[yylhs]);
  }

  goto yynewstate;


/*--------------------------------------.
| yyerrlab -- here on detecting error.  |
`--------------------------------------*/
yyerrlab:
  /* Make sure we have latest lookahead translation.  See comments at
     user semantic actions for why this is necessary.  */
  yytoken = yychar == YYEMPTY ? YYSYMBOL_YYEMPTY : YYTRANSLATE (yychar);
  /* If not already recovering from an error, report this error.  */
  if (!yyerrstatus)
    {
      ++yynerrs;
      yyerror (YY_("syntax error"));
    }

  if (yyerrstatus == 3)
    {
      /* If just tried and failed to reuse lookahead token after an
         error, discard it.  */

      if (yychar <= YYEOF)
        {
          /* Return failure if at end of input.  */
          if (yychar == YYEOF)
            YYABORT;
        }
      else
        {
          yydestruct ("Error: discarding",
                      yytoken, &yylval);
          yychar = YYEMPTY;
        }
    }

  /* Else will try to reuse lookahead token after shifting the error
     token.  */
  goto yyerrlab1;


/*---------------------------------------------------.
| yyerrorlab -- error raised explicitly by YYERROR.  |
`---------------------------------------------------*/
yyerrorlab:
  /* Pacify compilers when the user code never invokes YYERROR and the
     label yyerrorlab therefore never appears in user code.  */
  if (0)
    YYERROR;
  ++yynerrs;

  /* Do not reclaim the symbols of the rule whose action triggered
     this YYERROR.  */
  YYPOPSTACK (yylen);
  yylen = 0;
  YY_STACK_PRINT (yyss, yyssp);
  yystate = *yyssp;
  goto yyerrlab1;


/*-------------------------------------------------------------.
| yyerrlab1 -- common code for both syntax error and YYERROR.  |
`-------------------------------------------------------------*/
yyerrlab1:
  yyerrstatus = 3;      /* Each real token shifted decrements this.  */

  /* Pop stack until we find a state that shifts the error token.  */
  for (;;)
    {
      yyn = yypact[yystate];
      if (!yypact_value_is_default (yyn))
        {
          yyn += YYSYMBOL_YYerror;
          if (0 <= yyn && yyn <= YYLAST && yycheck[yyn] == YYSYMBOL_YYerror)
            {
              yyn = yytable[yyn];
              if (0 < yyn)
                break;
            }
        }

      /* Pop the current state because it cannot handle the error token.  */
      if (yyssp == yyss)
        YYABORT;


      yydestruct ("Error: popping",
                  YY_ACCESSING_SYMBOL (yystate), yyvsp);
      YYPOPSTACK (1);
      yystate = *yyssp;
      YY_STACK_PRINT (yyss, yyssp);
    }

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END


  /* Shift the error token.  */
  YY_SYMBOL_PRINT ("Shifting", YY_ACCESSING_SYMBOL (yyn), yyvsp, yylsp);

  yystate = yyn;
  goto yynewstate;


/*-------------------------------------.
| yyacceptlab -- YYACCEPT comes here.  |
`-------------------------------------*/
yyacceptlab:
  yyresult = 0;
  goto yyreturnlab;


/*-----------------------------------.
| yyabortlab -- YYABORT comes here.  |
`-----------------------------------*/
yyabortlab:
  yyresult = 1;
  goto yyreturnlab;


/*-----------------------------------------------------------.
| yyexhaustedlab -- YYNOMEM (memory exhaustion) comes here.  |
`-----------------------------------------------------------*/
yyexhaustedlab:
  yyerror (YY_("memory exhausted"));
  yyresult = 2;
  goto yyreturnlab;


/*----------------------------------------------------------.
| yyreturnlab -- parsing is finished, clean up and return.  |
`----------------------------------------------------------*/
yyreturnlab:
  if (yychar != YYEMPTY)
    {
      /* Make sure we have latest lookahead translation.  See comments at
         user semantic actions for why this is necessary.  */
      yytoken = YYTRANSLATE (yychar);
      yydestruct ("Cleanup: discarding lookahead",
                  yytoken, &yylval);
    }
  /* Do not reclaim the symbols of the rule whose action triggered
     this YYABORT or YYACCEPT.  */
  YYPOPSTACK (yylen);
  YY_STACK_PRINT (yyss, yyssp);
  while (yyssp != yyss)
    {
      yydestruct ("Cleanup: popping",
                  YY_ACCESSING_SYMBOL (+*yyssp), yyvsp);
      YYPOPSTACK (1);
    }
#ifndef yyoverflow
  if (yyss != yyssa)
    YYSTACK_FREE (yyss);
#endif

  return yyresult;
}

#line 367 "patito.y"


/* ============================================================
   FUNCIONES AUXILIARES
   ============================================================ */

void generarOperacion() {
    if (pilaOperadores.empty()) return;

    string operador = pilaOperadores.top();
    pilaOperadores.pop();

    string op2 = pilaOperandos.top(); pilaOperandos.pop();
    string op1 = pilaOperandos.top(); pilaOperandos.pop();

    string tipo1 = pilaTipos.top(); pilaTipos.pop();
    string tipo2 = pilaTipos.top(); pilaTipos.pop();

    int tempAddr = allocateTemporal();
    string resultado = to_string(tempAddr);

    generarCuadruplo(operador, op1, op2, resultado);

    pilaOperandos.push(resultado);
    pilaTipos.push(tipo1);  // Simplificado: se podría usar cubo semántico
}

int main() {
    cout << "=== Analizador semántico de Patito ===\n";
    yyparse();
    return 0;
}
