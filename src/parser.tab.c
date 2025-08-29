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
#line 9 "parser.y"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

extern int yylex(void);
extern int yyparse(void);
extern FILE *yyin;
extern char *yytext;           /* from the lexer (flex) */
extern int LEXER_SILENT;      /* defined in lexer - controls lexer's printing */

void yyerror(const char *s);
int parse_errors = 0;

/* function to map token numbers to readable names */
const char *token_name(int tok);

#line 89 "parser.tab.c"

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

#include "parser.tab.h"
/* Symbol kind.  */
enum yysymbol_kind_t
{
  YYSYMBOL_YYEMPTY = -2,
  YYSYMBOL_YYEOF = 0,                      /* "end of file"  */
  YYSYMBOL_YYerror = 1,                    /* error  */
  YYSYMBOL_YYUNDEF = 2,                    /* "invalid token"  */
  YYSYMBOL_ELLIPSIS = 3,                   /* ELLIPSIS  */
  YYSYMBOL_ARGC = 4,                       /* ARGC  */
  YYSYMBOL_ARGV = 5,                       /* ARGV  */
  YYSYMBOL_KEYWORD_IF = 6,                 /* KEYWORD_IF  */
  YYSYMBOL_KEYWORD_ELSE = 7,               /* KEYWORD_ELSE  */
  YYSYMBOL_KEYWORD_FOR = 8,                /* KEYWORD_FOR  */
  YYSYMBOL_KEYWORD_WHILE = 9,              /* KEYWORD_WHILE  */
  YYSYMBOL_KEYWORD_DO = 10,                /* KEYWORD_DO  */
  YYSYMBOL_KEYWORD_SWITCH = 11,            /* KEYWORD_SWITCH  */
  YYSYMBOL_KEYWORD_CASE = 12,              /* KEYWORD_CASE  */
  YYSYMBOL_KEYWORD_DEFAULT = 13,           /* KEYWORD_DEFAULT  */
  YYSYMBOL_KEYWORD_BREAK = 14,             /* KEYWORD_BREAK  */
  YYSYMBOL_KEYWORD_CONTINUE = 15,          /* KEYWORD_CONTINUE  */
  YYSYMBOL_KEYWORD_GOTO = 16,              /* KEYWORD_GOTO  */
  YYSYMBOL_KEYWORD_RETURN = 17,            /* KEYWORD_RETURN  */
  YYSYMBOL_KEYWORD_UNTIL = 18,             /* KEYWORD_UNTIL  */
  YYSYMBOL_KEYWORD_CLASS = 19,             /* KEYWORD_CLASS  */
  YYSYMBOL_KEYWORD_PUBLIC = 20,            /* KEYWORD_PUBLIC  */
  YYSYMBOL_KEYWORD_PRIVATE = 21,           /* KEYWORD_PRIVATE  */
  YYSYMBOL_KEYWORD_PROTECTED = 22,         /* KEYWORD_PROTECTED  */
  YYSYMBOL_KEYWORD_NEW = 23,               /* KEYWORD_NEW  */
  YYSYMBOL_KEYWORD_DELETE = 24,            /* KEYWORD_DELETE  */
  YYSYMBOL_KEYWORD_MALLOC = 25,            /* KEYWORD_MALLOC  */
  YYSYMBOL_KEYWORD_CALLOC = 26,            /* KEYWORD_CALLOC  */
  YYSYMBOL_KEYWORD_REALLOC = 27,           /* KEYWORD_REALLOC  */
  YYSYMBOL_KEYWORD_FREE = 28,              /* KEYWORD_FREE  */
  YYSYMBOL_KEYWORD_ENUM = 29,              /* KEYWORD_ENUM  */
  YYSYMBOL_KEYWORD_USING = 30,             /* KEYWORD_USING  */
  YYSYMBOL_KEYWORD_NAMESPACE = 31,         /* KEYWORD_NAMESPACE  */
  YYSYMBOL_KEYWORD_VIRTUAL = 32,           /* KEYWORD_VIRTUAL  */
  YYSYMBOL_KEYWORD_OVERRIDE = 33,          /* KEYWORD_OVERRIDE  */
  YYSYMBOL_KEYWORD_FINAL = 34,             /* KEYWORD_FINAL  */
  YYSYMBOL_KEYWORD_LAMBDA = 35,            /* KEYWORD_LAMBDA  */
  YYSYMBOL_KEYWORD_NULLPTR = 36,           /* KEYWORD_NULLPTR  */
  YYSYMBOL_KEYWORD_NULL = 37,              /* KEYWORD_NULL  */
  YYSYMBOL_KEYWORD_TRUE = 38,              /* KEYWORD_TRUE  */
  YYSYMBOL_KEYWORD_FALSE = 39,             /* KEYWORD_FALSE  */
  YYSYMBOL_KEYWORD_STATIC = 40,            /* KEYWORD_STATIC  */
  YYSYMBOL_KEYWORD_EXTERN = 41,            /* KEYWORD_EXTERN  */
  YYSYMBOL_KEYWORD_CONST = 42,             /* KEYWORD_CONST  */
  YYSYMBOL_KEYWORD_VOLATILE = 43,          /* KEYWORD_VOLATILE  */
  YYSYMBOL_KEYWORD_STRUCT = 44,            /* KEYWORD_STRUCT  */
  YYSYMBOL_KEYWORD_UNION = 45,             /* KEYWORD_UNION  */
  YYSYMBOL_KEYWORD_TYPEDEF = 46,           /* KEYWORD_TYPEDEF  */
  YYSYMBOL_KEYWORD_SIZEOF = 47,            /* KEYWORD_SIZEOF  */
  YYSYMBOL_IO_PRINTF = 48,                 /* IO_PRINTF  */
  YYSYMBOL_IO_SCANF = 49,                  /* IO_SCANF  */
  YYSYMBOL_IO_FOPEN = 50,                  /* IO_FOPEN  */
  YYSYMBOL_IO_FCLOSE = 51,                 /* IO_FCLOSE  */
  YYSYMBOL_IO_FREAD = 52,                  /* IO_FREAD  */
  YYSYMBOL_IO_FWRITE = 53,                 /* IO_FWRITE  */
  YYSYMBOL_IO_FPRINTF = 54,                /* IO_FPRINTF  */
  YYSYMBOL_IO_FSCANF = 55,                 /* IO_FSCANF  */
  YYSYMBOL_TYPE_INT = 56,                  /* TYPE_INT  */
  YYSYMBOL_TYPE_CHAR = 57,                 /* TYPE_CHAR  */
  YYSYMBOL_TYPE_BOOL = 58,                 /* TYPE_BOOL  */
  YYSYMBOL_TYPE_SHORT = 59,                /* TYPE_SHORT  */
  YYSYMBOL_TYPE_LONG = 60,                 /* TYPE_LONG  */
  YYSYMBOL_TYPE_FLOAT = 61,                /* TYPE_FLOAT  */
  YYSYMBOL_TYPE_DOUBLE = 62,               /* TYPE_DOUBLE  */
  YYSYMBOL_TYPE_VOID = 63,                 /* TYPE_VOID  */
  YYSYMBOL_TYPE_UNSIGNED = 64,             /* TYPE_UNSIGNED  */
  YYSYMBOL_TYPE_AUTO = 65,                 /* TYPE_AUTO  */
  YYSYMBOL_NUMBER_HEX = 66,                /* NUMBER_HEX  */
  YYSYMBOL_NUMBER_OCT = 67,                /* NUMBER_OCT  */
  YYSYMBOL_NUMBER_FLOAT = 68,              /* NUMBER_FLOAT  */
  YYSYMBOL_NUMBER_INT = 69,                /* NUMBER_INT  */
  YYSYMBOL_IDENTIFIER = 70,                /* IDENTIFIER  */
  YYSYMBOL_CHAR = 71,                      /* CHAR  */
  YYSYMBOL_STRING = 72,                    /* STRING  */
  YYSYMBOL_UNMATCHED_CHAR = 73,            /* UNMATCHED_CHAR  */
  YYSYMBOL_UNMATCHED_STRING = 74,          /* UNMATCHED_STRING  */
  YYSYMBOL_INCREMENT_OP = 75,              /* INCREMENT_OP  */
  YYSYMBOL_DECREMENT_OP = 76,              /* DECREMENT_OP  */
  YYSYMBOL_EQUALITY_OP = 77,               /* EQUALITY_OP  */
  YYSYMBOL_INEQUALITY_OP = 78,             /* INEQUALITY_OP  */
  YYSYMBOL_LESS_EQUAL_OP = 79,             /* LESS_EQUAL_OP  */
  YYSYMBOL_GREATER_EQUAL_OP = 80,          /* GREATER_EQUAL_OP  */
  YYSYMBOL_ASSIGNMENT_OP = 81,             /* ASSIGNMENT_OP  */
  YYSYMBOL_PLUS_ASSIGN_OP = 82,            /* PLUS_ASSIGN_OP  */
  YYSYMBOL_MINUS_ASSIGN_OP = 83,           /* MINUS_ASSIGN_OP  */
  YYSYMBOL_MUL_ASSIGN_OP = 84,             /* MUL_ASSIGN_OP  */
  YYSYMBOL_DIV_ASSIGN_OP = 85,             /* DIV_ASSIGN_OP  */
  YYSYMBOL_MOD_ASSIGN_OP = 86,             /* MOD_ASSIGN_OP  */
  YYSYMBOL_AND_ASSIGN_OP = 87,             /* AND_ASSIGN_OP  */
  YYSYMBOL_OR_ASSIGN_OP = 88,              /* OR_ASSIGN_OP  */
  YYSYMBOL_XOR_ASSIGN_OP = 89,             /* XOR_ASSIGN_OP  */
  YYSYMBOL_LEFT_SHIFT_ASSIGN_OP = 90,      /* LEFT_SHIFT_ASSIGN_OP  */
  YYSYMBOL_RIGHT_SHIFT_ASSIGN_OP = 91,     /* RIGHT_SHIFT_ASSIGN_OP  */
  YYSYMBOL_LEFT_SHIFT_OP = 92,             /* LEFT_SHIFT_OP  */
  YYSYMBOL_RIGHT_SHIFT_OP = 93,            /* RIGHT_SHIFT_OP  */
  YYSYMBOL_LOGICAL_AND_OP = 94,            /* LOGICAL_AND_OP  */
  YYSYMBOL_LOGICAL_OR_OP = 95,             /* LOGICAL_OR_OP  */
  YYSYMBOL_LOGICAL_NOT_OP = 96,            /* LOGICAL_NOT_OP  */
  YYSYMBOL_BITWISE_AND_OP = 97,            /* BITWISE_AND_OP  */
  YYSYMBOL_BITWISE_OR_OP = 98,             /* BITWISE_OR_OP  */
  YYSYMBOL_BITWISE_XOR_OP = 99,            /* BITWISE_XOR_OP  */
  YYSYMBOL_BITWISE_COMPLEMENT = 100,       /* BITWISE_COMPLEMENT  */
  YYSYMBOL_LESS_THAN = 101,                /* LESS_THAN  */
  YYSYMBOL_GREATER_THAN = 102,             /* GREATER_THAN  */
  YYSYMBOL_PLUS_OP = 103,                  /* PLUS_OP  */
  YYSYMBOL_MINUS_OP = 104,                 /* MINUS_OP  */
  YYSYMBOL_MULTIPLY_OP = 105,              /* MULTIPLY_OP  */
  YYSYMBOL_DIVIDE_OP = 106,                /* DIVIDE_OP  */
  YYSYMBOL_MODULO_OP = 107,                /* MODULO_OP  */
  YYSYMBOL_COMMA = 108,                    /* COMMA  */
  YYSYMBOL_SEMICOLON = 109,                /* SEMICOLON  */
  YYSYMBOL_LEFT_PAREN = 110,               /* LEFT_PAREN  */
  YYSYMBOL_RIGHT_PAREN = 111,              /* RIGHT_PAREN  */
  YYSYMBOL_LEFT_BRACE = 112,               /* LEFT_BRACE  */
  YYSYMBOL_RIGHT_BRACE = 113,              /* RIGHT_BRACE  */
  YYSYMBOL_LEFT_BRACKET = 114,             /* LEFT_BRACKET  */
  YYSYMBOL_RIGHT_BRACKET = 115,            /* RIGHT_BRACKET  */
  YYSYMBOL_DOT = 116,                      /* DOT  */
  YYSYMBOL_ARROW_OP = 117,                 /* ARROW_OP  */
  YYSYMBOL_SCOPE = 118,                    /* SCOPE  */
  YYSYMBOL_COLON = 119,                    /* COLON  */
  YYSYMBOL_QUESTION_MARK = 120,            /* QUESTION_MARK  */
  YYSYMBOL_NEWLINE = 121,                  /* NEWLINE  */
  YYSYMBOL_WHITESPACE = 122,               /* WHITESPACE  */
  YYSYMBOL_TOKEN_UNKNOWN = 123,            /* TOKEN_UNKNOWN  */
  YYSYMBOL_UPLUS = 124,                    /* UPLUS  */
  YYSYMBOL_UMINUS = 125,                   /* UMINUS  */
  YYSYMBOL_ADDROF = 126,                   /* ADDROF  */
  YYSYMBOL_DEREF = 127,                    /* DEREF  */
  YYSYMBOL_INCR = 128,                     /* INCR  */
  YYSYMBOL_DECR = 129,                     /* DECR  */
  YYSYMBOL_YYACCEPT = 130,                 /* $accept  */
  YYSYMBOL_translation_unit = 131,         /* translation_unit  */
  YYSYMBOL_external_declaration = 132,     /* external_declaration  */
  YYSYMBOL_function_definition = 133,      /* function_definition  */
  YYSYMBOL_declaration = 134,              /* declaration  */
  YYSYMBOL_declaration_specifiers = 135,   /* declaration_specifiers  */
  YYSYMBOL_init_declarator_list = 136,     /* init_declarator_list  */
  YYSYMBOL_init_declarator = 137,          /* init_declarator  */
  YYSYMBOL_initializer = 138,              /* initializer  */
  YYSYMBOL_initializer_list = 139,         /* initializer_list  */
  YYSYMBOL_declarator = 140,               /* declarator  */
  YYSYMBOL_pointer = 141,                  /* pointer  */
  YYSYMBOL_direct_declarator = 142,        /* direct_declarator  */
  YYSYMBOL_parameter_list_opt = 143,       /* parameter_list_opt  */
  YYSYMBOL_parameter_list = 144,           /* parameter_list  */
  YYSYMBOL_parameter_declaration = 145,    /* parameter_declaration  */
  YYSYMBOL_type_specifier = 146,           /* type_specifier  */
  YYSYMBOL_compound_statement = 147,       /* compound_statement  */
  YYSYMBOL_block_item_list = 148,          /* block_item_list  */
  YYSYMBOL_block_item = 149,               /* block_item  */
  YYSYMBOL_statement = 150,                /* statement  */
  YYSYMBOL_labeled_statement = 151,        /* labeled_statement  */
  YYSYMBOL_constant_expression = 152,      /* constant_expression  */
  YYSYMBOL_expression_statement = 153,     /* expression_statement  */
  YYSYMBOL_selection_statement = 154,      /* selection_statement  */
  YYSYMBOL_iteration_statement = 155,      /* iteration_statement  */
  YYSYMBOL_jump_statement = 156,           /* jump_statement  */
  YYSYMBOL_expression = 157,               /* expression  */
  YYSYMBOL_assignment_expression = 158,    /* assignment_expression  */
  YYSYMBOL_conditional_expression = 159,   /* conditional_expression  */
  YYSYMBOL_logical_or_expression = 160,    /* logical_or_expression  */
  YYSYMBOL_logical_and_expression = 161,   /* logical_and_expression  */
  YYSYMBOL_bitwise_or_expression = 162,    /* bitwise_or_expression  */
  YYSYMBOL_bitwise_xor_expression = 163,   /* bitwise_xor_expression  */
  YYSYMBOL_bitwise_and_expression = 164,   /* bitwise_and_expression  */
  YYSYMBOL_equality_expression = 165,      /* equality_expression  */
  YYSYMBOL_relational_expression = 166,    /* relational_expression  */
  YYSYMBOL_shift_expression = 167,         /* shift_expression  */
  YYSYMBOL_additive_expression = 168,      /* additive_expression  */
  YYSYMBOL_multiplicative_expression = 169, /* multiplicative_expression  */
  YYSYMBOL_cast_expression = 170,          /* cast_expression  */
  YYSYMBOL_unary_expression = 171,         /* unary_expression  */
  YYSYMBOL_postfix_expression = 172,       /* postfix_expression  */
  YYSYMBOL_argument_expression_list_opt = 173, /* argument_expression_list_opt  */
  YYSYMBOL_argument_expression_list = 174, /* argument_expression_list  */
  YYSYMBOL_primary_expression = 175        /* primary_expression  */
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
typedef yytype_int16 yy_state_t;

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

#if 1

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
#endif /* 1 */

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
#define YYFINAL  25
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   1414

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  130
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  46
/* YYNRULES -- Number of rules.  */
#define YYNRULES  185
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  346

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   384


/* YYTRANSLATE(TOKEN-NUM) -- Symbol number corresponding to TOKEN-NUM
   as returned by yylex, with out-of-bounds checking.  */
#define YYTRANSLATE(YYX)                                \
  (0 <= (YYX) && (YYX) <= YYMAXUTOK                     \
   ? YY_CAST (yysymbol_kind_t, yytranslate[YYX])        \
   : YYSYMBOL_YYUNDEF)

/* YYTRANSLATE[TOKEN-NUM] -- Symbol number corresponding to TOKEN-NUM
   as returned by yylex.  */
static const yytype_uint8 yytranslate[] =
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
      35,    36,    37,    38,    39,    40,    41,    42,    43,    44,
      45,    46,    47,    48,    49,    50,    51,    52,    53,    54,
      55,    56,    57,    58,    59,    60,    61,    62,    63,    64,
      65,    66,    67,    68,    69,    70,    71,    72,    73,    74,
      75,    76,    77,    78,    79,    80,    81,    82,    83,    84,
      85,    86,    87,    88,    89,    90,    91,    92,    93,    94,
      95,    96,    97,    98,    99,   100,   101,   102,   103,   104,
     105,   106,   107,   108,   109,   110,   111,   112,   113,   114,
     115,   116,   117,   118,   119,   120,   121,   122,   123,   124,
     125,   126,   127,   128,   129
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_int16 yyrline[] =
{
       0,   115,   115,   116,   117,   121,   122,   126,   132,   133,
     134,   138,   139,   140,   141,   142,   143,   147,   148,   152,
     153,   154,   155,   156,   157,   158,   159,   160,   161,   162,
     163,   167,   168,   169,   173,   174,   180,   181,   185,   186,
     187,   188,   192,   193,   194,   195,   196,   200,   201,   205,
     206,   207,   211,   212,   218,   219,   220,   221,   222,   223,
     224,   225,   226,   227,   228,   229,   230,   236,   237,   241,
     242,   246,   247,   251,   252,   253,   254,   255,   256,   257,
     261,   262,   263,   267,   276,   277,   281,   282,   283,   287,
     288,   289,   290,   291,   292,   296,   297,   298,   299,   300,
     306,   307,   311,   312,   313,   314,   315,   316,   317,   318,
     319,   320,   321,   322,   326,   327,   331,   332,   336,   337,
     341,   342,   346,   347,   351,   352,   356,   357,   358,   362,
     363,   364,   365,   366,   370,   371,   372,   376,   377,   378,
     382,   383,   384,   385,   389,   390,   394,   395,   396,   397,
     398,   399,   400,   401,   402,   403,   404,   408,   409,   410,
     411,   412,   413,   414,   418,   419,   423,   424,   428,   429,
     430,   431,   432,   433,   434,   435,   436,   437,   438,   439,
     440,   441,   442,   443,   444,   445
};
#endif

/** Accessing symbol of state STATE.  */
#define YY_ACCESSING_SYMBOL(State) YY_CAST (yysymbol_kind_t, yystos[State])

#if 1
/* The user-facing name of the symbol whose (internal) number is
   YYSYMBOL.  No bounds checking.  */
static const char *yysymbol_name (yysymbol_kind_t yysymbol) YY_ATTRIBUTE_UNUSED;

/* YYTNAME[SYMBOL-NUM] -- String name of the symbol SYMBOL-NUM.
   First, the terminals, then, starting at YYNTOKENS, nonterminals.  */
static const char *const yytname[] =
{
  "\"end of file\"", "error", "\"invalid token\"", "ELLIPSIS", "ARGC",
  "ARGV", "KEYWORD_IF", "KEYWORD_ELSE", "KEYWORD_FOR", "KEYWORD_WHILE",
  "KEYWORD_DO", "KEYWORD_SWITCH", "KEYWORD_CASE", "KEYWORD_DEFAULT",
  "KEYWORD_BREAK", "KEYWORD_CONTINUE", "KEYWORD_GOTO", "KEYWORD_RETURN",
  "KEYWORD_UNTIL", "KEYWORD_CLASS", "KEYWORD_PUBLIC", "KEYWORD_PRIVATE",
  "KEYWORD_PROTECTED", "KEYWORD_NEW", "KEYWORD_DELETE", "KEYWORD_MALLOC",
  "KEYWORD_CALLOC", "KEYWORD_REALLOC", "KEYWORD_FREE", "KEYWORD_ENUM",
  "KEYWORD_USING", "KEYWORD_NAMESPACE", "KEYWORD_VIRTUAL",
  "KEYWORD_OVERRIDE", "KEYWORD_FINAL", "KEYWORD_LAMBDA", "KEYWORD_NULLPTR",
  "KEYWORD_NULL", "KEYWORD_TRUE", "KEYWORD_FALSE", "KEYWORD_STATIC",
  "KEYWORD_EXTERN", "KEYWORD_CONST", "KEYWORD_VOLATILE", "KEYWORD_STRUCT",
  "KEYWORD_UNION", "KEYWORD_TYPEDEF", "KEYWORD_SIZEOF", "IO_PRINTF",
  "IO_SCANF", "IO_FOPEN", "IO_FCLOSE", "IO_FREAD", "IO_FWRITE",
  "IO_FPRINTF", "IO_FSCANF", "TYPE_INT", "TYPE_CHAR", "TYPE_BOOL",
  "TYPE_SHORT", "TYPE_LONG", "TYPE_FLOAT", "TYPE_DOUBLE", "TYPE_VOID",
  "TYPE_UNSIGNED", "TYPE_AUTO", "NUMBER_HEX", "NUMBER_OCT", "NUMBER_FLOAT",
  "NUMBER_INT", "IDENTIFIER", "CHAR", "STRING", "UNMATCHED_CHAR",
  "UNMATCHED_STRING", "INCREMENT_OP", "DECREMENT_OP", "EQUALITY_OP",
  "INEQUALITY_OP", "LESS_EQUAL_OP", "GREATER_EQUAL_OP", "ASSIGNMENT_OP",
  "PLUS_ASSIGN_OP", "MINUS_ASSIGN_OP", "MUL_ASSIGN_OP", "DIV_ASSIGN_OP",
  "MOD_ASSIGN_OP", "AND_ASSIGN_OP", "OR_ASSIGN_OP", "XOR_ASSIGN_OP",
  "LEFT_SHIFT_ASSIGN_OP", "RIGHT_SHIFT_ASSIGN_OP", "LEFT_SHIFT_OP",
  "RIGHT_SHIFT_OP", "LOGICAL_AND_OP", "LOGICAL_OR_OP", "LOGICAL_NOT_OP",
  "BITWISE_AND_OP", "BITWISE_OR_OP", "BITWISE_XOR_OP",
  "BITWISE_COMPLEMENT", "LESS_THAN", "GREATER_THAN", "PLUS_OP", "MINUS_OP",
  "MULTIPLY_OP", "DIVIDE_OP", "MODULO_OP", "COMMA", "SEMICOLON",
  "LEFT_PAREN", "RIGHT_PAREN", "LEFT_BRACE", "RIGHT_BRACE", "LEFT_BRACKET",
  "RIGHT_BRACKET", "DOT", "ARROW_OP", "SCOPE", "COLON", "QUESTION_MARK",
  "NEWLINE", "WHITESPACE", "TOKEN_UNKNOWN", "UPLUS", "UMINUS", "ADDROF",
  "DEREF", "INCR", "DECR", "$accept", "translation_unit",
  "external_declaration", "function_definition", "declaration",
  "declaration_specifiers", "init_declarator_list", "init_declarator",
  "initializer", "initializer_list", "declarator", "pointer",
  "direct_declarator", "parameter_list_opt", "parameter_list",
  "parameter_declaration", "type_specifier", "compound_statement",
  "block_item_list", "block_item", "statement", "labeled_statement",
  "constant_expression", "expression_statement", "selection_statement",
  "iteration_statement", "jump_statement", "expression",
  "assignment_expression", "conditional_expression",
  "logical_or_expression", "logical_and_expression",
  "bitwise_or_expression", "bitwise_xor_expression",
  "bitwise_and_expression", "equality_expression", "relational_expression",
  "shift_expression", "additive_expression", "multiplicative_expression",
  "cast_expression", "unary_expression", "postfix_expression",
  "argument_expression_list_opt", "argument_expression_list",
  "primary_expression", YY_NULLPTR
};

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  return yytname[yysymbol];
}
#endif

