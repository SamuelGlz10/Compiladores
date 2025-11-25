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
  YYSYMBOL_param_list_opt = 52,            /* param_list_opt  */
  YYSYMBOL_param_list = 53,                /* param_list  */
  YYSYMBOL_stmt_list = 54,                 /* stmt_list  */
  YYSYMBOL_statement = 55,                 /* statement  */
  YYSYMBOL_expr_stmt = 56,                 /* expr_stmt  */
  YYSYMBOL_assign_stmt = 57,               /* assign_stmt  */
  YYSYMBOL_if_stmt = 58,                   /* if_stmt  */
  YYSYMBOL_59_1 = 59,                      /* $@1  */
  YYSYMBOL_else_opt = 60,                  /* else_opt  */
  YYSYMBOL_61_2 = 61,                      /* $@2  */
  YYSYMBOL_while_stmt = 62,                /* while_stmt  */
  YYSYMBOL_63_3 = 63,                      /* $@3  */
  YYSYMBOL_64_4 = 64,                      /* $@4  */
  YYSYMBOL_write_stmt = 65,                /* write_stmt  */
  YYSYMBOL_return_stmt = 66,               /* return_stmt  */
  YYSYMBOL_func_call_stmt = 67,            /* func_call_stmt  */
  YYSYMBOL_arg_list_opt = 68,              /* arg_list_opt  */
  YYSYMBOL_arg_list = 69,                  /* arg_list  */
  YYSYMBOL_expr = 70                       /* expr  */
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
#define YYLAST   260

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  42
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  29
/* YYNRULES -- Number of rules.  */
#define YYNRULES  63
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  134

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
       0,    66,    66,    76,    77,    80,    82,    86,    87,    91,
     100,   101,   102,   103,   107,   108,   112,   113,   117,   132,
     134,   138,   140,   144,   146,   150,   151,   152,   153,   154,
     155,   156,   160,   165,   183,   182,   196,   202,   201,   219,
     225,   218,   246,   247,   252,   257,   267,   269,   273,   274,
     280,   286,   292,   303,   305,   306,   307,   308,   309,   310,
     311,   312,   313,   314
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
  "func_list", "func_decl", "param_list_opt", "param_list", "stmt_list",
  "statement", "expr_stmt", "assign_stmt", "if_stmt", "$@1", "else_opt",
  "$@2", "while_stmt", "$@3", "$@4", "write_stmt", "return_stmt",
  "func_call_stmt", "arg_list_opt", "arg_list", "expr", YY_NULLPTR
};

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  return yytname[yysymbol];
}
#endif

#define YYPACT_NINF (-70)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-1)

