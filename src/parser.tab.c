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
#line 1 "src/parser.y"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <iostream>

extern FILE *yyin, *output_file, *error_file;

void yyerror(const char* message);
int parse_errors = 0;

extern int yylex(void);
extern int yyparse(void);

#define MAX_SYMBOLS 10000

// Symbol table entry
typedef struct {
    char *name;
    char *type;
} Symbol;

// Symbol table
Symbol symbol_table[MAX_SYMBOLS];
int symbol_count = 0;

void add_symbol( char *name,char *type) {
    if (symbol_count < MAX_SYMBOLS) {
        symbol_table[symbol_count].name = name;
        symbol_table[symbol_count].type = type;
        symbol_count++;
    }
}

// TODO: change this
void display_symbol_table() {
	fprintf(output_file, "\n\n---------------------------------------------------------------------------------\n");
    fprintf(output_file, "\nSymbol Table:\n");
    fprintf(output_file, "\n---------------------------------------------------------------------------------\n");
	fprintf(output_file, "%-30s %s", "Symbol", "Type");
    fprintf(output_file, "\n---------------------------------------------------------------------------------\n");
    for (int i = 0; i < symbol_count; i++) {
		fprintf(output_file, "%-30s %s\n", symbol_table[i].name, symbol_table[i].type);
    }
}