#define YYPACT_NINF (-203)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-3)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
     165,   -63,    -3,    13,    23,  -203,  -203,  -203,  -203,  -203,
    -203,  -203,  -203,  -203,  -203,   457,  -203,  -203,  -203,   654,
    -203,  -203,  -203,  -203,  -203,  -203,  -203,  -203,  -203,  -203,
    -203,  -203,   -26,  -203,   -47,   -34,  -203,   501,   -53,   -37,
    -203,   -81,  -203,    -6,   -47,  -203,   804,   804,   804,   804,
     804,   804,   804,   804,   804,   804,   804,   272,  -203,   -37,
     644,   -54,  -203,  -203,  -203,   209,  -203,  -203,  -203,  -203,
    1164,   -19,    10,    31,    40,    52,    85,    89,    90,  -203,
    -203,  -203,  -203,  -203,  1234,  1234,  1234,  1234,  1234,  1234,
    1234,  1234,   582,   804,  -203,  -203,  -203,   -51,    96,   107,
      84,   110,    21,     6,    17,    78,    73,  -203,   578,   -20,
    -203,  -203,  -203,  -203,  -203,  -203,  -203,  -203,  -203,  -203,
    -203,    99,   101,   102,   103,   428,   104,  1304,    97,   106,
     108,   148,  1014,   100,  -203,  -203,  -203,   654,  -203,   350,
    -203,  -203,  -203,  -203,  -203,  -203,  -203,    77,  -203,   691,
     109,   123,  -203,   117,  -203,   582,  -203,  1304,  1304,  1304,
    1304,  1304,  1304,  1304,  1304,  1304,  -203,  -203,  -203,  -203,
    -203,  -203,  -203,  -203,   122,    32,  -203,   -24,  1304,  1304,
    1304,  1304,  1304,  1304,  1304,  1304,  1304,  1304,  1304,  1304,
    1304,  1304,  1304,  1304,  1304,  1304,  1304,  1304,  1304,  1304,
    1304,  1304,  1304,  1304,  1304,  1304,  1304,  1304,  -203,  -203,
    1304,  1304,   166,   167,  -203,  1304,   505,  1304,   126,   229,
    1304,   121,  -203,  -203,   428,  -203,  -203,   132,  -203,    80,
     428,  -203,  -203,  1304,  -203,  -203,  -203,   763,  -203,   131,
    -203,   133,   135,   134,   138,   140,   141,   142,   143,   145,
    1304,  -203,   734,  -203,    96,   -38,   107,    84,   110,    21,
       6,     6,    17,    17,    17,    17,    78,    78,    73,    73,
    -203,  -203,  -203,  -203,  -203,  -203,  -203,  -203,  -203,  -203,
    -203,  -203,  -203,  -203,   149,   -43,  -203,  -203,    37,  1089,
    1089,    38,  -203,   136,    59,   428,  -203,  -203,  -203,  -203,
    -203,  -203,  -203,  -203,  -203,  1304,  -203,  -203,  -203,  -203,
    -203,  -203,  -203,  -203,  -203,  -203,  1304,  -203,  -203,   428,
     874,   944,   428,  1304,   428,  -203,  -203,  -203,   255,   428,
      60,   428,    65,  -203,    66,  -203,   428,  -203,   428,  -203,
     428,   155,  -203,  -203,  -203,  -203
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_uint8 yydefact[] =
{
       0,     0,     0,     0,     0,    54,    57,    61,    60,    59,
      55,    56,    58,    63,    62,     0,     4,     5,     6,     0,
      11,    10,    66,    64,    65,     1,     3,    14,    15,    13,
      16,    42,    38,     9,     0,     0,    17,    19,     0,    37,
      12,    40,    39,     0,     0,     8,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     7,    36,
      47,     0,    41,    43,    18,    19,   176,   175,   173,   174,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   170,
     169,   168,   172,   171,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,    20,    31,   102,   114,   116,   118,
     120,   122,   124,   126,   129,   134,   137,   140,   144,   146,
     157,    21,    22,    23,    24,    25,    26,    27,    28,    29,
      30,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   168,    84,    67,    71,     0,    74,     0,
      69,    72,    73,    75,    76,    77,    78,     0,   100,    53,
       0,    48,    49,     0,    44,     0,   155,   164,   164,   164,
     164,   164,   164,   164,   164,     0,   147,   148,   149,   153,
     150,   151,   152,   154,     0,     0,    34,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   162,   163,
     164,     0,     0,     0,    10,     0,     0,     0,     0,     0,
       0,     0,    83,   144,     0,    97,    96,     0,    98,     0,
       0,    68,    70,     0,    85,    52,    46,     0,    45,     0,
     166,     0,   165,     0,     0,     0,     0,     0,     0,     0,
       0,   177,     0,    32,   117,     0,   119,   121,   123,   125,
     127,   128,   132,   133,   130,   131,   135,   136,   138,   139,
     141,   142,   143,   103,   104,   105,   106,   107,   108,   109,
     110,   111,   112,   113,     0,     0,   160,   161,     0,     0,
       0,     0,    79,     0,     0,     0,    81,    95,    99,    82,
     101,    51,    50,   156,   178,     0,   179,   180,   181,   182,
     183,   184,   185,   145,    33,    35,     0,   158,   159,     0,
       0,     0,     0,     0,     0,    80,   167,   115,    86,     0,
       0,     0,     0,    89,     0,    88,     0,    93,     0,    91,
       0,     0,    87,    94,    92,    90
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
    -203,  -203,   250,  -203,   -44,    18,  -203,   222,   -13,  -203,
      26,    30,   231,  -203,  -203,    34,    47,   230,  -203,   137,
     -61,  -203,  -203,  -202,  -203,  -203,  -203,   -73,   -46,  -115,
    -203,    94,   124,    93,   120,   129,     8,   -85,     7,    11,
    -174,   -59,  -203,  -110,  -203,  -203
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_uint8 yydefgoto[] =
{
       0,    15,    16,    17,    18,   137,    35,    36,    94,   177,
      65,    38,    39,   150,   151,   152,    20,   138,   139,   140,
     141,   142,   221,   143,   144,   145,   146,   147,   148,    96,
      97,    98,    99,   100,   101,   102,   103,   104,   105,   106,
     107,   108,   109,   241,   242,   110
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
      95,    95,    95,    95,    95,    95,    95,    95,    95,    95,
      95,   156,   222,   136,   290,   153,    41,    31,    19,   175,
     270,   271,   272,    31,    32,   166,   167,   168,   169,   170,
     171,   172,   173,    19,   111,   112,   113,   114,   115,   116,
     117,   118,   119,   120,   178,    37,    21,    95,   243,   244,
     245,   246,   247,   248,   249,   208,   209,    34,    32,   229,
      43,   154,    42,    34,   219,   233,    40,    22,   223,   179,
     233,    62,   318,    60,    44,    45,   313,    61,   149,    32,
     176,   316,   175,    23,   252,   186,   187,   320,   321,   253,
     210,   157,   175,    24,   211,   136,   212,   213,   184,   185,
     284,   262,   263,   264,   265,    63,   255,   188,   189,   190,
     191,   240,   240,   240,   240,   240,   240,   240,   240,   223,
     158,   223,   223,   223,   223,   223,   223,   223,   223,   223,
     223,   223,   223,   223,   223,   223,   223,   223,   285,   174,
     233,   159,   288,   251,   291,   233,   233,   294,   319,   322,
     160,   273,   274,   275,   276,   277,   278,   279,   280,   281,
     282,   283,   161,   296,   240,    -2,     1,   233,   233,   299,
     324,   338,   289,   233,   233,   235,   340,   341,   194,   195,
     196,   192,   193,   182,    40,   233,   234,   300,   233,   298,
     180,   223,   260,   261,     2,   162,    40,   266,   267,   163,
     164,   327,   239,   268,   269,   181,    95,   183,   214,     3,
       4,   215,   216,   217,   220,   225,   224,   226,   227,   230,
     236,     5,     6,     7,     8,     9,    10,    11,    12,    13,
      14,   237,   238,   250,   325,   292,   286,   287,   293,   315,
     295,   297,   303,   305,   304,   306,   323,   330,   332,   307,
     334,   308,   309,   310,   311,   149,   312,   223,   328,   326,
     317,   333,   336,   335,   345,    26,    64,    58,   337,    59,
     339,   302,   254,   121,   257,   342,   232,   343,   122,   344,
     123,   124,   125,   126,   127,   128,   129,   130,   131,   132,
      46,    47,    48,    49,    50,    51,    52,    53,    54,    55,
      56,     2,   258,     0,   256,     0,     0,     0,    66,    67,
      68,    69,   259,     0,     0,     0,     3,     4,     0,    70,
      71,    72,    73,    74,    75,    76,    77,    78,     5,     6,
       7,     8,     9,    10,    11,    12,    13,    14,     0,     0,
      79,    80,   133,    82,    83,     0,     0,    84,    85,     0,
       0,   121,     0,     0,     0,     0,   122,     0,   123,   124,
     125,   126,   127,   128,   129,   130,   131,   132,    86,    87,
       0,     0,    88,     0,     0,    89,    90,    91,     0,     2,
       0,   134,    92,     0,    57,   135,    66,    67,    68,    69,
       0,     0,     0,     0,     3,     4,     0,    70,    71,    72,
      73,    74,    75,    76,    77,    78,     5,     6,     7,     8,
       9,    10,    11,    12,    13,    14,     0,     0,    79,    80,
     133,    82,    83,     0,     0,    84,    85,     0,     0,   218,
       0,     0,     0,     0,   122,     0,   123,   124,   125,   126,
     127,   128,   129,   130,   131,   132,    86,    87,     0,     0,
      88,     0,     0,    89,    90,    91,     0,    25,     1,   134,
      92,     0,    57,   231,    66,    67,    68,    69,     0,     0,
       0,     0,     0,     0,     0,    70,    71,    72,    73,    74,
      75,    76,    77,    78,     0,     0,     2,     0,     0,     0,
       0,     0,     0,     0,     0,     0,    79,    80,   133,    82,
      83,     3,     4,    84,    85,     0,     1,     0,     0,     0,
       0,     0,     0,     5,     6,     7,     8,     9,    10,    11,
      12,    13,    14,     0,    86,    87,     0,     0,    88,     0,
       0,    89,    90,    91,     2,     0,     0,   134,    92,     0,
      57,    66,    67,    68,    69,     0,     0,     0,     0,     3,
       4,     0,    70,    71,    72,    73,    74,    75,    76,    77,
      78,     5,     6,     7,     8,     9,    10,    11,    12,    13,
      14,     0,     0,    79,    80,    81,    82,    83,     0,     0,
      84,    85,    46,    47,    48,    49,    50,    51,    52,    53,
      54,    55,    56,     0,     0,     0,     0,     0,     0,     0,
       0,    86,    87,     0,     0,    88,     0,     0,    89,    90,
      91,     2,     0,    57,   134,    92,     0,     0,    66,    67,
      68,    69,     0,     0,     0,     0,     3,     4,     0,    70,
      71,    72,    73,    74,    75,    76,    77,    78,     5,     6,
       7,     8,     9,    10,    11,    12,    13,    14,     0,     0,
      79,    80,    81,    82,    83,     0,     0,    84,    85,   197,
     198,   199,   200,   201,   202,   203,   204,   205,   206,   207,
       0,     0,     0,     2,     0,     0,     0,     0,    86,    87,
       0,     0,    88,     2,     0,    89,    90,    91,     3,     4,
       0,     0,    92,     0,    27,    28,    29,     0,     3,     4,
       5,     6,     7,     8,     9,    10,    11,    12,    13,    14,
       5,     6,     7,     8,     9,    10,    11,    12,    30,    14,
       2,     0,     0,     0,    31,     0,     0,     0,     0,     0,
       0,    27,    28,    29,     0,     3,     4,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     5,     6,     7,
       8,     9,    10,    11,    12,    30,    14,     0,     0,    32,
       0,    31,     0,    33,    34,     0,   301,     0,     0,     0,
      66,    67,    68,    69,     0,     0,     0,     0,     0,     0,
       0,    70,    71,    72,    73,    74,    75,    76,    77,    78,
       0,     0,     2,     0,     0,     0,    32,     0,     0,     0,
       0,    34,    79,    80,    81,    82,    83,     3,     4,    84,
      85,     0,     0,     0,     0,     0,     0,     0,     0,     5,
       6,     7,     8,     9,    10,    11,    12,    13,    14,     0,
      86,    87,     0,     0,    88,     0,     0,    89,    90,    91,
      66,    67,    68,    69,    92,     0,    93,   314,     0,     0,
       0,    70,    71,    72,    73,    74,    75,    76,    77,    78,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,    79,    80,    81,    82,    83,     0,     0,    84,
      85,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
      86,    87,     0,     0,    88,     0,     0,    89,    90,    91,
      66,    67,    68,    69,    92,     0,    93,     0,     0,     0,
       0,    70,    71,    72,    73,    74,    75,    76,    77,    78,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,    79,    80,    81,    82,    83,     0,     0,    84,
      85,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
      86,    87,     0,     0,    88,     0,     0,    89,    90,    91,
      66,    67,    68,    69,    92,   329,     0,     0,     0,     0,
       0,    70,    71,    72,    73,    74,    75,    76,    77,    78,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,    79,    80,    81,    82,    83,     0,     0,    84,
      85,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
      86,    87,     0,     0,    88,     0,     0,    89,    90,    91,
      66,    67,    68,    69,    92,   331,     0,     0,     0,     0,
       0,    70,    71,    72,    73,    74,    75,    76,    77,    78,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,    79,    80,    81,    82,    83,     0,     0,    84,
      85,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
      86,    87,     0,     0,    88,     0,     0,    89,    90,    91,
       0,     0,     0,   228,    92,    66,    67,    68,    69,     0,
       0,     0,     0,     0,     0,     0,    70,    71,    72,    73,
      74,    75,    76,    77,    78,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,    79,    80,    81,
      82,    83,     0,     0,    84,    85,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,    86,    87,     0,     0,    88,
       0,     0,    89,    90,    91,     0,     0,     0,   134,    92,
      66,    67,    68,    69,     0,     0,     0,     0,     0,     0,
       0,    70,    71,    72,    73,    74,    75,    76,    77,    78,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,    79,    80,    81,    82,    83,     0,     0,    84,
      85,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
      86,    87,     0,     0,    88,     0,     0,    89,    90,    91,
      66,    67,    68,    69,   155,     0,     0,     0,     0,     0,
       0,    70,    71,    72,    73,    74,    75,    76,    77,    78,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,    79,    80,    81,    82,    83,     0,     0,    84,
      85,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
      86,    87,     0,     0,    88,     0,     0,    89,    90,    91,
      66,    67,    68,    69,   165,     0,     0,     0,     0,     0,
       0,    70,    71,    72,    73,    74,    75,    76,    77,    78,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,    79,    80,    81,    82,    83,     0,     0,    84,
      85,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
      86,    87,     0,     0,    88,     0,     0,    89,    90,    91,
       0,     0,     0,     0,    92
};

static const yytype_int16 yycheck[] =
{
      46,    47,    48,    49,    50,    51,    52,    53,    54,    55,
      56,    70,   127,    57,   216,    69,    42,    70,     0,    92,
     194,   195,   196,    70,   105,    84,    85,    86,    87,    88,
      89,    90,    91,    15,    47,    48,    49,    50,    51,    52,
      53,    54,    55,    56,    95,    19,   109,    93,   158,   159,
     160,   161,   162,   163,   164,    75,    76,   110,   105,   132,
      34,   115,    32,   110,   125,   108,    19,    70,   127,   120,
     108,    41,   115,   110,   108,   109,   250,   114,    60,   105,
      93,   119,   155,    70,   108,    79,    80,   289,   290,   113,
     110,   110,   165,    70,   114,   139,   116,   117,    77,    78,
     210,   186,   187,   188,   189,   111,   179,   101,   102,    92,
      93,   157,   158,   159,   160,   161,   162,   163,   164,   178,
     110,   180,   181,   182,   183,   184,   185,   186,   187,   188,
     189,   190,   191,   192,   193,   194,   195,   196,   211,    92,
     108,   110,   215,   111,   217,   108,   108,   220,   111,   111,
     110,   197,   198,   199,   200,   201,   202,   203,   204,   205,
     206,   207,   110,   224,   210,     0,     1,   108,   108,   230,
     111,   111,   216,   108,   108,   149,   111,   111,   105,   106,
     107,   103,   104,    99,   137,   108,   109,   233,   108,   109,
      94,   250,   184,   185,    29,   110,   149,   190,   191,   110,
     110,   316,   155,   192,   193,    98,   252,    97,   109,    44,
      45,   110,   110,   110,   110,   109,   119,   109,    70,   119,
     111,    56,    57,    58,    59,    60,    61,    62,    63,    64,
      65,   108,   115,   111,   295,   109,    70,    70,     9,   252,
     119,   109,   111,   108,   111,   111,   110,   320,   321,   111,
     323,   111,   111,   111,   111,   237,   111,   316,   319,   305,
     111,   322,     7,   324,   109,    15,    44,    37,   329,    38,
     331,   237,   178,     1,   181,   336,   139,   338,     6,   340,
       8,     9,    10,    11,    12,    13,    14,    15,    16,    17,
      81,    82,    83,    84,    85,    86,    87,    88,    89,    90,
      91,    29,   182,    -1,   180,    -1,    -1,    -1,    36,    37,
      38,    39,   183,    -1,    -1,    -1,    44,    45,    -1,    47,
      48,    49,    50,    51,    52,    53,    54,    55,    56,    57,
      58,    59,    60,    61,    62,    63,    64,    65,    -1,    -1,
      68,    69,    70,    71,    72,    -1,    -1,    75,    76,    -1,
      -1,     1,    -1,    -1,    -1,    -1,     6,    -1,     8,     9,
      10,    11,    12,    13,    14,    15,    16,    17,    96,    97,
      -1,    -1,   100,    -1,    -1,   103,   104,   105,    -1,    29,
      -1,   109,   110,    -1,   112,   113,    36,    37,    38,    39,
      -1,    -1,    -1,    -1,    44,    45,    -1,    47,    48,    49,
      50,    51,    52,    53,    54,    55,    56,    57,    58,    59,
      60,    61,    62,    63,    64,    65,    -1,    -1,    68,    69,
      70,    71,    72,    -1,    -1,    75,    76,    -1,    -1,     1,
      -1,    -1,    -1,    -1,     6,    -1,     8,     9,    10,    11,
      12,    13,    14,    15,    16,    17,    96,    97,    -1,    -1,
     100,    -1,    -1,   103,   104,   105,    -1,     0,     1,   109,
     110,    -1,   112,   113,    36,    37,    38,    39,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    47,    48,    49,    50,    51,
      52,    53,    54,    55,    -1,    -1,    29,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    68,    69,    70,    71,
      72,    44,    45,    75,    76,    -1,     1,    -1,    -1,    -1,
      -1,    -1,    -1,    56,    57,    58,    59,    60,    61,    62,
      63,    64,    65,    -1,    96,    97,    -1,    -1,   100,    -1,
      -1,   103,   104,   105,    29,    -1,    -1,   109,   110,    -1,
     112,    36,    37,    38,    39,    -1,    -1,    -1,    -1,    44,
      45,    -1,    47,    48,    49,    50,    51,    52,    53,    54,
      55,    56,    57,    58,    59,    60,    61,    62,    63,    64,
      65,    -1,    -1,    68,    69,    70,    71,    72,    -1,    -1,
      75,    76,    81,    82,    83,    84,    85,    86,    87,    88,
      89,    90,    91,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    96,    97,    -1,    -1,   100,    -1,    -1,   103,   104,
     105,    29,    -1,   112,   109,   110,    -1,    -1,    36,    37,
      38,    39,    -1,    -1,    -1,    -1,    44,    45,    -1,    47,
      48,    49,    50,    51,    52,    53,    54,    55,    56,    57,
      58,    59,    60,    61,    62,    63,    64,    65,    -1,    -1,
      68,    69,    70,    71,    72,    -1,    -1,    75,    76,    81,
      82,    83,    84,    85,    86,    87,    88,    89,    90,    91,
      -1,    -1,    -1,    29,    -1,    -1,    -1,    -1,    96,    97,
      -1,    -1,   100,    29,    -1,   103,   104,   105,    44,    45,
      -1,    -1,   110,    -1,    40,    41,    42,    -1,    44,    45,
      56,    57,    58,    59,    60,    61,    62,    63,    64,    65,
      56,    57,    58,    59,    60,    61,    62,    63,    64,    65,
      29,    -1,    -1,    -1,    70,    -1,    -1,    -1,    -1,    -1,
      -1,    40,    41,    42,    -1,    44,    45,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    56,    57,    58,
      59,    60,    61,    62,    63,    64,    65,    -1,    -1,   105,
      -1,    70,    -1,   109,   110,    -1,     3,    -1,    -1,    -1,
      36,    37,    38,    39,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    47,    48,    49,    50,    51,    52,    53,    54,    55,
      -1,    -1,    29,    -1,    -1,    -1,   105,    -1,    -1,    -1,
      -1,   110,    68,    69,    70,    71,    72,    44,    45,    75,
      76,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    56,
      57,    58,    59,    60,    61,    62,    63,    64,    65,    -1,
      96,    97,    -1,    -1,   100,    -1,    -1,   103,   104,   105,
      36,    37,    38,    39,   110,    -1,   112,   113,    -1,    -1,
      -1,    47,    48,    49,    50,    51,    52,    53,    54,    55,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    68,    69,    70,    71,    72,    -1,    -1,    75,
      76,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      96,    97,    -1,    -1,   100,    -1,    -1,   103,   104,   105,
      36,    37,    38,    39,   110,    -1,   112,    -1,    -1,    -1,
      -1,    47,    48,    49,    50,    51,    52,    53,    54,    55,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    68,    69,    70,    71,    72,    -1,    -1,    75,
      76,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      96,    97,    -1,    -1,   100,    -1,    -1,   103,   104,   105,
      36,    37,    38,    39,   110,   111,    -1,    -1,    -1,    -1,
      -1,    47,    48,    49,    50,    51,    52,    53,    54,    55,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    68,    69,    70,    71,    72,    -1,    -1,    75,
      76,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      96,    97,    -1,    -1,   100,    -1,    -1,   103,   104,   105,
      36,    37,    38,    39,   110,   111,    -1,    -1,    -1,    -1,
      -1,    47,    48,    49,    50,    51,    52,    53,    54,    55,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    68,    69,    70,    71,    72,    -1,    -1,    75,
      76,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      96,    97,    -1,    -1,   100,    -1,    -1,   103,   104,   105,
      -1,    -1,    -1,   109,   110,    36,    37,    38,    39,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    47,    48,    49,    50,
      51,    52,    53,    54,    55,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    68,    69,    70,
      71,    72,    -1,    -1,    75,    76,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    96,    97,    -1,    -1,   100,
      -1,    -1,   103,   104,   105,    -1,    -1,    -1,   109,   110,
      36,    37,    38,    39,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    47,    48,    49,    50,    51,    52,    53,    54,    55,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    68,    69,    70,    71,    72,    -1,    -1,    75,
      76,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      96,    97,    -1,    -1,   100,    -1,    -1,   103,   104,   105,
      36,    37,    38,    39,   110,    -1,    -1,    -1,    -1,    -1,
      -1,    47,    48,    49,    50,    51,    52,    53,    54,    55,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    68,    69,    70,    71,    72,    -1,    -1,    75,
      76,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      96,    97,    -1,    -1,   100,    -1,    -1,   103,   104,   105,
      36,    37,    38,    39,   110,    -1,    -1,    -1,    -1,    -1,
      -1,    47,    48,    49,    50,    51,    52,    53,    54,    55,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    68,    69,    70,    71,    72,    -1,    -1,    75,
      76,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      96,    97,    -1,    -1,   100,    -1,    -1,   103,   104,   105,
      -1,    -1,    -1,    -1,   110
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_uint8 yystos[] =
{
       0,     1,    29,    44,    45,    56,    57,    58,    59,    60,
      61,    62,    63,    64,    65,   131,   132,   133,   134,   135,
     146,   109,    70,    70,    70,     0,   132,    40,    41,    42,
      64,    70,   105,   109,   110,   136,   137,   140,   141,   142,
     146,    42,   141,   140,   108,   109,    81,    82,    83,    84,
      85,    86,    87,    88,    89,    90,    91,   112,   147,   142,
     110,   114,   141,   111,   137,   140,    36,    37,    38,    39,
      47,    48,    49,    50,    51,    52,    53,    54,    55,    68,
      69,    70,    71,    72,    75,    76,    96,    97,   100,   103,
     104,   105,   110,   112,   138,   158,   159,   160,   161,   162,
     163,   164,   165,   166,   167,   168,   169,   170,   171,   172,
     175,   138,   138,   138,   138,   138,   138,   138,   138,   138,
     138,     1,     6,     8,     9,    10,    11,    12,    13,    14,
      15,    16,    17,    70,   109,   113,   134,   135,   147,   148,
     149,   150,   151,   153,   154,   155,   156,   157,   158,   135,
     143,   144,   145,    69,   115,   110,   171,   110,   110,   110,
     110,   110,   110,   110,   110,   110,   171,   171,   171,   171,
     171,   171,   171,   171,   146,   157,   138,   139,    95,   120,
      94,    98,    99,    97,    77,    78,    79,    80,   101,   102,
      92,    93,   103,   104,   105,   106,   107,    81,    82,    83,
      84,    85,    86,    87,    88,    89,    90,    91,    75,    76,
     110,   114,   116,   117,   109,   110,   110,   110,     1,   150,
     110,   152,   159,   171,   119,   109,   109,    70,   109,   157,
     119,   113,   149,   108,   109,   140,   111,   108,   115,   146,
     158,   173,   174,   173,   173,   173,   173,   173,   173,   173,
     111,   111,   108,   113,   161,   157,   162,   163,   164,   165,
     166,   166,   167,   167,   167,   167,   168,   168,   169,   169,
     170,   170,   170,   158,   158,   158,   158,   158,   158,   158,
     158,   158,   158,   158,   173,   157,    70,    70,   157,   134,
     153,   157,   109,     9,   157,   119,   150,   109,   109,   150,
     158,     3,   145,   111,   111,   108,   111,   111,   111,   111,
     111,   111,   111,   170,   113,   138,   119,   111,   115,   111,
     153,   153,   111,   110,   111,   150,   158,   159,   150,   111,
     157,   111,   157,   150,   157,   150,     7,   150,   111,   150,
     111,   111,   150,   150,   150,   109
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_uint8 yyr1[] =
{
       0,   130,   131,   131,   131,   132,   132,   133,   134,   134,
     134,   135,   135,   135,   135,   135,   135,   136,   136,   137,
     137,   137,   137,   137,   137,   137,   137,   137,   137,   137,
     137,   138,   138,   138,   139,   139,   140,   140,   141,   141,
     141,   141,   142,   142,   142,   142,   142,   143,   143,   144,
     144,   144,   145,   145,   146,   146,   146,   146,   146,   146,
     146,   146,   146,   146,   146,   146,   146,   147,   147,   148,
     148,   149,   149,   150,   150,   150,   150,   150,   150,   150,
     151,   151,   151,   152,   153,   153,   154,   154,   154,   155,
     155,   155,   155,   155,   155,   156,   156,   156,   156,   156,
     157,   157,   158,   158,   158,   158,   158,   158,   158,   158,
     158,   158,   158,   158,   159,   159,   160,   160,   161,   161,
     162,   162,   163,   163,   164,   164,   165,   165,   165,   166,
     166,   166,   166,   166,   167,   167,   167,   168,   168,   168,
     169,   169,   169,   169,   170,   170,   171,   171,   171,   171,
     171,   171,   171,   171,   171,   171,   171,   172,   172,   172,
     172,   172,   172,   172,   173,   173,   174,   174,   175,   175,
     175,   175,   175,   175,   175,   175,   175,   175,   175,   175,
     175,   175,   175,   175,   175,   175
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     0,     2,     1,     1,     1,     3,     3,     2,
       2,     1,     2,     2,     2,     2,     2,     1,     3,     1,
       3,     3,     3,     3,     3,     3,     3,     3,     3,     3,
       3,     1,     3,     4,     1,     3,     2,     1,     1,     2,
       2,     3,     1,     3,     3,     4,     4,     0,     1,     1,
       3,     3,     2,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     2,     2,     2,     2,     3,     1,
       2,     1,     1,     1,     1,     1,     1,     1,     1,     2,
       4,     3,     3,     1,     1,     2,     5,     7,     5,     5,
       7,     6,     7,     6,     7,     3,     2,     2,     2,     3,
       1,     3,     1,     3,     3,     3,     3,     3,     3,     3,
       3,     3,     3,     3,     1,     5,     1,     3,     1,     3,
       1,     3,     1,     3,     1,     3,     1,     3,     3,     1,
       3,     3,     3,     3,     1,     3,     3,     1,     3,     3,
       1,     3,     3,     3,     1,     4,     1,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     4,     1,     4,     4,
       3,     3,     2,     2,     0,     1,     1,     3,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     3,     4,     4,
       4,     4,     4,     4,     4,     4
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


/* Context of a parse error.  */
typedef struct
{
  yy_state_t *yyssp;
  yysymbol_kind_t yytoken;
} yypcontext_t;

/* Put in YYARG at most YYARGN of the expected tokens given the
   current YYCTX, and return the number of tokens stored in YYARG.  If
   YYARG is null, return the number of expected tokens (guaranteed to
   be less than YYNTOKENS).  Return YYENOMEM on memory exhaustion.
   Return 0 if there are more than YYARGN expected tokens, yet fill
   YYARG up to YYARGN. */
static int
yypcontext_expected_tokens (const yypcontext_t *yyctx,
                            yysymbol_kind_t yyarg[], int yyargn)
{
  /* Actual size of YYARG. */
  int yycount = 0;
  int yyn = yypact[+*yyctx->yyssp];
  if (!yypact_value_is_default (yyn))
    {
      /* Start YYX at -YYN if negative to avoid negative indexes in
         YYCHECK.  In other words, skip the first -YYN actions for
         this state because they are default actions.  */
      int yyxbegin = yyn < 0 ? -yyn : 0;
      /* Stay within bounds of both yycheck and yytname.  */
      int yychecklim = YYLAST - yyn + 1;
      int yyxend = yychecklim < YYNTOKENS ? yychecklim : YYNTOKENS;
      int yyx;
      for (yyx = yyxbegin; yyx < yyxend; ++yyx)
        if (yycheck[yyx + yyn] == yyx && yyx != YYSYMBOL_YYerror
            && !yytable_value_is_error (yytable[yyx + yyn]))
          {
            if (!yyarg)
              ++yycount;
            else if (yycount == yyargn)
              return 0;
            else
              yyarg[yycount++] = YY_CAST (yysymbol_kind_t, yyx);
          }
    }
  if (yyarg && yycount == 0 && 0 < yyargn)
    yyarg[0] = YYSYMBOL_YYEMPTY;
  return yycount;
}




#ifndef yystrlen
# if defined __GLIBC__ && defined _STRING_H
#  define yystrlen(S) (YY_CAST (YYPTRDIFF_T, strlen (S)))
# else
/* Return the length of YYSTR.  */
static YYPTRDIFF_T
yystrlen (const char *yystr)
{
  YYPTRDIFF_T yylen;
  for (yylen = 0; yystr[yylen]; yylen++)
    continue;
  return yylen;
}
# endif
#endif

#ifndef yystpcpy
# if defined __GLIBC__ && defined _STRING_H && defined _GNU_SOURCE
#  define yystpcpy stpcpy
# else
/* Copy YYSRC to YYDEST, returning the address of the terminating '\0' in
   YYDEST.  */
static char *
yystpcpy (char *yydest, const char *yysrc)
{
  char *yyd = yydest;
  const char *yys = yysrc;

  while ((*yyd++ = *yys++) != '\0')
    continue;

  return yyd - 1;
}
# endif
#endif

#ifndef yytnamerr
/* Copy to YYRES the contents of YYSTR after stripping away unnecessary
   quotes and backslashes, so that it's suitable for yyerror.  The
   heuristic is that double-quoting is unnecessary unless the string
   contains an apostrophe, a comma, or backslash (other than
   backslash-backslash).  YYSTR is taken from yytname.  If YYRES is
   null, do not copy; instead, return the length of what the result
   would have been.  */
static YYPTRDIFF_T
yytnamerr (char *yyres, const char *yystr)
{
  if (*yystr == '"')
    {
      YYPTRDIFF_T yyn = 0;
      char const *yyp = yystr;
      for (;;)
        switch (*++yyp)
          {
          case '\'':
          case ',':
            goto do_not_strip_quotes;

          case '\\':
            if (*++yyp != '\\')
              goto do_not_strip_quotes;
            else
              goto append;

          append:
          default:
            if (yyres)
              yyres[yyn] = *yyp;
            yyn++;
            break;

          case '"':
            if (yyres)
              yyres[yyn] = '\0';
            return yyn;
          }
    do_not_strip_quotes: ;
    }

  if (yyres)
    return yystpcpy (yyres, yystr) - yyres;
  else
    return yystrlen (yystr);
}
#endif


static int
yy_syntax_error_arguments (const yypcontext_t *yyctx,
                           yysymbol_kind_t yyarg[], int yyargn)
{
  /* Actual size of YYARG. */
  int yycount = 0;
  /* There are many possibilities here to consider:
     - If this state is a consistent state with a default action, then
       the only way this function was invoked is if the default action
       is an error action.  In that case, don't check for expected
       tokens because there are none.
     - The only way there can be no lookahead present (in yychar) is if
       this state is a consistent state with a default action.  Thus,
       detecting the absence of a lookahead is sufficient to determine
       that there is no unexpected or expected token to report.  In that
       case, just report a simple "syntax error".
     - Don't assume there isn't a lookahead just because this state is a
       consistent state with a default action.  There might have been a
       previous inconsistent state, consistent state with a non-default
       action, or user semantic action that manipulated yychar.
     - Of course, the expected token list depends on states to have
       correct lookahead information, and it depends on the parser not
       to perform extra reductions after fetching a lookahead from the
       scanner and before detecting a syntax error.  Thus, state merging
       (from LALR or IELR) and default reductions corrupt the expected
       token list.  However, the list is correct for canonical LR with
       one exception: it will still contain any token that will not be
       accepted due to an error action in a later state.
  */
  if (yyctx->yytoken != YYSYMBOL_YYEMPTY)
    {
      int yyn;
      if (yyarg)
        yyarg[yycount] = yyctx->yytoken;
      ++yycount;
      yyn = yypcontext_expected_tokens (yyctx,
                                        yyarg ? yyarg + 1 : yyarg, yyargn - 1);
      if (yyn == YYENOMEM)
        return YYENOMEM;
      else
        yycount += yyn;
    }
  return yycount;
}

/* Copy into *YYMSG, which is of size *YYMSG_ALLOC, an error message
   about the unexpected token YYTOKEN for the state stack whose top is
   YYSSP.

   Return 0 if *YYMSG was successfully written.  Return -1 if *YYMSG is
   not large enough to hold the message.  In that case, also set
   *YYMSG_ALLOC to the required number of bytes.  Return YYENOMEM if the
   required number of bytes is too large to store.  */
static int
yysyntax_error (YYPTRDIFF_T *yymsg_alloc, char **yymsg,
                const yypcontext_t *yyctx)
{
  enum { YYARGS_MAX = 5 };
  /* Internationalized format string. */
  const char *yyformat = YY_NULLPTR;
  /* Arguments of yyformat: reported tokens (one for the "unexpected",
     one per "expected"). */
  yysymbol_kind_t yyarg[YYARGS_MAX];
  /* Cumulated lengths of YYARG.  */
  YYPTRDIFF_T yysize = 0;

  /* Actual size of YYARG. */
  int yycount = yy_syntax_error_arguments (yyctx, yyarg, YYARGS_MAX);
  if (yycount == YYENOMEM)
    return YYENOMEM;

  switch (yycount)
    {
#define YYCASE_(N, S)                       \
      case N:                               \
        yyformat = S;                       \
        break
    default: /* Avoid compiler warnings. */
      YYCASE_(0, YY_("syntax error"));
      YYCASE_(1, YY_("syntax error, unexpected %s"));
      YYCASE_(2, YY_("syntax error, unexpected %s, expecting %s"));
      YYCASE_(3, YY_("syntax error, unexpected %s, expecting %s or %s"));
      YYCASE_(4, YY_("syntax error, unexpected %s, expecting %s or %s or %s"));
      YYCASE_(5, YY_("syntax error, unexpected %s, expecting %s or %s or %s or %s"));
#undef YYCASE_
    }

  /* Compute error message size.  Don't count the "%s"s, but reserve
     room for the terminator.  */
  yysize = yystrlen (yyformat) - 2 * yycount + 1;
  {
    int yyi;
    for (yyi = 0; yyi < yycount; ++yyi)
      {
        YYPTRDIFF_T yysize1
          = yysize + yytnamerr (YY_NULLPTR, yytname[yyarg[yyi]]);
        if (yysize <= yysize1 && yysize1 <= YYSTACK_ALLOC_MAXIMUM)
          yysize = yysize1;
        else
          return YYENOMEM;
      }
  }

  if (*yymsg_alloc < yysize)
    {
      *yymsg_alloc = 2 * yysize;
      if (! (yysize <= *yymsg_alloc
             && *yymsg_alloc <= YYSTACK_ALLOC_MAXIMUM))
        *yymsg_alloc = YYSTACK_ALLOC_MAXIMUM;
      return -1;
    }

  /* Avoid sprintf, as that infringes on the user's name space.
     Don't have undefined behavior even if the translation
     produced a string with the wrong number of "%s"s.  */
  {
    char *yyp = *yymsg;
    int yyi = 0;
    while ((*yyp = *yyformat) != '\0')
      if (*yyp == '%' && yyformat[1] == 's' && yyi < yycount)
        {
          yyp += yytnamerr (yyp, yytname[yyarg[yyi++]]);
          yyformat += 2;
        }
      else
        {
          ++yyp;
          ++yyformat;
        }
  }
  return 0;
}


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

  /* Buffer for error messages, and its allocated size.  */
  char yymsgbuf[128];
  char *yymsg = yymsgbuf;
  YYPTRDIFF_T yymsg_alloc = sizeof yymsgbuf;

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

#line 2008 "parser.tab.c"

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
      {
        yypcontext_t yyctx
          = {yyssp, yytoken};
        char const *yymsgp = YY_("syntax error");
        int yysyntax_error_status;
        yysyntax_error_status = yysyntax_error (&yymsg_alloc, &yymsg, &yyctx);
        if (yysyntax_error_status == 0)
          yymsgp = yymsg;
        else if (yysyntax_error_status == -1)
          {
            if (yymsg != yymsgbuf)
              YYSTACK_FREE (yymsg);
            yymsg = YY_CAST (char *,
                             YYSTACK_ALLOC (YY_CAST (YYSIZE_T, yymsg_alloc)));
            if (yymsg)
              {
                yysyntax_error_status
                  = yysyntax_error (&yymsg_alloc, &yymsg, &yyctx);
                yymsgp = yymsg;
              }
            else
              {
                yymsg = yymsgbuf;
                yymsg_alloc = sizeof yymsgbuf;
                yysyntax_error_status = YYENOMEM;
              }
          }
        yyerror (yymsgp);
        if (yysyntax_error_status == YYENOMEM)
          YYNOMEM;
      }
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
  if (yymsg != yymsgbuf)
    YYSTACK_FREE (yymsg);
  return yyresult;
}

#line 448 "parser.y"


/* ===== Helpers & driver ===== */

void yyerror(const char *s) {
    fprintf(stderr, "Parse error: %s at/near '%s'\n", s, yytext ? yytext : "<eof>");
    parse_errors++;
}

/* After successful parse, rescan the file and print the token table:
   Token\tToken_Type
   <lexeme>\t<TOKEN_NAME>
*/
static void print_token_table(FILE *f) {
    int tok;
    LEXER_SILENT = 1;  /* silence the lexer's own printouts while we re-scan */

    if (fseek(f, 0, SEEK_SET) != 0) {
        perror("fseek");
        LEXER_SILENT = 0;
        return;
    }
    yyin = f;

    printf("Token\tToken_Type\n");

    while ((tok = yylex()) != 0) {
        const char *tname = token_name(tok);
        const char *lexeme = yytext ? yytext : "";
        printf("%s\t%s\n", lexeme, tname ? tname : "UNKNOWN_TOKEN");
    }

    LEXER_SILENT = 0;  /* restore lexer's printing behaviour */
}

/* mapping of token integer to readable name. */
const char *token_name(int tok) {
    switch (tok) {
        case ELLIPSIS: return "ELLIPSIS";
        case ARGC: return "ARGC";
        case ARGV: return "ARGV";
        case KEYWORD_IF: return "KEYWORD_IF";
        case KEYWORD_ELSE: return "KEYWORD_ELSE";
        case KEYWORD_FOR: return "KEYWORD_FOR";
        case KEYWORD_WHILE: return "KEYWORD_WHILE";
        case KEYWORD_DO: return "KEYWORD_DO";
        case KEYWORD_SWITCH: return "KEYWORD_SWITCH";
        case KEYWORD_CASE: return "KEYWORD_CASE";
        case KEYWORD_DEFAULT: return "KEYWORD_DEFAULT";
        case KEYWORD_BREAK: return "KEYWORD_BREAK";
        case KEYWORD_CONTINUE: return "KEYWORD_CONTINUE";
        case KEYWORD_GOTO: return "KEYWORD_GOTO";
        case KEYWORD_RETURN: return "KEYWORD_RETURN";
        case KEYWORD_UNTIL: return "KEYWORD_UNTIL";
        case KEYWORD_CLASS: return "KEYWORD_CLASS";
        case KEYWORD_PUBLIC: return "KEYWORD_PUBLIC";
        case KEYWORD_PRIVATE: return "KEYWORD_PRIVATE";
        case KEYWORD_PROTECTED: return "KEYWORD_PROTECTED";
        case KEYWORD_NEW: return "KEYWORD_NEW";
        case KEYWORD_DELETE: return "KEYWORD_DELETE";
        case KEYWORD_MALLOC: return "KEYWORD_MALLOC";
        case KEYWORD_CALLOC: return "KEYWORD_CALLOC";
        case KEYWORD_REALLOC: return "KEYWORD_REALLOC";
        case KEYWORD_FREE: return "KEYWORD_FREE";
        case KEYWORD_ENUM: return "KEYWORD_ENUM";
        case KEYWORD_USING: return "KEYWORD_USING";
        case KEYWORD_NAMESPACE: return "KEYWORD_NAMESPACE";
        case KEYWORD_VIRTUAL: return "KEYWORD_VIRTUAL";
        case KEYWORD_OVERRIDE: return "KEYWORD_OVERRIDE";
        case KEYWORD_FINAL: return "KEYWORD_FINAL";
        case KEYWORD_LAMBDA: return "KEYWORD_LAMBDA";
        case KEYWORD_NULLPTR: return "KEYWORD_NULLPTR";
        case KEYWORD_NULL: return "KEYWORD_NULL";
        case KEYWORD_TRUE: return "KEYWORD_TRUE";
        case KEYWORD_FALSE: return "KEYWORD_FALSE";
        case KEYWORD_STATIC: return "KEYWORD_STATIC";
        case KEYWORD_EXTERN: return "KEYWORD_EXTERN";
        case KEYWORD_CONST: return "KEYWORD_CONST";
        case KEYWORD_VOLATILE: return "KEYWORD_VOLATILE";
        case KEYWORD_STRUCT: return "KEYWORD_STRUCT";
        case KEYWORD_UNION: return "KEYWORD_UNION";
        case KEYWORD_TYPEDEF: return "KEYWORD_TYPEDEF";
        case KEYWORD_SIZEOF: return "KEYWORD_SIZEOF";
        case IO_PRINTF: return "IO_PRINTF";
        case IO_SCANF: return "IO_SCANF";
        case IO_FOPEN: return "IO_FOPEN";
        case IO_FCLOSE: return "IO_FCLOSE";
        case IO_FREAD: return "IO_FREAD";
        case IO_FWRITE: return "IO_FWRITE";
        case IO_FPRINTF: return "IO_FPRINTF";
        case IO_FSCANF: return "IO_FSCANF";
        case TYPE_INT: return "TYPE_INT";
        case TYPE_CHAR: return "TYPE_CHAR";
        case TYPE_BOOL: return "TYPE_BOOL";
        case TYPE_SHORT: return "TYPE_SHORT";
        case TYPE_LONG: return "TYPE_LONG";
        case TYPE_FLOAT: return "TYPE_FLOAT";
        case TYPE_DOUBLE: return "TYPE_DOUBLE";
        case TYPE_VOID: return "TYPE_VOID";
        case TYPE_UNSIGNED: return "TYPE_UNSIGNED";
        case TYPE_AUTO: return "TYPE_AUTO";
        case NUMBER_HEX: return "NUMBER_HEX";
        case NUMBER_OCT: return "NUMBER_OCT";
        case NUMBER_FLOAT: return "NUMBER_FLOAT";
        case NUMBER_INT: return "NUMBER_INT";
        case IDENTIFIER: return "IDENTIFIER";
        case CHAR: return "CHAR";
        case STRING: return "STRING";
        case INCREMENT_OP: return "INCREMENT_OP";
        case DECREMENT_OP: return "DECREMENT_OP";
        case EQUALITY_OP: return "EQUALITY_OP";
        case INEQUALITY_OP: return "INEQUALITY_OP";
        case LESS_EQUAL_OP: return "LESS_EQUAL_OP";
        case GREATER_EQUAL_OP: return "GREATER_EQUAL_OP";
        case ASSIGNMENT_OP: return "ASSIGNMENT_OP";
        case PLUS_ASSIGN_OP: return "PLUS_ASSIGN_OP";
        case MINUS_ASSIGN_OP: return "MINUS_ASSIGN_OP";
        case MUL_ASSIGN_OP: return "MUL_ASSIGN_OP";
        case DIV_ASSIGN_OP: return "DIV_ASSIGN_OP";
        case MOD_ASSIGN_OP: return "MOD_ASSIGN_OP";
        case AND_ASSIGN_OP: return "AND_ASSIGN_OP";
        case OR_ASSIGN_OP: return "OR_ASSIGN_OP";
        case XOR_ASSIGN_OP: return "XOR_ASSIGN_OP";
        case LEFT_SHIFT_ASSIGN_OP: return "LEFT_SHIFT_ASSIGN_OP";
        case RIGHT_SHIFT_ASSIGN_OP: return "RIGHT_SHIFT_ASSIGN_OP";
        case LEFT_SHIFT_OP: return "LEFT_SHIFT_OP";
        case RIGHT_SHIFT_OP: return "RIGHT_SHIFT_OP";
        case LOGICAL_AND_OP: return "LOGICAL_AND_OP";
        case LOGICAL_OR_OP: return "LOGICAL_OR_OP";
        case LOGICAL_NOT_OP: return "LOGICAL_NOT_OP";
        case BITWISE_AND_OP: return "BITWISE_AND_OP";
        case BITWISE_OR_OP: return "BITWISE_OR_OP";
        case BITWISE_XOR_OP: return "BITWISE_XOR_OP";
        case BITWISE_COMPLEMENT: return "BITWISE_COMPLEMENT";
        case LESS_THAN: return "LESS_THAN";
        case GREATER_THAN: return "GREATER_THAN";
        case PLUS_OP: return "PLUS_OP";
        case MINUS_OP: return "MINUS_OP";
        case MULTIPLY_OP: return "MULTIPLY_OP";
        case DIVIDE_OP: return "DIVIDE_OP";
        case MODULO_OP: return "MODULO_OP";
        case COMMA: return "COMMA";
        case SEMICOLON: return "SEMICOLON";
        case LEFT_PAREN: return "LEFT_PAREN";
        case RIGHT_PAREN: return "RIGHT_PAREN";
        case LEFT_BRACE: return "LEFT_BRACE";
        case RIGHT_BRACE: return "RIGHT_BRACE";
        case LEFT_BRACKET: return "LEFT_BRACKET";
        case RIGHT_BRACKET: return "RIGHT_BRACKET";
        case DOT: return "DOT";
        case ARROW_OP: return "ARROW_OP";
        case SCOPE: return "SCOPE";
        case COLON: return "COLON";
        case QUESTION_MARK: return "QUESTION_MARK";
        case NEWLINE: return "NEWLINE";
        case WHITESPACE: return "WHITESPACE";
        case TOKEN_UNKNOWN: return "TOKEN_UNKNOWN";
        default: return "UNKNOWN_TOKEN";
    }
}

int main(int argc, char **argv) {
    if (argc < 2) {
        fprintf(stderr, "Usage: %s <source-file>\n", argv[0]);
        return 1;
    }

    FILE *f = fopen(argv[1], "r");
    if (!f) { perror("fopen"); return 1; }
    yyin = f;

    if (yyparse() == 0 && parse_errors == 0) {
        /* successful parse: print token table */
        print_token_table(f);
        printf("Parsing completed. Errors: %d\n", parse_errors);
    } else {
        fprintf(stderr, "Parsing failed. Errors: %d\n", parse_errors);
    }

    fclose(f);
    return (parse_errors == 0) ? 0 : 1;
}