#define yytable_value_is_error(Yyn) \
  ((Yyn) == YYTABLE_NINF)

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
       1,   -13,     8,   -21,   -70,    17,     5,    19,    -3,     6,
       5,   -70,     9,    38,   -70,    54,    32,   -70,   -70,    33,
      38,   -70,   122,   -70,   -70,   -70,   -70,   -70,    30,    51,
     -70,    41,    42,    43,    46,    62,    53,    60,   -70,   -70,
      53,   -70,   -70,   -70,   -70,   -70,   -70,   -70,   -70,   -16,
     122,   -70,    47,    49,    48,    53,   -70,    53,    53,    52,
     -70,   120,    53,   152,    53,    53,    53,    53,    53,    53,
      53,    53,    53,    53,   -70,    32,    56,    70,   164,    53,
     176,   188,    53,   -70,   136,   -70,   220,   220,    95,    95,
     226,   226,   226,   226,   226,   226,   -70,    32,    57,   -70,
     200,    58,    72,    55,    69,   212,   -70,    84,    32,    93,
     -70,   -70,   -70,    82,    53,   -70,   -70,   -70,    94,   -70,
     212,    34,    45,   -70,   -70,    80,    85,   -70,   -70,   -70,
      96,   -70,    97,   -70
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_int8 yydefact[] =
{
       0,     0,     0,     0,     1,     5,     0,     0,     0,     0,
       6,     7,     0,     0,    23,     0,     0,     8,     2,     0,
      14,    16,     4,    23,    10,    11,    12,    13,     0,    19,
      17,     0,     0,     0,     0,     0,     0,    52,    50,    51,
       0,    24,    25,    26,    27,    28,    29,    30,    31,     0,
       3,     9,     0,     0,    20,     0,    39,     0,     0,     0,
      52,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,    32,     0,     0,     0,     0,     0,
       0,     0,    46,    44,     0,    53,    54,    55,    56,    57,
      58,    59,    60,    61,    62,    63,    21,     0,     0,    34,
       0,     0,     0,     0,    47,    48,    33,     0,     0,     0,
      40,    42,    43,     0,     0,    23,    22,    23,     0,    45,
      49,     0,     0,    23,    18,    36,     0,    37,    35,    41,
       0,    23,     0,    38
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
     -70,   -70,   -70,   -70,   -70,   127,   -69,   -70,   -70,   135,
     -70,   -70,   -23,   -70,   -70,   -70,   -70,   -70,   -70,   -70,
     -70,   -70,   -70,   -70,   -70,   -70,   -70,   -70,   -35
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_uint8 yydefgoto[] =
{
       0,     2,     7,     8,    10,    11,    28,    15,    20,    21,
      53,    54,    22,    41,    42,    43,    44,   109,   128,   130,
      45,    79,   118,    46,    47,    48,   103,   104,    49
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
      50,    61,    13,    14,     1,    63,    96,     3,     4,    64,
      65,    66,    67,    68,    69,    70,    71,    72,    73,     5,
      78,     6,    80,    81,    74,     9,    12,    84,   107,    86,
      87,    88,    89,    90,    91,    92,    93,    94,    95,   116,
      24,    25,    26,    27,   100,    16,    31,   105,    32,    18,
      33,    34,    35,    36,    37,    38,    39,    31,    19,    32,
      23,    33,    34,    35,    36,    37,    38,    39,    29,    40,
      51,    52,   124,    60,    38,    39,    55,    56,    57,   120,
      40,    58,    59,   125,    62,    76,    75,    82,    40,    77,
      98,   113,   121,   127,   122,    97,   108,    31,   111,    32,
     126,    33,    34,    35,    36,    37,    38,    39,   132,    31,
     114,    32,   112,    33,    34,    35,    36,    37,    38,    39,
      40,   115,   119,   129,    68,    69,    70,    71,    72,    73,
     117,   123,    40,   131,    31,   133,    32,    17,    33,    34,
      35,    36,    37,    38,    39,    64,    65,    66,    67,    68,
      69,    70,    71,    72,    73,    30,     0,    40,     0,     0,
      83,    64,    65,    66,    67,    68,    69,    70,    71,    72,
      73,     0,     0,     0,     0,     0,   106,    64,    65,    66,
      67,    68,    69,    70,    71,    72,    73,     0,    85,    64,
      65,    66,    67,    68,    69,    70,    71,    72,    73,     0,
      99,    64,    65,    66,    67,    68,    69,    70,    71,    72,
      73,     0,   101,    64,    65,    66,    67,    68,    69,    70,
      71,    72,    73,     0,   102,    64,    65,    66,    67,    68,
      69,    70,    71,    72,    73,     0,   110,    64,    65,    66,
      67,    68,    69,    70,    71,    72,    73,    66,    67,    68,
      69,    70,    71,    72,    73,    -1,    -1,    -1,    -1,    -1,
      -1
};

static const yytype_int16 yycheck[] =
{
      23,    36,     5,     6,     3,    40,    75,    20,     0,    25,
      26,    27,    28,    29,    30,    31,    32,    33,    34,    40,
      55,     4,    57,    58,    40,    20,     7,    62,    97,    64,
      65,    66,    67,    68,    69,    70,    71,    72,    73,   108,
       8,     9,    10,    11,    79,    39,    12,    82,    14,    40,
      16,    17,    18,    19,    20,    21,    22,    12,    20,    14,
       6,    16,    17,    18,    19,    20,    21,    22,    35,    35,
      40,    20,    38,    20,    21,    22,    35,    35,    35,   114,
      35,    35,    20,    38,    24,    36,    39,    35,    35,    41,
      20,    36,   115,    13,   117,    39,    39,    12,    40,    14,
     123,    16,    17,    18,    19,    20,    21,    22,   131,    12,
      41,    14,    40,    16,    17,    18,    19,    20,    21,    22,
      35,    37,    40,    38,    29,    30,    31,    32,    33,    34,
      37,    37,    35,    37,    12,    38,    14,    10,    16,    17,
      18,    19,    20,    21,    22,    25,    26,    27,    28,    29,
      30,    31,    32,    33,    34,    20,    -1,    35,    -1,    -1,
      40,    25,    26,    27,    28,    29,    30,    31,    32,    33,
      34,    -1,    -1,    -1,    -1,    -1,    40,    25,    26,    27,
      28,    29,    30,    31,    32,    33,    34,    -1,    36,    25,
      26,    27,    28,    29,    30,    31,    32,    33,    34,    -1,
      36,    25,    26,    27,    28,    29,    30,    31,    32,    33,
      34,    -1,    36,    25,    26,    27,    28,    29,    30,    31,
      32,    33,    34,    -1,    36,    25,    26,    27,    28,    29,
      30,    31,    32,    33,    34,    -1,    36,    25,    26,    27,
      28,    29,    30,    31,    32,    33,    34,    27,    28,    29,
      30,    31,    32,    33,    34,    29,    30,    31,    32,    33,
      34
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_int8 yystos[] =
{
       0,     3,    43,    20,     0,    40,     4,    44,    45,    20,
      46,    47,     7,     5,     6,    49,    39,    47,    40,    20,
      50,    51,    54,     6,     8,     9,    10,    11,    48,    35,
      51,    12,    14,    16,    17,    18,    19,    20,    21,    22,
      35,    55,    56,    57,    58,    62,    65,    66,    67,    70,
      54,    40,    20,    52,    53,    35,    35,    35,    35,    20,
      20,    70,    24,    70,    25,    26,    27,    28,    29,    30,
      31,    32,    33,    34,    40,    39,    36,    41,    70,    63,
      70,    70,    35,    40,    70,    36,    70,    70,    70,    70,
      70,    70,    70,    70,    70,    70,    48,    39,    20,    36,
      70,    36,    36,    68,    69,    70,    40,    48,    39,    59,
      36,    40,    40,    36,    41,    37,    48,    37,    64,    40,
      70,    54,    54,    37,    38,    38,    54,    13,    60,    38,
      61,    37,    54,    38
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr1[] =
{
       0,    42,    43,    44,    44,    45,    45,    46,    46,    47,
      48,    48,    48,    48,    49,    49,    50,    50,    51,    52,
      52,    53,    53,    54,    54,    55,    55,    55,    55,    55,
      55,    55,    56,    57,    59,    58,    60,    61,    60,    63,
      64,    62,    65,    65,    66,    67,    68,    68,    69,    69,
      70,    70,    70,    70,    70,    70,    70,    70,    70,    70,
      70,    70,    70,    70
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     6,     4,     3,     0,     2,     1,     2,     4,
       1,     1,     1,     1,     2,     0,     1,     2,     9,     0,
       1,     3,     5,     0,     2,     1,     1,     1,     1,     1,
       1,     1,     2,     4,     0,     9,     0,     0,     5,     0,
       0,     9,     5,     5,     3,     6,     0,     1,     1,     3,
       1,     1,     1,     3,     3,     3,     3,     3,     3,     3,
       3,     3,     3,     3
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
#line 67 "patito.y"
    {
        addFunction((yyvsp[-4].sval), "nula");
        cout << "\n[FIN] Programa '" << (yyvsp[-4].sval) << "' analizado correctamente.\n";
        imprimirCuadruplos();
        free((yyvsp[-4].sval));
    }
#line 1278 "patito.tab.c"
    break;

  case 9: /* var_decl: ID COLON type SEMICOLON  */
#line 92 "patito.y"
    {
        if (!addVariable((yyvsp[-3].sval), (yyvsp[-1].sval), "global")) YYABORT;
        free((yyvsp[-3].sval));
        free((yyvsp[-1].sval));
    }
#line 1288 "patito.tab.c"
    break;

  case 10: /* type: ENTERO  */
#line 100 "patito.y"
               { (yyval.sval) = my_strdup("entero"); }
#line 1294 "patito.tab.c"
    break;

  case 11: /* type: FLOTANTE  */
#line 101 "patito.y"
               { (yyval.sval) = my_strdup("flotante"); }
#line 1300 "patito.tab.c"
    break;

  case 12: /* type: CADENA  */
#line 102 "patito.y"
               { (yyval.sval) = my_strdup("letrero"); }
#line 1306 "patito.tab.c"
    break;

  case 13: /* type: NULO  */
#line 103 "patito.y"
               { (yyval.sval) = my_strdup("nula"); }
#line 1312 "patito.tab.c"
    break;

  case 18: /* func_decl: ID LPAREN param_list_opt RPAREN COLON type LBRACE stmt_list RBRACE  */
#line 118 "patito.y"
    {
        if (!addFunction((yyvsp[-8].sval), (yyvsp[-3].sval))) YYABORT;

        unordered_map<string, Variable> localTable;
        varStack.push_back(localTable);

        cout << "[FUNC] Declarada función '" << (yyvsp[-8].sval) << "' con retorno " << (yyvsp[-3].sval) << ".\n";

        varStack.pop_back();
        free((yyvsp[-8].sval));
        free((yyvsp[-3].sval));
    }
#line 1329 "patito.tab.c"
    break;

  case 21: /* param_list: ID COLON type  */
#line 139 "patito.y"
        { addParameterToFunction("main", (yyvsp[-2].sval), (yyvsp[0].sval)); }
#line 1335 "patito.tab.c"
    break;

  case 22: /* param_list: param_list COMMA ID COLON type  */
#line 141 "patito.y"
        { addParameterToFunction("main", (yyvsp[-2].sval), (yyvsp[0].sval)); }
#line 1341 "patito.tab.c"
    break;

  case 32: /* expr_stmt: expr SEMICOLON  */
#line 161 "patito.y"
    { generarOperacion(); cout << "[OK] Expresión evaluada.\n"; }
#line 1347 "patito.tab.c"
    break;

  case 33: /* assign_stmt: ID ASSIGN expr SEMICOLON  */
#line 166 "patito.y"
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
#line 1365 "patito.tab.c"
    break;

  case 34: /* $@1: %empty  */
#line 183 "patito.y"
    {
        // después de evaluar la condición, generar GOTOF y guardar índice
        string cond = pilaOperandos.top(); pilaOperandos.pop();
        if (!pilaTipos.empty()) pilaTipos.pop();
        generarCuadruplo("GOTOF", cond, "-", "0");
        saltoStack.push(obtenerProxCuadruplo() - 1);
    }
#line 1377 "patito.tab.c"
    break;

  case 35: /* if_stmt: SI LPAREN expr RPAREN $@1 LBRACE stmt_list RBRACE else_opt  */
#line 191 "patito.y"
    { cout << "[OK] Estructura IF analizada.\n"; }
#line 1383 "patito.tab.c"
    break;

  case 36: /* else_opt: %empty  */
#line 196 "patito.y"
    {
        // if no else, parchear el GOTOF con la siguiente posición
        int gotofIndex = saltoStack.top(); saltoStack.pop();
        patchCuadruplo(gotofIndex, to_string(obtenerProxCuadruplo()));
    }
#line 1393 "patito.tab.c"
    break;

  case 37: /* $@2: %empty  */
#line 202 "patito.y"
    {
        // si hay else, generar GOTO para saltar el else y parchear GOTOF
        generarCuadruplo("GOTO", "-", "-", "0");
        int gotoIndex = obtenerProxCuadruplo() - 1;
        int gotofIndex = saltoStack.top(); saltoStack.pop();
        patchCuadruplo(gotofIndex, to_string(obtenerProxCuadruplo()));
        saltoStack.push(gotoIndex);
    }
#line 1406 "patito.tab.c"
    break;

  case 38: /* else_opt: SINO $@2 LBRACE stmt_list RBRACE  */
#line 211 "patito.y"
    {
        int gotoIndex2 = saltoStack.top(); saltoStack.pop();
        patchCuadruplo(gotoIndex2, to_string(obtenerProxCuadruplo()));
    }
#line 1415 "patito.tab.c"
    break;

  case 39: /* $@3: %empty  */
#line 219 "patito.y"
    {
        // marcar inicio del loop
        int loopStart = obtenerProxCuadruplo();
        loopStartStack.push(loopStart);
    }
#line 1425 "patito.tab.c"
    break;

  case 40: /* $@4: %empty  */
#line 225 "patito.y"
    {
        // evaluar condición y crear GOTOF
        string cond = pilaOperandos.top(); pilaOperandos.pop();
        if (!pilaTipos.empty()) pilaTipos.pop();
        generarCuadruplo("GOTOF", cond, "-", "0");
        saltoStack.push(obtenerProxCuadruplo() - 1);
    }
#line 1437 "patito.tab.c"
    break;

  case 41: /* while_stmt: MIENTRAS LPAREN $@3 expr RPAREN $@4 LBRACE stmt_list RBRACE  */
#line 233 "patito.y"
    {
        int gotofIndex = saltoStack.top(); saltoStack.pop();
        int loopStart = loopStartStack.top(); loopStartStack.pop();
        // saltar de vuelta al inicio
        generarCuadruplo("GOTO", "-", "-", to_string(loopStart));
        // parchear el GOTOF para que salte después del loop
        patchCuadruplo(gotofIndex, to_string(obtenerProxCuadruplo()));
        cout << "[OK] Estructura WHILE analizada.\n";
    }
#line 1451 "patito.tab.c"
    break;

  case 43: /* write_stmt: IMPRIME LPAREN expr RPAREN SEMICOLON  */
#line 248 "patito.y"
    { cout << "[OK] Escritura/Impresión.\n"; }
#line 1457 "patito.tab.c"
    break;

  case 44: /* return_stmt: REGRESA expr SEMICOLON  */
#line 253 "patito.y"
    { cout << "[OK] RETURN procesado.\n"; }
#line 1463 "patito.tab.c"
    break;

  case 45: /* func_call_stmt: LLAMADA ID LPAREN arg_list_opt RPAREN SEMICOLON  */
#line 258 "patito.y"
    {
        if (functionDirectory.find((yyvsp[-4].sval)) == functionDirectory.end())
            cerr << "Error: función '" << (yyvsp[-4].sval) << "' no declarada.\n";
        else
            cout << "[OK] Llamada a función '" << (yyvsp[-4].sval) << "'.\n";
        free((yyvsp[-4].sval));
    }
#line 1475 "patito.tab.c"
    break;

  case 50: /* expr: CTE_ENT  */
#line 281 "patito.y"
      {
          int addr = addConstant(to_string((yyvsp[0].ival)), "entero");
          pilaOperandos.push(to_string(addr));
          pilaTipos.push("entero");
      }
#line 1485 "patito.tab.c"
    break;

  case 51: /* expr: CTE_FLOT  */
#line 287 "patito.y"
      {
          int addr = addConstant(to_string((yyvsp[0].dval)), "flotante");
          pilaOperandos.push(to_string(addr));
          pilaTipos.push("flotante");
      }
#line 1495 "patito.tab.c"
    break;

  case 52: /* expr: ID  */
#line 293 "patito.y"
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
#line 1510 "patito.tab.c"
    break;

  case 53: /* expr: LPAREN expr RPAREN  */
#line 304 "patito.y"
      { /* sin acción extra */ }
#line 1516 "patito.tab.c"
    break;

  case 54: /* expr: expr PLUS expr  */
#line 305 "patito.y"
                       { pilaOperadores.push("+"); generarOperacion(); }
#line 1522 "patito.tab.c"
    break;

  case 55: /* expr: expr MINUS expr  */
#line 306 "patito.y"
                       { pilaOperadores.push("-"); generarOperacion(); }
#line 1528 "patito.tab.c"
    break;

  case 56: /* expr: expr MULT expr  */
#line 307 "patito.y"
                       { pilaOperadores.push("*"); generarOperacion(); }
#line 1534 "patito.tab.c"
    break;

  case 57: /* expr: expr DIV expr  */
#line 308 "patito.y"
                       { pilaOperadores.push("/"); generarOperacion(); }
#line 1540 "patito.tab.c"
    break;

  case 58: /* expr: expr EQ expr  */
#line 309 "patito.y"
                       { pilaOperadores.push("=="); generarOperacion(); }
#line 1546 "patito.tab.c"
    break;

  case 59: /* expr: expr NEQ expr  */
#line 310 "patito.y"
                       { pilaOperadores.push("!="); generarOperacion(); }
#line 1552 "patito.tab.c"
    break;

  case 60: /* expr: expr LT expr  */
#line 311 "patito.y"
                       { pilaOperadores.push("<"); generarOperacion(); }
#line 1558 "patito.tab.c"
    break;

  case 61: /* expr: expr GT expr  */
#line 312 "patito.y"
                       { pilaOperadores.push(">"); generarOperacion(); }
#line 1564 "patito.tab.c"
    break;

  case 62: /* expr: expr LE expr  */
#line 313 "patito.y"
                       { pilaOperadores.push("<="); generarOperacion(); }
#line 1570 "patito.tab.c"
    break;

  case 63: /* expr: expr GE expr  */
#line 314 "patito.y"
                       { pilaOperadores.push(">="); generarOperacion(); }
#line 1576 "patito.tab.c"
    break;


#line 1580 "patito.tab.c"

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

#line 317 "patito.y"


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

/* ============================================================
   MAIN
   ============================================================ */

int main() {
    cout << "=== Analizador semántico de Patito ===\n";
    yyparse();
    return 0;
}