#line 119 "src/parser.tab.c"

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
  YYSYMBOL_IDENTIFIER = 3,                 /* IDENTIFIER  */
  YYSYMBOL_CHAR = 4,                       /* CHAR  */
  YYSYMBOL_STRING = 5,                     /* STRING  */
  YYSYMBOL_ELLIPSIS = 6,                   /* ELLIPSIS  */
  YYSYMBOL_ARGC = 7,                       /* ARGC  */
  YYSYMBOL_ARGV = 8,                       /* ARGV  */
  YYSYMBOL_KEYWORD_IF = 9,                 /* KEYWORD_IF  */
  YYSYMBOL_KEYWORD_ELSE = 10,              /* KEYWORD_ELSE  */
  YYSYMBOL_KEYWORD_FOR = 11,               /* KEYWORD_FOR  */
  YYSYMBOL_KEYWORD_WHILE = 12,             /* KEYWORD_WHILE  */
  YYSYMBOL_KEYWORD_DO = 13,                /* KEYWORD_DO  */
  YYSYMBOL_KEYWORD_SWITCH = 14,            /* KEYWORD_SWITCH  */
  YYSYMBOL_KEYWORD_CASE = 15,              /* KEYWORD_CASE  */
  YYSYMBOL_KEYWORD_DEFAULT = 16,           /* KEYWORD_DEFAULT  */
  YYSYMBOL_KEYWORD_BREAK = 17,             /* KEYWORD_BREAK  */
  YYSYMBOL_KEYWORD_CONTINUE = 18,          /* KEYWORD_CONTINUE  */
  YYSYMBOL_KEYWORD_GOTO = 19,              /* KEYWORD_GOTO  */
  YYSYMBOL_KEYWORD_RETURN = 20,            /* KEYWORD_RETURN  */
  YYSYMBOL_KEYWORD_UNTIL = 21,             /* KEYWORD_UNTIL  */
  YYSYMBOL_KEYWORD_CLASS = 22,             /* KEYWORD_CLASS  */
  YYSYMBOL_KEYWORD_PUBLIC = 23,            /* KEYWORD_PUBLIC  */
  YYSYMBOL_KEYWORD_PRIVATE = 24,           /* KEYWORD_PRIVATE  */
  YYSYMBOL_KEYWORD_PROTECTED = 25,         /* KEYWORD_PROTECTED  */
  YYSYMBOL_KEYWORD_NEW = 26,               /* KEYWORD_NEW  */
  YYSYMBOL_KEYWORD_DELETE = 27,            /* KEYWORD_DELETE  */
  YYSYMBOL_KEYWORD_MALLOC = 28,            /* KEYWORD_MALLOC  */
  YYSYMBOL_KEYWORD_CALLOC = 29,            /* KEYWORD_CALLOC  */
  YYSYMBOL_KEYWORD_REALLOC = 30,           /* KEYWORD_REALLOC  */
  YYSYMBOL_KEYWORD_FREE = 31,              /* KEYWORD_FREE  */
  YYSYMBOL_KEYWORD_ENUM = 32,              /* KEYWORD_ENUM  */
  YYSYMBOL_KEYWORD_USING = 33,             /* KEYWORD_USING  */
  YYSYMBOL_KEYWORD_NAMESPACE = 34,         /* KEYWORD_NAMESPACE  */
  YYSYMBOL_KEYWORD_VIRTUAL = 35,           /* KEYWORD_VIRTUAL  */
  YYSYMBOL_KEYWORD_OVERRIDE = 36,          /* KEYWORD_OVERRIDE  */
  YYSYMBOL_KEYWORD_FINAL = 37,             /* KEYWORD_FINAL  */
  YYSYMBOL_KEYWORD_LAMBDA = 38,            /* KEYWORD_LAMBDA  */
  YYSYMBOL_KEYWORD_NULLPTR = 39,           /* KEYWORD_NULLPTR  */
  YYSYMBOL_KEYWORD_NULL = 40,              /* KEYWORD_NULL  */
  YYSYMBOL_KEYWORD_TRUE = 41,              /* KEYWORD_TRUE  */
  YYSYMBOL_KEYWORD_FALSE = 42,             /* KEYWORD_FALSE  */
  YYSYMBOL_KEYWORD_STATIC = 43,            /* KEYWORD_STATIC  */
  YYSYMBOL_KEYWORD_EXTERN = 44,            /* KEYWORD_EXTERN  */
  YYSYMBOL_KEYWORD_CONST = 45,             /* KEYWORD_CONST  */
  YYSYMBOL_KEYWORD_VOLATILE = 46,          /* KEYWORD_VOLATILE  */
  YYSYMBOL_KEYWORD_STRUCT = 47,            /* KEYWORD_STRUCT  */
  YYSYMBOL_KEYWORD_UNION = 48,             /* KEYWORD_UNION  */
  YYSYMBOL_KEYWORD_TYPEDEF = 49,           /* KEYWORD_TYPEDEF  */
  YYSYMBOL_KEYWORD_SIZEOF = 50,            /* KEYWORD_SIZEOF  */
  YYSYMBOL_IO_PRINTF = 51,                 /* IO_PRINTF  */
  YYSYMBOL_IO_SCANF = 52,                  /* IO_SCANF  */
  YYSYMBOL_IO_FOPEN = 53,                  /* IO_FOPEN  */
  YYSYMBOL_IO_FCLOSE = 54,                 /* IO_FCLOSE  */
  YYSYMBOL_IO_FREAD = 55,                  /* IO_FREAD  */
  YYSYMBOL_IO_FWRITE = 56,                 /* IO_FWRITE  */
  YYSYMBOL_IO_FPRINTF = 57,                /* IO_FPRINTF  */
  YYSYMBOL_IO_FSCANF = 58,                 /* IO_FSCANF  */
  YYSYMBOL_TYPE_INT = 59,                  /* TYPE_INT  */
  YYSYMBOL_TYPE_CHAR = 60,                 /* TYPE_CHAR  */
  YYSYMBOL_TYPE_BOOL = 61,                 /* TYPE_BOOL  */
  YYSYMBOL_TYPE_SHORT = 62,                /* TYPE_SHORT  */
  YYSYMBOL_TYPE_LONG = 63,                 /* TYPE_LONG  */
  YYSYMBOL_TYPE_FLOAT = 64,                /* TYPE_FLOAT  */
  YYSYMBOL_TYPE_DOUBLE = 65,               /* TYPE_DOUBLE  */
  YYSYMBOL_TYPE_VOID = 66,                 /* TYPE_VOID  */
  YYSYMBOL_TYPE_UNSIGNED = 67,             /* TYPE_UNSIGNED  */
  YYSYMBOL_TYPE_AUTO = 68,                 /* TYPE_AUTO  */
  YYSYMBOL_NUMBER_HEX = 69,                /* NUMBER_HEX  */
  YYSYMBOL_NUMBER_OCT = 70,                /* NUMBER_OCT  */
  YYSYMBOL_NUMBER_FLOAT = 71,              /* NUMBER_FLOAT  */
  YYSYMBOL_NUMBER_INT = 72,                /* NUMBER_INT  */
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
  YYSYMBOL_WHITESPACE = 121,               /* WHITESPACE  */
  YYSYMBOL_TOKEN_UNKNOWN = 122,            /* TOKEN_UNKNOWN  */
  YYSYMBOL_INCR = 123,                     /* INCR  */
  YYSYMBOL_DECR = 124,                     /* DECR  */
  YYSYMBOL_UPLUS = 125,                    /* UPLUS  */
  YYSYMBOL_UMINUS = 126,                   /* UMINUS  */
  YYSYMBOL_ADDROF = 127,                   /* ADDROF  */
  YYSYMBOL_DEREF = 128,                    /* DEREF  */
  YYSYMBOL_YYACCEPT = 129,                 /* $accept  */
  YYSYMBOL_translation_unit = 130,         /* translation_unit  */
  YYSYMBOL_external_declaration = 131,     /* external_declaration  */
  YYSYMBOL_function_definition = 132,      /* function_definition  */
  YYSYMBOL_declaration = 133,              /* declaration  */
  YYSYMBOL_declaration_specifiers = 134,   /* declaration_specifiers  */
  YYSYMBOL_init_declarator_list = 135,     /* init_declarator_list  */
  YYSYMBOL_init_declarator = 136,          /* init_declarator  */
  YYSYMBOL_initializer = 137,              /* initializer  */
  YYSYMBOL_initializer_list = 138,         /* initializer_list  */
  YYSYMBOL_declarator = 139,               /* declarator  */
  YYSYMBOL_pointer = 140,                  /* pointer  */
  YYSYMBOL_direct_declarator = 141,        /* direct_declarator  */
  YYSYMBOL_parameter_list_opt = 142,       /* parameter_list_opt  */
  YYSYMBOL_parameter_list = 143,           /* parameter_list  */
  YYSYMBOL_parameter_declaration = 144,    /* parameter_declaration  */
  YYSYMBOL_type_specifier = 145,           /* type_specifier  */
  YYSYMBOL_compound_statement = 146,       /* compound_statement  */
  YYSYMBOL_block_item_list = 147,          /* block_item_list  */
  YYSYMBOL_block_item = 148,               /* block_item  */
  YYSYMBOL_statement = 149,                /* statement  */
  YYSYMBOL_labeled_statement = 150,        /* labeled_statement  */
  YYSYMBOL_constant_expression = 151,      /* constant_expression  */
  YYSYMBOL_expression_statement = 152,     /* expression_statement  */
  YYSYMBOL_selection_statement = 153,      /* selection_statement  */
  YYSYMBOL_iteration_statement = 154,      /* iteration_statement  */
  YYSYMBOL_jump_statement = 155,           /* jump_statement  */
  YYSYMBOL_expression = 156,               /* expression  */
  YYSYMBOL_assignment_expression = 157,    /* assignment_expression  */
  YYSYMBOL_conditional_expression = 158,   /* conditional_expression  */
  YYSYMBOL_logical_or_expression = 159,    /* logical_or_expression  */
  YYSYMBOL_logical_and_expression = 160,   /* logical_and_expression  */
  YYSYMBOL_bitwise_or_expression = 161,    /* bitwise_or_expression  */
  YYSYMBOL_bitwise_xor_expression = 162,   /* bitwise_xor_expression  */
  YYSYMBOL_bitwise_and_expression = 163,   /* bitwise_and_expression  */
  YYSYMBOL_equality_expression = 164,      /* equality_expression  */
  YYSYMBOL_relational_expression = 165,    /* relational_expression  */
  YYSYMBOL_shift_expression = 166,         /* shift_expression  */
  YYSYMBOL_additive_expression = 167,      /* additive_expression  */
  YYSYMBOL_multiplicative_expression = 168, /* multiplicative_expression  */
  YYSYMBOL_cast_expression = 169,          /* cast_expression  */
  YYSYMBOL_unary_expression = 170,         /* unary_expression  */
  YYSYMBOL_postfix_expression = 171,       /* postfix_expression  */
  YYSYMBOL_argument_expression_list_opt = 172, /* argument_expression_list_opt  */
  YYSYMBOL_argument_expression_list = 173, /* argument_expression_list  */
  YYSYMBOL_primary_expression = 174        /* primary_expression  */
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
#define YYLAST   1539

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  129
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  46
/* YYNRULES -- Number of rules.  */
#define YYNRULES  187
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  348

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   383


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
     125,   126,   127,   128
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_int16 yyrline[] =
{
       0,   112,   112,   113,   114,   118,   119,   123,   129,   130,
     131,   135,   136,   137,   138,   139,   140,   144,   145,   149,
     150,   151,   152,   153,   154,   155,   156,   157,   158,   159,
     160,   164,   165,   166,   170,   171,   177,   178,   182,   183,
     184,   185,   189,   190,   191,   192,   193,   197,   198,   202,
     203,   204,   208,   209,   215,   216,   217,   218,   219,   220,
     221,   222,   223,   224,   225,   226,   227,   233,   234,   238,
     239,   243,   244,   248,   249,   250,   251,   252,   253,   254,
     258,   259,   260,   264,   273,   274,   278,   279,   280,   284,
     285,   286,   287,   288,   289,   293,   294,   295,   296,   297,
     303,   304,   308,   309,   310,   311,   312,   313,   314,   315,
     316,   317,   318,   319,   323,   324,   328,   329,   333,   334,
     338,   339,   343,   344,   348,   349,   353,   354,   355,   359,
     360,   361,   362,   363,   367,   368,   369,   373,   374,   375,
     379,   380,   381,   382,   386,   387,   391,   392,   393,   394,
     395,   396,   397,   398,   399,   400,   401,   405,   406,   407,
     408,   409,   410,   411,   415,   416,   420,   421,   425,   426,
     427,   428,   429,   430,   431,   432,   433,   434,   435,   436,
     437,   438,   439,   440,   441,   442,   443,   444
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
  "\"end of file\"", "error", "\"invalid token\"", "IDENTIFIER", "CHAR",
  "STRING", "ELLIPSIS", "ARGC", "ARGV", "KEYWORD_IF", "KEYWORD_ELSE",
  "KEYWORD_FOR", "KEYWORD_WHILE", "KEYWORD_DO", "KEYWORD_SWITCH",
  "KEYWORD_CASE", "KEYWORD_DEFAULT", "KEYWORD_BREAK", "KEYWORD_CONTINUE",
  "KEYWORD_GOTO", "KEYWORD_RETURN", "KEYWORD_UNTIL", "KEYWORD_CLASS",
  "KEYWORD_PUBLIC", "KEYWORD_PRIVATE", "KEYWORD_PROTECTED", "KEYWORD_NEW",
  "KEYWORD_DELETE", "KEYWORD_MALLOC", "KEYWORD_CALLOC", "KEYWORD_REALLOC",
  "KEYWORD_FREE", "KEYWORD_ENUM", "KEYWORD_USING", "KEYWORD_NAMESPACE",
  "KEYWORD_VIRTUAL", "KEYWORD_OVERRIDE", "KEYWORD_FINAL", "KEYWORD_LAMBDA",
  "KEYWORD_NULLPTR", "KEYWORD_NULL", "KEYWORD_TRUE", "KEYWORD_FALSE",
  "KEYWORD_STATIC", "KEYWORD_EXTERN", "KEYWORD_CONST", "KEYWORD_VOLATILE",
  "KEYWORD_STRUCT", "KEYWORD_UNION", "KEYWORD_TYPEDEF", "KEYWORD_SIZEOF",
  "IO_PRINTF", "IO_SCANF", "IO_FOPEN", "IO_FCLOSE", "IO_FREAD",
  "IO_FWRITE", "IO_FPRINTF", "IO_FSCANF", "TYPE_INT", "TYPE_CHAR",
  "TYPE_BOOL", "TYPE_SHORT", "TYPE_LONG", "TYPE_FLOAT", "TYPE_DOUBLE",
  "TYPE_VOID", "TYPE_UNSIGNED", "TYPE_AUTO", "NUMBER_HEX", "NUMBER_OCT",
  "NUMBER_FLOAT", "NUMBER_INT", "UNMATCHED_CHAR", "UNMATCHED_STRING",
  "INCREMENT_OP", "DECREMENT_OP", "EQUALITY_OP", "INEQUALITY_OP",
  "LESS_EQUAL_OP", "GREATER_EQUAL_OP", "ASSIGNMENT_OP", "PLUS_ASSIGN_OP",
  "MINUS_ASSIGN_OP", "MUL_ASSIGN_OP", "DIV_ASSIGN_OP", "MOD_ASSIGN_OP",
  "AND_ASSIGN_OP", "OR_ASSIGN_OP", "XOR_ASSIGN_OP", "LEFT_SHIFT_ASSIGN_OP",
  "RIGHT_SHIFT_ASSIGN_OP", "LEFT_SHIFT_OP", "RIGHT_SHIFT_OP",
  "LOGICAL_AND_OP", "LOGICAL_OR_OP", "LOGICAL_NOT_OP", "BITWISE_AND_OP",
  "BITWISE_OR_OP", "BITWISE_XOR_OP", "BITWISE_COMPLEMENT", "LESS_THAN",
  "GREATER_THAN", "PLUS_OP", "MINUS_OP", "MULTIPLY_OP", "DIVIDE_OP",
  "MODULO_OP", "COMMA", "SEMICOLON", "LEFT_PAREN", "RIGHT_PAREN",
  "LEFT_BRACE", "RIGHT_BRACE", "LEFT_BRACKET", "RIGHT_BRACKET", "DOT",
  "ARROW_OP", "SCOPE", "COLON", "QUESTION_MARK", "WHITESPACE",
  "TOKEN_UNKNOWN", "INCR", "DECR", "UPLUS", "UMINUS", "ADDROF", "DEREF",
  "$accept", "translation_unit", "external_declaration",
  "function_definition", "declaration", "declaration_specifiers",
  "init_declarator_list", "init_declarator", "initializer",
  "initializer_list", "declarator", "pointer", "direct_declarator",
  "parameter_list_opt", "parameter_list", "parameter_declaration",
  "type_specifier", "compound_statement", "block_item_list", "block_item",
  "statement", "labeled_statement", "constant_expression",
  "expression_statement", "selection_statement", "iteration_statement",
  "jump_statement", "expression", "assignment_expression",
  "conditional_expression", "logical_or_expression",
  "logical_and_expression", "bitwise_or_expression",
  "bitwise_xor_expression", "bitwise_and_expression",
  "equality_expression", "relational_expression", "shift_expression",
  "additive_expression", "multiplicative_expression", "cast_expression",
  "unary_expression", "postfix_expression", "argument_expression_list_opt",
  "argument_expression_list", "primary_expression", YY_NULLPTR
};

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  return yytname[yysymbol];
}
#endif

#define YYPACT_NINF (-204)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-3)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
    1414,   -90,    61,    63,    67,  -204,  -204,  -204,  -204,  -204,
    -204,  -204,  -204,  -204,  -204,  1424,  -204,  -204,  -204,  1335,
    -204,  -204,  -204,  -204,  -204,  -204,  -204,  -204,  -204,  -204,
    -204,  -204,   -28,  -204,    59,   -15,  -204,   219,    12,   -38,
    -204,   -25,  -204,   -10,    59,  -204,   673,   673,   673,   673,
     673,   673,   673,   673,   673,   673,   673,   223,  -204,   -38,
    1471,   -54,  -204,  -204,  -204,   276,  -204,  -204,  -204,  -204,
    -204,  -204,  -204,  1117,    -3,    33,    55,    60,    82,    86,
      88,    89,  -204,  -204,  -204,  -204,  1191,  1191,  1191,  1191,
    1191,  1191,  1191,  1191,   895,   673,  -204,  -204,  -204,   -47,
      18,    90,    85,   108,    72,     3,    75,    76,    71,  -204,
     332,   -18,  -204,  -204,  -204,  -204,  -204,  -204,  -204,  -204,
    -204,  -204,  -204,    97,    91,   101,   102,   103,   449,   105,
    1265,    98,   109,   110,   217,   969,  -204,  -204,  -204,  1335,
    -204,   336,  -204,  -204,  -204,  -204,  -204,  -204,  -204,    74,
    -204,  1345,   111,   121,  -204,   115,  -204,   895,  -204,  1265,
    1265,  1265,  1265,  1265,  1265,  1265,  1265,  1265,  -204,  -204,
    -204,  -204,  -204,  -204,  -204,  -204,   120,   -33,  -204,   -39,
    1265,  1265,  1265,  1265,  1265,  1265,  1265,  1265,  1265,  1265,
    1265,  1265,  1265,  1265,  1265,  1265,  1265,  1265,  1265,  1265,
    1265,  1265,  1265,  1265,  1265,  1265,  1265,  1265,  1265,  1265,
    -204,  -204,  1265,  1265,   230,   241,  -204,   449,  1265,   599,
    1265,   137,   235,  1265,   129,  -204,  -204,   449,  -204,  -204,
     140,  -204,    78,  -204,  -204,  1265,  -204,  -204,  -204,  1461,
    -204,   141,  -204,   143,   148,   146,   147,   155,   156,   157,
     158,   161,  1265,  -204,   523,  -204,    18,   -82,    90,    85,
     108,    72,     3,     3,    75,    75,    75,    75,    76,    76,
      71,    71,  -204,  -204,  -204,  -204,  -204,  -204,  -204,  -204,
    -204,  -204,  -204,  -204,  -204,  -204,   185,   -48,  -204,  -204,
    -204,   -24,  1043,  1043,   -20,  -204,   187,    -5,   449,  -204,
    -204,  -204,  -204,  -204,  -204,  -204,  -204,  1265,  -204,  -204,
    -204,  -204,  -204,  -204,  -204,  -204,  -204,  -204,  1265,  -204,
    -204,   449,   747,   821,   449,  1265,   449,  -204,  -204,  -204,
     301,   449,     0,   449,    34,  -204,    36,  -204,   449,  -204,
     449,  -204,   449,   203,  -204,  -204,  -204,  -204
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_uint8 yydefact[] =
{
       0,     0,     0,     0,     0,    54,    57,    61,    60,    59,
      55,    56,    58,    63,    62,     0,     4,     5,     6,     0,
      11,    10,    66,    64,    65,     1,     3,    42,    14,    15,
      13,    16,    38,     9,     0,     0,    17,    19,     0,    37,
      12,    40,    39,     0,     0,     8,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     7,    36,
      47,     0,    41,    43,    18,    19,   168,   174,   173,   178,
     177,   175,   176,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   171,   172,   170,   169,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,    20,    31,   102,   114,
     116,   118,   120,   122,   124,   126,   129,   134,   137,   140,
     144,   146,   157,    21,    22,    23,    24,    25,    26,    27,
      28,    29,    30,     0,   168,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,    84,    67,    71,     0,
      74,     0,    69,    72,    73,    75,    76,    77,    78,     0,
     100,    53,     0,    48,    49,     0,    44,     0,   155,   164,
     164,   164,   164,   164,   164,   164,   164,     0,   147,   148,
     149,   153,   150,   151,   152,   154,     0,     0,    34,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     162,   163,   164,     0,     0,     0,    10,     0,     0,     0,
       0,     0,     0,     0,     0,    83,   144,     0,    97,    96,
       0,    98,     0,    68,    70,     0,    85,    52,    46,     0,
      45,     0,   166,     0,   165,     0,     0,     0,     0,     0,
       0,     0,     0,   179,     0,    32,   117,     0,   119,   121,
     123,   125,   127,   128,   132,   133,   130,   131,   135,   136,
     138,   139,   141,   142,   143,   103,   104,   105,   106,   107,
     108,   109,   110,   111,   112,   113,     0,     0,   160,   161,
      82,     0,     0,     0,     0,    79,     0,     0,     0,    81,
      95,    99,   101,    51,    50,   156,   180,     0,   181,   182,
     183,   184,   185,   186,   187,   145,    33,    35,     0,   158,
     159,     0,     0,     0,     0,     0,     0,    80,   167,   115,
      86,     0,     0,     0,     0,    89,     0,    88,     0,    93,
       0,    91,     0,     0,    87,    94,    92,    90
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
    -204,  -204,   298,  -204,   -44,    21,  -204,   270,    -9,  -204,
       1,    27,   277,  -204,  -204,    77,    46,   280,  -204,   177,
    -117,  -204,  -204,  -203,  -204,  -204,  -204,   -72,   -46,  -118,
    -204,   142,   139,   151,   145,   153,     4,   -17,     2,     7,
    -173,   -59,  -204,  -110,  -204,  -204
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_uint8 yydefgoto[] =
{
       0,    15,    16,    17,    18,   139,    35,    36,    96,   179,
      65,    38,    39,   152,   153,   154,    20,   140,   141,   142,
     143,   144,   224,   145,   146,   147,   148,   149,   150,    98,
      99,   100,   101,   102,   103,   104,   105,   106,   107,   108,
     109,   110,   111,   243,   244,   112
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
      97,    97,    97,    97,    97,    97,    97,    97,    97,    97,
      97,   222,   225,   138,   158,    27,   293,    41,   155,    21,
      37,    19,   177,   272,   273,   274,   235,   168,   169,   170,
     171,   172,   173,   174,   175,    43,    19,   318,   113,   114,
     115,   116,   117,   118,   119,   120,   121,   122,   180,    97,
     245,   246,   247,   248,   249,   250,   251,   210,   211,    42,
     235,   156,    27,   232,    22,    40,    23,   320,    62,   254,
      24,   226,    60,   181,   255,   235,    61,    32,   253,   315,
      32,   151,   188,   189,   235,   177,   178,   321,   235,   322,
     323,   324,   212,    44,    45,   177,   213,   138,   214,   215,
     290,    63,   286,   235,   190,   191,   326,   159,   235,   257,
     299,   340,   182,   242,   242,   242,   242,   242,   242,   242,
     242,   226,    34,   226,   226,   226,   226,   226,   226,   226,
     226,   226,   226,   226,   226,   226,   226,   226,   226,   226,
     176,   287,   235,   160,   235,   342,   291,   343,   294,   186,
     187,   297,   237,   275,   276,   277,   278,   279,   280,   281,
     282,   283,   284,   285,    32,   161,   242,   192,   193,    34,
     162,   264,   265,   266,   267,   292,   196,   197,   198,   194,
     195,   327,   235,   236,   184,    40,   235,   301,   183,   302,
     262,   263,   163,   226,   268,   269,   164,    40,   165,   166,
     329,   270,   271,   241,   330,   185,   216,   335,    97,   337,
     217,   218,   219,   220,   339,   223,   341,   227,   228,   229,
     230,   344,   238,   345,   123,   346,   124,    67,    68,   239,
     240,   252,   125,   288,   126,   127,   128,   129,   130,   131,
     132,   133,   134,   135,   289,   317,   295,   296,   298,   300,
     332,   334,   305,   336,   306,     2,   307,   308,   309,   226,
     151,   328,    69,    70,    71,    72,   310,   311,   312,   313,
       3,     4,   314,    73,    74,    75,    76,    77,    78,    79,
      80,    81,     5,     6,     7,     8,     9,    10,    11,    12,
      13,    14,    82,    83,    84,    85,   319,   325,    86,    87,
      46,    47,    48,    49,    50,    51,    52,    53,    54,    55,
      56,   338,   347,    26,    64,    59,   304,    58,   234,    88,
      89,   258,   256,    90,     0,     0,    91,    92,    93,   260,
       0,    57,   136,    94,   259,    57,   137,   123,   261,   124,
      67,    68,     0,     0,     0,   125,     0,   126,   127,   128,
     129,   130,   131,   132,   133,   134,   135,    46,    47,    48,
      49,    50,    51,    52,    53,    54,    55,    56,     2,     0,
       0,     0,     0,     0,     0,    69,    70,    71,    72,     0,
       0,     0,     0,     3,     4,     0,    73,    74,    75,    76,
      77,    78,    79,    80,    81,     5,     6,     7,     8,     9,
      10,    11,    12,    13,    14,    82,    83,    84,    85,     0,
       0,    86,    87,   199,   200,   201,   202,   203,   204,   205,
     206,   207,   208,   209,     0,     0,     0,     0,     0,     0,
       0,     0,    88,    89,     0,     0,    90,     0,     0,    91,
      92,    93,     0,     0,     0,   136,    94,     0,    57,   233,
     221,     0,   124,    67,    68,     0,     0,     0,   125,     0,
     126,   127,   128,   129,   130,   131,   132,   133,   134,   135,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,    69,    70,
      71,    72,     0,     0,     0,     0,     0,     0,     0,    73,
      74,    75,    76,    77,    78,    79,    80,    81,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,    82,    83,
      84,    85,     0,     0,    86,    87,    66,    67,    68,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,    88,    89,     0,     0,    90,
       0,     0,    91,    92,    93,     0,     0,     0,   136,    94,
       0,    57,    69,    70,    71,    72,     0,     0,     0,     0,
       0,     0,     0,    73,    74,    75,    76,    77,    78,    79,
      80,    81,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,    82,    83,    84,    85,     0,     0,    86,    87,
       1,     0,    66,    67,    68,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,    88,
      89,     0,     0,    90,     0,     0,    91,    92,    93,     0,
       0,     2,     0,    94,     0,    95,   316,     0,    69,    70,
      71,    72,     0,     0,     0,     0,     3,     4,     0,    73,
      74,    75,    76,    77,    78,    79,    80,    81,     5,     6,
       7,     8,     9,    10,    11,    12,    13,    14,    82,    83,
      84,    85,     0,     0,    86,    87,    66,    67,    68,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,    88,    89,     0,     0,    90,
       0,     0,    91,    92,    93,     0,     0,     0,   136,    94,
       0,     0,    69,    70,    71,    72,     0,     0,     0,     0,
       0,     0,     0,    73,    74,    75,    76,    77,    78,    79,
      80,    81,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,    82,    83,    84,    85,     0,     0,    86,    87,
      66,    67,    68,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,    88,
      89,     0,     0,    90,     0,     0,    91,    92,    93,     0,
       0,     0,     0,    94,     0,    95,    69,    70,    71,    72,
       0,     0,     0,     0,     0,     0,     0,    73,    74,    75,
      76,    77,    78,    79,    80,    81,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,    82,    83,    84,    85,
       0,     0,    86,    87,    66,    67,    68,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,    88,    89,     0,     0,    90,     0,     0,
      91,    92,    93,     0,     0,     0,     0,    94,   331,     0,
      69,    70,    71,    72,     0,     0,     0,     0,     0,     0,
       0,    73,    74,    75,    76,    77,    78,    79,    80,    81,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
      82,    83,    84,    85,     0,     0,    86,    87,    66,    67,
      68,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,    88,    89,     0,
       0,    90,     0,     0,    91,    92,    93,     2,     0,     0,
       0,    94,   333,     0,    69,    70,    71,    72,     0,     0,
       0,     0,     3,     4,     0,    73,    74,    75,    76,    77,
      78,    79,    80,    81,     5,     6,     7,     8,     9,    10,
      11,    12,    13,    14,    82,    83,    84,    85,     0,     0,
      86,    87,    66,    67,    68,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,    88,    89,     0,     0,    90,     0,     0,    91,    92,
      93,     0,     0,     0,     0,    94,     0,     0,    69,    70,
      71,    72,     0,     0,     0,     0,     0,     0,     0,    73,
      74,    75,    76,    77,    78,    79,    80,    81,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,    82,    83,
      84,    85,     0,     0,    86,    87,    66,    67,    68,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,    88,    89,     0,     0,    90,
       0,     0,    91,    92,    93,     0,     0,     0,   231,    94,
       0,     0,    69,    70,    71,    72,     0,     0,     0,     0,
       0,     0,     0,    73,    74,    75,    76,    77,    78,    79,
      80,    81,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,    82,    83,    84,    85,     0,     0,    86,    87,
      66,    67,    68,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,    88,
      89,     0,     0,    90,     0,     0,    91,    92,    93,     0,
       0,     0,   136,    94,     0,     0,    69,    70,    71,    72,
       0,     0,     0,     0,     0,     0,     0,    73,    74,    75,
      76,    77,    78,    79,    80,    81,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,    82,    83,    84,    85,
       0,     0,    86,    87,    66,    67,    68,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,    88,    89,     0,     0,    90,     0,     0,
      91,    92,    93,     0,     0,     0,     0,   157,     0,     0,
      69,    70,    71,    72,     0,     0,     0,     0,     0,     0,
       0,    73,    74,    75,    76,    77,    78,    79,    80,    81,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
      82,    83,    84,    85,     0,     0,    86,    87,    66,    67,
      68,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,    88,    89,     0,
       0,    90,     0,     0,    91,    92,    93,     0,     0,     0,
       0,   167,     0,     0,    69,    70,    71,    72,     0,     0,
       0,     0,     0,     0,     0,    73,    74,    75,    76,    77,
      78,    79,    80,    81,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,    82,    83,    84,    85,    27,     0,
      86,    87,     0,     0,     0,     0,     0,     0,    27,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,    88,    89,     0,     0,    90,     0,     2,    91,    92,
      93,     0,     0,     0,     0,    94,     0,     2,    28,    29,
      30,     0,     3,     4,     0,     0,     0,     0,    28,    29,
      30,     0,     3,     4,     5,     6,     7,     8,     9,    10,
      11,    12,    31,    14,     5,     6,     7,     8,     9,    10,
      11,    12,    31,    14,    -2,     1,     0,     0,     0,     0,
       0,     0,     0,     0,    25,     1,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
      32,     0,     0,     0,    33,    34,     2,     0,     0,     0,
      32,     0,     0,     0,     0,    34,     2,     0,     0,     0,
       0,     3,     4,     0,     0,     0,     0,   303,     0,     0,
       0,     3,     4,     5,     6,     7,     8,     9,    10,    11,
      12,    13,    14,     5,     6,     7,     8,     9,    10,    11,
      12,    13,    14,     2,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     2,     0,     0,     0,     0,     3,     4,
       0,     0,     0,     0,     0,     0,     0,     0,     3,     4,
       5,     6,     7,     8,     9,    10,    11,    12,    13,    14,
       5,     6,     7,     8,     9,    10,    11,    12,    13,    14
};

static const yytype_int16 yycheck[] =
{
      46,    47,    48,    49,    50,    51,    52,    53,    54,    55,
      56,   128,   130,    57,    73,     3,   219,    45,    72,   109,
      19,     0,    94,   196,   197,   198,   108,    86,    87,    88,
      89,    90,    91,    92,    93,    34,    15,   119,    47,    48,
      49,    50,    51,    52,    53,    54,    55,    56,    95,    95,
     160,   161,   162,   163,   164,   165,   166,    75,    76,    32,
     108,   115,     3,   135,     3,    19,     3,   115,    41,   108,
       3,   130,   110,   120,   113,   108,   114,   105,   111,   252,
     105,    60,    79,    80,   108,   157,    95,   111,   108,   292,
     293,   111,   110,   108,   109,   167,   114,   141,   116,   117,
     217,   111,   212,   108,   101,   102,   111,   110,   108,   181,
     227,   111,    94,   159,   160,   161,   162,   163,   164,   165,
     166,   180,   110,   182,   183,   184,   185,   186,   187,   188,
     189,   190,   191,   192,   193,   194,   195,   196,   197,   198,
      94,   213,   108,   110,   108,   111,   218,   111,   220,    77,
      78,   223,   151,   199,   200,   201,   202,   203,   204,   205,
     206,   207,   208,   209,   105,   110,   212,    92,    93,   110,
     110,   188,   189,   190,   191,   219,   105,   106,   107,   103,
     104,   298,   108,   109,    99,   139,   108,   109,    98,   235,
     186,   187,   110,   252,   192,   193,   110,   151,   110,   110,
     318,   194,   195,   157,   321,    97,   109,   324,   254,   326,
     119,   110,   110,   110,   331,   110,   333,   119,   109,   109,
       3,   338,   111,   340,     1,   342,     3,     4,     5,   108,
     115,   111,     9,     3,    11,    12,    13,    14,    15,    16,
      17,    18,    19,    20,     3,   254,   109,    12,   119,   109,
     322,   323,   111,   325,   111,    32,   108,   111,   111,   318,
     239,   307,    39,    40,    41,    42,   111,   111,   111,   111,
      47,    48,   111,    50,    51,    52,    53,    54,    55,    56,
      57,    58,    59,    60,    61,    62,    63,    64,    65,    66,
      67,    68,    69,    70,    71,    72,   111,   110,    75,    76,
      81,    82,    83,    84,    85,    86,    87,    88,    89,    90,
      91,    10,   109,    15,    44,    38,   239,    37,   141,    96,
      97,   182,   180,   100,    -1,    -1,   103,   104,   105,   184,
      -1,   112,   109,   110,   183,   112,   113,     1,   185,     3,
       4,     5,    -1,    -1,    -1,     9,    -1,    11,    12,    13,
      14,    15,    16,    17,    18,    19,    20,    81,    82,    83,
      84,    85,    86,    87,    88,    89,    90,    91,    32,    -1,
      -1,    -1,    -1,    -1,    -1,    39,    40,    41,    42,    -1,
      -1,    -1,    -1,    47,    48,    -1,    50,    51,    52,    53,
      54,    55,    56,    57,    58,    59,    60,    61,    62,    63,
      64,    65,    66,    67,    68,    69,    70,    71,    72,    -1,
      -1,    75,    76,    81,    82,    83,    84,    85,    86,    87,
      88,    89,    90,    91,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    96,    97,    -1,    -1,   100,    -1,    -1,   103,
     104,   105,    -1,    -1,    -1,   109,   110,    -1,   112,   113,
       1,    -1,     3,     4,     5,    -1,    -1,    -1,     9,    -1,
      11,    12,    13,    14,    15,    16,    17,    18,    19,    20,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    39,    40,
      41,    42,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    50,
      51,    52,    53,    54,    55,    56,    57,    58,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    69,    70,
      71,    72,    -1,    -1,    75,    76,     3,     4,     5,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    96,    97,    -1,    -1,   100,
      -1,    -1,   103,   104,   105,    -1,    -1,    -1,   109,   110,
      -1,   112,    39,    40,    41,    42,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    50,    51,    52,    53,    54,    55,    56,
      57,    58,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    69,    70,    71,    72,    -1,    -1,    75,    76,
       1,    -1,     3,     4,     5,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    96,
      97,    -1,    -1,   100,    -1,    -1,   103,   104,   105,    -1,
      -1,    32,    -1,   110,    -1,   112,   113,    -1,    39,    40,
      41,    42,    -1,    -1,    -1,    -1,    47,    48,    -1,    50,
      51,    52,    53,    54,    55,    56,    57,    58,    59,    60,
      61,    62,    63,    64,    65,    66,    67,    68,    69,    70,
      71,    72,    -1,    -1,    75,    76,     3,     4,     5,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    96,    97,    -1,    -1,   100,
      -1,    -1,   103,   104,   105,    -1,    -1,    -1,   109,   110,
      -1,    -1,    39,    40,    41,    42,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    50,    51,    52,    53,    54,    55,    56,
      57,    58,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    69,    70,    71,    72,    -1,    -1,    75,    76,
       3,     4,     5,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    96,
      97,    -1,    -1,   100,    -1,    -1,   103,   104,   105,    -1,
      -1,    -1,    -1,   110,    -1,   112,    39,    40,    41,    42,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    50,    51,    52,
      53,    54,    55,    56,    57,    58,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    69,    70,    71,    72,
      -1,    -1,    75,    76,     3,     4,     5,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    96,    97,    -1,    -1,   100,    -1,    -1,
     103,   104,   105,    -1,    -1,    -1,    -1,   110,   111,    -1,
      39,    40,    41,    42,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    50,    51,    52,    53,    54,    55,    56,    57,    58,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      69,    70,    71,    72,    -1,    -1,    75,    76,     3,     4,
       5,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    96,    97,    -1,
      -1,   100,    -1,    -1,   103,   104,   105,    32,    -1,    -1,
      -1,   110,   111,    -1,    39,    40,    41,    42,    -1,    -1,
      -1,    -1,    47,    48,    -1,    50,    51,    52,    53,    54,
      55,    56,    57,    58,    59,    60,    61,    62,    63,    64,
      65,    66,    67,    68,    69,    70,    71,    72,    -1,    -1,
      75,    76,     3,     4,     5,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    96,    97,    -1,    -1,   100,    -1,    -1,   103,   104,
     105,    -1,    -1,    -1,    -1,   110,    -1,    -1,    39,    40,
      41,    42,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    50,
      51,    52,    53,    54,    55,    56,    57,    58,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    69,    70,
      71,    72,    -1,    -1,    75,    76,     3,     4,     5,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    96,    97,    -1,    -1,   100,
      -1,    -1,   103,   104,   105,    -1,    -1,    -1,   109,   110,
      -1,    -1,    39,    40,    41,    42,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    50,    51,    52,    53,    54,    55,    56,
      57,    58,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    69,    70,    71,    72,    -1,    -1,    75,    76,
       3,     4,     5,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    96,
      97,    -1,    -1,   100,    -1,    -1,   103,   104,   105,    -1,
      -1,    -1,   109,   110,    -1,    -1,    39,    40,    41,    42,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    50,    51,    52,
      53,    54,    55,    56,    57,    58,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    69,    70,    71,    72,
      -1,    -1,    75,    76,     3,     4,     5,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    96,    97,    -1,    -1,   100,    -1,    -1,
     103,   104,   105,    -1,    -1,    -1,    -1,   110,    -1,    -1,
      39,    40,    41,    42,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    50,    51,    52,    53,    54,    55,    56,    57,    58,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      69,    70,    71,    72,    -1,    -1,    75,    76,     3,     4,
       5,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    96,    97,    -1,
      -1,   100,    -1,    -1,   103,   104,   105,    -1,    -1,    -1,
      -1,   110,    -1,    -1,    39,    40,    41,    42,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    50,    51,    52,    53,    54,
      55,    56,    57,    58,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    69,    70,    71,    72,     3,    -1,
      75,    76,    -1,    -1,    -1,    -1,    -1,    -1,     3,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    96,    97,    -1,    -1,   100,    -1,    32,   103,   104,
     105,    -1,    -1,    -1,    -1,   110,    -1,    32,    43,    44,
      45,    -1,    47,    48,    -1,    -1,    -1,    -1,    43,    44,
      45,    -1,    47,    48,    59,    60,    61,    62,    63,    64,
      65,    66,    67,    68,    59,    60,    61,    62,    63,    64,
      65,    66,    67,    68,     0,     1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,     0,     1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     105,    -1,    -1,    -1,   109,   110,    32,    -1,    -1,    -1,
     105,    -1,    -1,    -1,    -1,   110,    32,    -1,    -1,    -1,
      -1,    47,    48,    -1,    -1,    -1,    -1,     6,    -1,    -1,
      -1,    47,    48,    59,    60,    61,    62,    63,    64,    65,
      66,    67,    68,    59,    60,    61,    62,    63,    64,    65,
      66,    67,    68,    32,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    32,    -1,    -1,    -1,    -1,    47,    48,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    47,    48,
      59,    60,    61,    62,    63,    64,    65,    66,    67,    68,
      59,    60,    61,    62,    63,    64,    65,    66,    67,    68
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_uint8 yystos[] =
{
       0,     1,    32,    47,    48,    59,    60,    61,    62,    63,
      64,    65,    66,    67,    68,   130,   131,   132,   133,   134,
     145,   109,     3,     3,     3,     0,   131,     3,    43,    44,
      45,    67,   105,   109,   110,   135,   136,   139,   140,   141,
     145,    45,   140,   139,   108,   109,    81,    82,    83,    84,
      85,    86,    87,    88,    89,    90,    91,   112,   146,   141,
     110,   114,   140,   111,   136,   139,     3,     4,     5,    39,
      40,    41,    42,    50,    51,    52,    53,    54,    55,    56,
      57,    58,    69,    70,    71,    72,    75,    76,    96,    97,
     100,   103,   104,   105,   110,   112,   137,   157,   158,   159,
     160,   161,   162,   163,   164,   165,   166,   167,   168,   169,
     170,   171,   174,   137,   137,   137,   137,   137,   137,   137,
     137,   137,   137,     1,     3,     9,    11,    12,    13,    14,
      15,    16,    17,    18,    19,    20,   109,   113,   133,   134,
     146,   147,   148,   149,   150,   152,   153,   154,   155,   156,
     157,   134,   142,   143,   144,    72,   115,   110,   170,   110,
     110,   110,   110,   110,   110,   110,   110,   110,   170,   170,
     170,   170,   170,   170,   170,   170,   145,   156,   137,   138,
      95,   120,    94,    98,    99,    97,    77,    78,    79,    80,
     101,   102,    92,    93,   103,   104,   105,   106,   107,    81,
      82,    83,    84,    85,    86,    87,    88,    89,    90,    91,
      75,    76,   110,   114,   116,   117,   109,   119,   110,   110,
     110,     1,   149,   110,   151,   158,   170,   119,   109,   109,
       3,   109,   156,   113,   148,   108,   109,   139,   111,   108,
     115,   145,   157,   172,   173,   172,   172,   172,   172,   172,
     172,   172,   111,   111,   108,   113,   160,   156,   161,   162,
     163,   164,   165,   165,   166,   166,   166,   166,   167,   167,
     168,   168,   169,   169,   169,   157,   157,   157,   157,   157,
     157,   157,   157,   157,   157,   157,   172,   156,     3,     3,
     149,   156,   133,   152,   156,   109,    12,   156,   119,   149,
     109,   109,   157,     6,   144,   111,   111,   108,   111,   111,
     111,   111,   111,   111,   111,   169,   113,   137,   119,   111,
     115,   111,   152,   152,   111,   110,   111,   149,   157,   158,
     149,   111,   156,   111,   156,   149,   156,   149,    10,   149,
     111,   149,   111,   111,   149,   149,   149,   109
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_uint8 yyr1[] =
{
       0,   129,   130,   130,   130,   131,   131,   132,   133,   133,
     133,   134,   134,   134,   134,   134,   134,   135,   135,   136,
     136,   136,   136,   136,   136,   136,   136,   136,   136,   136,
     136,   137,   137,   137,   138,   138,   139,   139,   140,   140,
     140,   140,   141,   141,   141,   141,   141,   142,   142,   143,
     143,   143,   144,   144,   145,   145,   145,   145,   145,   145,
     145,   145,   145,   145,   145,   145,   145,   146,   146,   147,
     147,   148,   148,   149,   149,   149,   149,   149,   149,   149,
     150,   150,   150,   151,   152,   152,   153,   153,   153,   154,
     154,   154,   154,   154,   154,   155,   155,   155,   155,   155,
     156,   156,   157,   157,   157,   157,   157,   157,   157,   157,
     157,   157,   157,   157,   158,   158,   159,   159,   160,   160,
     161,   161,   162,   162,   163,   163,   164,   164,   164,   165,
     165,   165,   165,   165,   166,   166,   166,   167,   167,   167,
     168,   168,   168,   168,   169,   169,   170,   170,   170,   170,
     170,   170,   170,   170,   170,   170,   170,   171,   171,   171,
     171,   171,   171,   171,   172,   172,   173,   173,   174,   174,
     174,   174,   174,   174,   174,   174,   174,   174,   174,   174,
     174,   174,   174,   174,   174,   174,   174,   174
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
       1,     1,     1,     1,     1,     1,     1,     1,     1,     3,
       4,     4,     4,     4,     4,     4,     4,     4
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

#line 2060 "src/parser.tab.c"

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

#line 447 "src/parser.y"


/* ===== Helpers & driver ===== */
void yyerror(const char *message) {
    fprintf(error_file, "Error: %s\n", message);
}

int main(int argc, char* argv[]) {
    if (argc < 3) {
        printf("Usage: %s <input file> <output file> <error file>\n", argv[0]);
        return 1;
    }
    
    yyin = fopen(argv[1], "r");
    output_file = fopen(argv[2], "w");
    error_file = fopen(argv[3], "w");
    
    if (!yyin || !output_file || !error_file) {
        printf("Error opening files\n");
        return 1;
    }
    
    yyparse();
	display_symbol_table();
    
    fclose(yyin);
    fclose(output_file);
    fclose(error_file);
    
    return 0;
}
