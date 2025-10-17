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
#include <ctype.h>
#include <iostream>
#include "symboltable.hpp"

extern FILE *yyin, *output_file, *error_file, *debug_file, *IR_file;

void yyerror(const char* message);
int parse_errors = 0;

extern int yylex(void);
extern int yyparse(void);
extern int yylineno;

extern Symbol* currentSymbol;
extern SymbolTable* currentTable;
extern SymbolTable* globalTable;
int noOfSymbolTables = 0;
extern unordered_set<Type*> typeSet;
bool isStatic = 0;
extern Type* currentType;
extern Type* currentStructType;
extern vector<Code> intermediateCode;


#line 100 "src/parser.tab.c"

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
  YYSYMBOL_NUMBER_INT = 4,                 /* NUMBER_INT  */
  YYSYMBOL_CHAR_LITERAL = 5,               /* CHAR_LITERAL  */
  YYSYMBOL_STRING_LITERAL = 6,             /* STRING_LITERAL  */
  YYSYMBOL_ELLIPSIS = 7,                   /* ELLIPSIS  */
  YYSYMBOL_KEYWORD_IF = 8,                 /* KEYWORD_IF  */
  YYSYMBOL_KEYWORD_ELSE = 9,               /* KEYWORD_ELSE  */
  YYSYMBOL_KEYWORD_FOR = 10,               /* KEYWORD_FOR  */
  YYSYMBOL_KEYWORD_WHILE = 11,             /* KEYWORD_WHILE  */
  YYSYMBOL_KEYWORD_DO = 12,                /* KEYWORD_DO  */
  YYSYMBOL_KEYWORD_SWITCH = 13,            /* KEYWORD_SWITCH  */
  YYSYMBOL_KEYWORD_CASE = 14,              /* KEYWORD_CASE  */
  YYSYMBOL_KEYWORD_DEFAULT = 15,           /* KEYWORD_DEFAULT  */
  YYSYMBOL_KEYWORD_BREAK = 16,             /* KEYWORD_BREAK  */
  YYSYMBOL_KEYWORD_CONTINUE = 17,          /* KEYWORD_CONTINUE  */
  YYSYMBOL_KEYWORD_GOTO = 18,              /* KEYWORD_GOTO  */
  YYSYMBOL_KEYWORD_RETURN = 19,            /* KEYWORD_RETURN  */
  YYSYMBOL_KEYWORD_UNTIL = 20,             /* KEYWORD_UNTIL  */
  YYSYMBOL_KEYWORD_CLASS = 21,             /* KEYWORD_CLASS  */
  YYSYMBOL_KEYWORD_PUBLIC = 22,            /* KEYWORD_PUBLIC  */
  YYSYMBOL_KEYWORD_PRIVATE = 23,           /* KEYWORD_PRIVATE  */
  YYSYMBOL_KEYWORD_PROTECTED = 24,         /* KEYWORD_PROTECTED  */
  YYSYMBOL_KEYWORD_NEW = 25,               /* KEYWORD_NEW  */
  YYSYMBOL_KEYWORD_DELETE = 26,            /* KEYWORD_DELETE  */
  YYSYMBOL_KEYWORD_MALLOC = 27,            /* KEYWORD_MALLOC  */
  YYSYMBOL_KEYWORD_CALLOC = 28,            /* KEYWORD_CALLOC  */
  YYSYMBOL_KEYWORD_REALLOC = 29,           /* KEYWORD_REALLOC  */
  YYSYMBOL_KEYWORD_FREE = 30,              /* KEYWORD_FREE  */
  YYSYMBOL_KEYWORD_ENUM = 31,              /* KEYWORD_ENUM  */
  YYSYMBOL_KEYWORD_USING = 32,             /* KEYWORD_USING  */
  YYSYMBOL_KEYWORD_NAMESPACE = 33,         /* KEYWORD_NAMESPACE  */
  YYSYMBOL_KEYWORD_VIRTUAL = 34,           /* KEYWORD_VIRTUAL  */
  YYSYMBOL_KEYWORD_OVERRIDE = 35,          /* KEYWORD_OVERRIDE  */
  YYSYMBOL_KEYWORD_FINAL = 36,             /* KEYWORD_FINAL  */
  YYSYMBOL_KEYWORD_LAMBDA = 37,            /* KEYWORD_LAMBDA  */
  YYSYMBOL_KEYWORD_NULLPTR = 38,           /* KEYWORD_NULLPTR  */
  YYSYMBOL_KEYWORD_NULL = 39,              /* KEYWORD_NULL  */
  YYSYMBOL_KEYWORD_TRUE = 40,              /* KEYWORD_TRUE  */
  YYSYMBOL_KEYWORD_FALSE = 41,             /* KEYWORD_FALSE  */
  YYSYMBOL_KEYWORD_STATIC = 42,            /* KEYWORD_STATIC  */
  YYSYMBOL_KEYWORD_EXTERN = 43,            /* KEYWORD_EXTERN  */
  YYSYMBOL_KEYWORD_STRUCT = 44,            /* KEYWORD_STRUCT  */
  YYSYMBOL_KEYWORD_UNION = 45,             /* KEYWORD_UNION  */
  YYSYMBOL_KEYWORD_TYPEDEF = 46,           /* KEYWORD_TYPEDEF  */
  YYSYMBOL_KEYWORD_SIZEOF = 47,            /* KEYWORD_SIZEOF  */
  YYSYMBOL_TYPE_INT = 48,                  /* TYPE_INT  */
  YYSYMBOL_TYPE_CHAR = 49,                 /* TYPE_CHAR  */
  YYSYMBOL_TYPE_BOOL = 50,                 /* TYPE_BOOL  */
  YYSYMBOL_TYPE_SHORT = 51,                /* TYPE_SHORT  */
  YYSYMBOL_TYPE_LONG = 52,                 /* TYPE_LONG  */
  YYSYMBOL_TYPE_FLOAT = 53,                /* TYPE_FLOAT  */
  YYSYMBOL_TYPE_DOUBLE = 54,               /* TYPE_DOUBLE  */
  YYSYMBOL_TYPE_VOID = 55,                 /* TYPE_VOID  */
  YYSYMBOL_TYPE_UNSIGNED = 56,             /* TYPE_UNSIGNED  */
  YYSYMBOL_NUMBER_FLOAT = 57,              /* NUMBER_FLOAT  */
  YYSYMBOL_UNMATCHED_CHAR = 58,            /* UNMATCHED_CHAR  */
  YYSYMBOL_UNMATCHED_STRING = 59,          /* UNMATCHED_STRING  */
  YYSYMBOL_INCREMENT_OP = 60,              /* INCREMENT_OP  */
  YYSYMBOL_DECREMENT_OP = 61,              /* DECREMENT_OP  */
  YYSYMBOL_EQUALITY_OP = 62,               /* EQUALITY_OP  */
  YYSYMBOL_INEQUALITY_OP = 63,             /* INEQUALITY_OP  */
  YYSYMBOL_LESS_EQUAL_OP = 64,             /* LESS_EQUAL_OP  */
  YYSYMBOL_GREATER_EQUAL_OP = 65,          /* GREATER_EQUAL_OP  */
  YYSYMBOL_ASSIGNMENT_OP = 66,             /* ASSIGNMENT_OP  */
  YYSYMBOL_PLUS_ASSIGN_OP = 67,            /* PLUS_ASSIGN_OP  */
  YYSYMBOL_MINUS_ASSIGN_OP = 68,           /* MINUS_ASSIGN_OP  */
  YYSYMBOL_MUL_ASSIGN_OP = 69,             /* MUL_ASSIGN_OP  */
  YYSYMBOL_DIV_ASSIGN_OP = 70,             /* DIV_ASSIGN_OP  */
  YYSYMBOL_MOD_ASSIGN_OP = 71,             /* MOD_ASSIGN_OP  */
  YYSYMBOL_AND_ASSIGN_OP = 72,             /* AND_ASSIGN_OP  */
  YYSYMBOL_OR_ASSIGN_OP = 73,              /* OR_ASSIGN_OP  */
  YYSYMBOL_XOR_ASSIGN_OP = 74,             /* XOR_ASSIGN_OP  */
  YYSYMBOL_LEFT_SHIFT_ASSIGN_OP = 75,      /* LEFT_SHIFT_ASSIGN_OP  */
  YYSYMBOL_RIGHT_SHIFT_ASSIGN_OP = 76,     /* RIGHT_SHIFT_ASSIGN_OP  */
  YYSYMBOL_LEFT_SHIFT_OP = 77,             /* LEFT_SHIFT_OP  */
  YYSYMBOL_RIGHT_SHIFT_OP = 78,            /* RIGHT_SHIFT_OP  */
  YYSYMBOL_LOGICAL_AND_OP = 79,            /* LOGICAL_AND_OP  */
  YYSYMBOL_LOGICAL_OR_OP = 80,             /* LOGICAL_OR_OP  */
  YYSYMBOL_LOGICAL_NOT_OP = 81,            /* LOGICAL_NOT_OP  */
  YYSYMBOL_BITWISE_AND_OP = 82,            /* BITWISE_AND_OP  */
  YYSYMBOL_BITWISE_OR_OP = 83,             /* BITWISE_OR_OP  */
  YYSYMBOL_BITWISE_XOR_OP = 84,            /* BITWISE_XOR_OP  */
  YYSYMBOL_BITWISE_COMPLEMENT = 85,        /* BITWISE_COMPLEMENT  */
  YYSYMBOL_LESS_THAN = 86,                 /* LESS_THAN  */
  YYSYMBOL_GREATER_THAN = 87,              /* GREATER_THAN  */
  YYSYMBOL_PLUS_OP = 88,                   /* PLUS_OP  */
  YYSYMBOL_MINUS_OP = 89,                  /* MINUS_OP  */
  YYSYMBOL_MULTIPLY_OP = 90,               /* MULTIPLY_OP  */
  YYSYMBOL_DIVIDE_OP = 91,                 /* DIVIDE_OP  */
  YYSYMBOL_MODULO_OP = 92,                 /* MODULO_OP  */
  YYSYMBOL_COMMA = 93,                     /* COMMA  */
  YYSYMBOL_SEMICOLON = 94,                 /* SEMICOLON  */
  YYSYMBOL_LEFT_PAREN = 95,                /* LEFT_PAREN  */
  YYSYMBOL_RIGHT_PAREN = 96,               /* RIGHT_PAREN  */
  YYSYMBOL_LEFT_BRACE = 97,                /* LEFT_BRACE  */
  YYSYMBOL_RIGHT_BRACE = 98,               /* RIGHT_BRACE  */
  YYSYMBOL_LEFT_BRACKET = 99,              /* LEFT_BRACKET  */
  YYSYMBOL_RIGHT_BRACKET = 100,            /* RIGHT_BRACKET  */
  YYSYMBOL_DOT = 101,                      /* DOT  */
  YYSYMBOL_ARROW_OP = 102,                 /* ARROW_OP  */
  YYSYMBOL_SCOPE = 103,                    /* SCOPE  */
  YYSYMBOL_COLON = 104,                    /* COLON  */
  YYSYMBOL_QUESTION_MARK = 105,            /* QUESTION_MARK  */
  YYSYMBOL_WHITESPACE = 106,               /* WHITESPACE  */
  YYSYMBOL_TOKEN_UNKNOWN = 107,            /* TOKEN_UNKNOWN  */
  YYSYMBOL_THEN = 108,                     /* THEN  */
  YYSYMBOL_YYACCEPT = 109,                 /* $accept  */
  YYSYMBOL_primary_expression = 110,       /* primary_expression  */
  YYSYMBOL_constant = 111,                 /* constant  */
  YYSYMBOL_postfix_expression = 112,       /* postfix_expression  */
  YYSYMBOL_argument_expression_list = 113, /* argument_expression_list  */
  YYSYMBOL_unary_expression = 114,         /* unary_expression  */
  YYSYMBOL_unary_operator = 115,           /* unary_operator  */
  YYSYMBOL_cast_expression = 116,          /* cast_expression  */
  YYSYMBOL_multiplicative_expression = 117, /* multiplicative_expression  */
  YYSYMBOL_additive_expression = 118,      /* additive_expression  */
  YYSYMBOL_shift_expression = 119,         /* shift_expression  */
  YYSYMBOL_relational_expression = 120,    /* relational_expression  */
  YYSYMBOL_equality_expression = 121,      /* equality_expression  */
  YYSYMBOL_and_expression = 122,           /* and_expression  */
  YYSYMBOL_exclusive_or_expression = 123,  /* exclusive_or_expression  */
  YYSYMBOL_inclusive_or_expression = 124,  /* inclusive_or_expression  */
  YYSYMBOL_M = 125,                        /* M  */
  YYSYMBOL_logical_and_expression = 126,   /* logical_and_expression  */
  YYSYMBOL_logical_or_expression = 127,    /* logical_or_expression  */
  YYSYMBOL_conditional_expression = 128,   /* conditional_expression  */
  YYSYMBOL_assignment_expression = 129,    /* assignment_expression  */
  YYSYMBOL_assignment_operator = 130,      /* assignment_operator  */
  YYSYMBOL_expression = 131,               /* expression  */
  YYSYMBOL_constant_expression = 132,      /* constant_expression  */
  YYSYMBOL_declaration = 133,              /* declaration  */
  YYSYMBOL_declaration_specifiers = 134,   /* declaration_specifiers  */
  YYSYMBOL_init_declarator_list = 135,     /* init_declarator_list  */
  YYSYMBOL_init_declarator = 136,          /* init_declarator  */
  YYSYMBOL_storage_class_specifier = 137,  /* storage_class_specifier  */
  YYSYMBOL_type_specifier = 138,           /* type_specifier  */
  YYSYMBOL_unsigned_specifier = 139,       /* unsigned_specifier  */
  YYSYMBOL_struct_or_union_specifier = 140, /* struct_or_union_specifier  */
  YYSYMBOL_struct_or_union = 141,          /* struct_or_union  */
  YYSYMBOL_struct_declaration_list = 142,  /* struct_declaration_list  */
  YYSYMBOL_struct_declaration = 143,       /* struct_declaration  */
  YYSYMBOL_specifier_qualifier_list = 144, /* specifier_qualifier_list  */
  YYSYMBOL_struct_declarator_list = 145,   /* struct_declarator_list  */
  YYSYMBOL_struct_declarator = 146,        /* struct_declarator  */
  YYSYMBOL_struct_direct_declarator = 147, /* struct_direct_declarator  */
  YYSYMBOL_enum_specifier = 148,           /* enum_specifier  */
  YYSYMBOL_enumerator_list = 149,          /* enumerator_list  */
  YYSYMBOL_enumerator = 150,               /* enumerator  */
  YYSYMBOL_declarator = 151,               /* declarator  */
  YYSYMBOL_change_table = 152,             /* change_table  */
  YYSYMBOL_direct_declarator = 153,        /* direct_declarator  */
  YYSYMBOL_pointer = 154,                  /* pointer  */
  YYSYMBOL_parameter_type_list = 155,      /* parameter_type_list  */
  YYSYMBOL_parameter_list = 156,           /* parameter_list  */
  YYSYMBOL_parameter_declaration = 157,    /* parameter_declaration  */
  YYSYMBOL_type_name = 158,                /* type_name  */
  YYSYMBOL_abstract_declarator = 159,      /* abstract_declarator  */
  YYSYMBOL_direct_abstract_declarator = 160, /* direct_abstract_declarator  */
  YYSYMBOL_initializer = 161,              /* initializer  */
  YYSYMBOL_statement = 162,                /* statement  */
  YYSYMBOL_labeled_statement = 163,        /* labeled_statement  */
  YYSYMBOL_block_item_list_optional = 164, /* block_item_list_optional  */
  YYSYMBOL_block_item_list = 165,          /* block_item_list  */
  YYSYMBOL_block_item = 166,               /* block_item  */
  YYSYMBOL_function_compound_statement = 167, /* function_compound_statement  */
  YYSYMBOL_compound_statement = 168,       /* compound_statement  */
  YYSYMBOL_push_scope = 169,               /* push_scope  */
  YYSYMBOL_pop_scope = 170,                /* pop_scope  */
  YYSYMBOL_declaration_list = 171,         /* declaration_list  */
  YYSYMBOL_expression_statement = 172,     /* expression_statement  */
  YYSYMBOL_N = 173,                        /* N  */
  YYSYMBOL_selection_statement = 174,      /* selection_statement  */
  YYSYMBOL_expression_semicolon = 175,     /* expression_semicolon  */
  YYSYMBOL_iteration_statement = 176,      /* iteration_statement  */
  YYSYMBOL_jump_statement = 177,           /* jump_statement  */
  YYSYMBOL_translation_unit = 178,         /* translation_unit  */
  YYSYMBOL_external_declaration = 179,     /* external_declaration  */
  YYSYMBOL_function_definition = 180       /* function_definition  */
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
#define YYFINAL  50
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   904

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  109
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  72
/* YYNRULES -- Number of rules.  */
#define YYNRULES  200
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  350

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   363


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
      35,    36,    37,    38,    39,    40,    41,    42,    43,    44,
      45,    46,    47,    48,    49,    50,    51,    52,    53,    54,
      55,    56,    57,    58,    59,    60,    61,    62,    63,    64,
      65,    66,    67,    68,    69,    70,    71,    72,    73,    74,
      75,    76,    77,    78,    79,    80,    81,    82,    83,    84,
      85,    86,    87,    88,    89,    90,    91,    92,    93,    94,
      95,    96,    97,    98,    99,   100,   101,   102,   103,   104,
     105,   106,   107,   108
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_int16 yyrline[] =
{
       0,   120,   120,   131,   137,   156,   162,   172,   182,   195,
     198,   229,   230,   231,   250,   251,   266,   284,   285,   289,
     290,   303,   318,   399,   400,   404,   405,   406,   407,   408,
     409,   413,   414,   457,   460,   481,   502,   522,   523,   578,
     658,   659,   676,   696,   697,   722,   747,   772,   800,   801,
     829,   860,   861,   881,   882,   902,   903,   923,   926,   927,
     952,   953,   978,   982,   983,  1022,  1023,  1024,  1025,  1026,
    1027,  1028,  1029,  1030,  1031,  1032,  1036,  1040,  1044,  1045,
    1046,  1050,  1051,  1052,  1053,  1054,  1055,  1059,  1063,  1064,
    1074,  1075,  1076,  1080,  1081,  1082,  1083,  1084,  1085,  1089,
    1093,  1103,  1107,  1118,  1119,  1123,  1124,  1128,  1132,  1133,
    1137,  1145,  1156,  1159,  1165,  1170,  1185,  1186,  1187,  1191,
    1192,  1196,  1197,  1201,  1204,  1210,  1233,  1259,  1262,  1274,
    1288,  1305,  1314,  1326,  1327,  1331,  1336,  1344,  1347,  1351,
    1352,  1356,  1357,  1358,  1362,  1363,  1364,  1365,  1366,  1367,
    1368,  1369,  1370,  1374,  1378,  1379,  1380,  1384,  1385,  1386,
    1387,  1391,  1403,  1410,  1417,  1418,  1422,  1423,  1435,  1436,
    1437,  1441,  1447,  1453,  1467,  1475,  1476,  1480,  1481,  1485,
    1494,  1508,  1525,  1542,  1546,  1560,  1574,  1590,  1610,  1611,
    1612,  1613,  1614,  1618,  1619,  1623,  1624,  1628,  1631,  1634,
    1637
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
  "\"end of file\"", "error", "\"invalid token\"", "IDENTIFIER",
  "NUMBER_INT", "CHAR_LITERAL", "STRING_LITERAL", "ELLIPSIS", "KEYWORD_IF",
  "KEYWORD_ELSE", "KEYWORD_FOR", "KEYWORD_WHILE", "KEYWORD_DO",
  "KEYWORD_SWITCH", "KEYWORD_CASE", "KEYWORD_DEFAULT", "KEYWORD_BREAK",
  "KEYWORD_CONTINUE", "KEYWORD_GOTO", "KEYWORD_RETURN", "KEYWORD_UNTIL",
  "KEYWORD_CLASS", "KEYWORD_PUBLIC", "KEYWORD_PRIVATE",
  "KEYWORD_PROTECTED", "KEYWORD_NEW", "KEYWORD_DELETE", "KEYWORD_MALLOC",
  "KEYWORD_CALLOC", "KEYWORD_REALLOC", "KEYWORD_FREE", "KEYWORD_ENUM",
  "KEYWORD_USING", "KEYWORD_NAMESPACE", "KEYWORD_VIRTUAL",
  "KEYWORD_OVERRIDE", "KEYWORD_FINAL", "KEYWORD_LAMBDA", "KEYWORD_NULLPTR",
  "KEYWORD_NULL", "KEYWORD_TRUE", "KEYWORD_FALSE", "KEYWORD_STATIC",
  "KEYWORD_EXTERN", "KEYWORD_STRUCT", "KEYWORD_UNION", "KEYWORD_TYPEDEF",
  "KEYWORD_SIZEOF", "TYPE_INT", "TYPE_CHAR", "TYPE_BOOL", "TYPE_SHORT",
  "TYPE_LONG", "TYPE_FLOAT", "TYPE_DOUBLE", "TYPE_VOID", "TYPE_UNSIGNED",
  "NUMBER_FLOAT", "UNMATCHED_CHAR", "UNMATCHED_STRING", "INCREMENT_OP",
  "DECREMENT_OP", "EQUALITY_OP", "INEQUALITY_OP", "LESS_EQUAL_OP",
  "GREATER_EQUAL_OP", "ASSIGNMENT_OP", "PLUS_ASSIGN_OP", "MINUS_ASSIGN_OP",
  "MUL_ASSIGN_OP", "DIV_ASSIGN_OP", "MOD_ASSIGN_OP", "AND_ASSIGN_OP",
  "OR_ASSIGN_OP", "XOR_ASSIGN_OP", "LEFT_SHIFT_ASSIGN_OP",
  "RIGHT_SHIFT_ASSIGN_OP", "LEFT_SHIFT_OP", "RIGHT_SHIFT_OP",
  "LOGICAL_AND_OP", "LOGICAL_OR_OP", "LOGICAL_NOT_OP", "BITWISE_AND_OP",
  "BITWISE_OR_OP", "BITWISE_XOR_OP", "BITWISE_COMPLEMENT", "LESS_THAN",
  "GREATER_THAN", "PLUS_OP", "MINUS_OP", "MULTIPLY_OP", "DIVIDE_OP",
  "MODULO_OP", "COMMA", "SEMICOLON", "LEFT_PAREN", "RIGHT_PAREN",
  "LEFT_BRACE", "RIGHT_BRACE", "LEFT_BRACKET", "RIGHT_BRACKET", "DOT",
  "ARROW_OP", "SCOPE", "COLON", "QUESTION_MARK", "WHITESPACE",
  "TOKEN_UNKNOWN", "THEN", "$accept", "primary_expression", "constant",
  "postfix_expression", "argument_expression_list", "unary_expression",
  "unary_operator", "cast_expression", "multiplicative_expression",
  "additive_expression", "shift_expression", "relational_expression",
  "equality_expression", "and_expression", "exclusive_or_expression",
  "inclusive_or_expression", "M", "logical_and_expression",
  "logical_or_expression", "conditional_expression",
  "assignment_expression", "assignment_operator", "expression",
  "constant_expression", "declaration", "declaration_specifiers",
  "init_declarator_list", "init_declarator", "storage_class_specifier",
  "type_specifier", "unsigned_specifier", "struct_or_union_specifier",
  "struct_or_union", "struct_declaration_list", "struct_declaration",
  "specifier_qualifier_list", "struct_declarator_list",
  "struct_declarator", "struct_direct_declarator", "enum_specifier",
  "enumerator_list", "enumerator", "declarator", "change_table",
  "direct_declarator", "pointer", "parameter_type_list", "parameter_list",
  "parameter_declaration", "type_name", "abstract_declarator",
  "direct_abstract_declarator", "initializer", "statement",
  "labeled_statement", "block_item_list_optional", "block_item_list",
  "block_item", "function_compound_statement", "compound_statement",
  "push_scope", "pop_scope", "declaration_list", "expression_statement",
  "N", "selection_statement", "expression_semicolon",
  "iteration_statement", "jump_statement", "translation_unit",
  "external_declaration", "function_definition", YY_NULLPTR
};

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  return yytname[yysymbol];
}
#endif

#define YYPACT_NINF (-228)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-166)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
     534,   -64,  -228,     3,  -228,  -228,  -228,  -228,  -228,  -228,
    -228,  -228,  -228,   -76,     4,  -228,    16,   838,   815,  -228,
       5,  -228,    77,   -28,    18,   514,  -228,  -228,  -228,   -74,
      48,  -228,   -38,  -228,   -20,  -228,   458,  -228,  -228,  -228,
     838,   -21,     8,  -228,    16,    -1,    77,  -228,   103,   -28,
    -228,  -228,    48,    51,   -66,  -228,  -228,  -228,   657,    -1,
      77,  -228,     8,     8,    37,  -228,    25,    58,   252,  -228,
    -228,    -1,   432,    29,   -49,   657,    48,  -228,  -228,  -228,
    -228,  -228,   702,  -228,   728,   728,  -228,  -228,  -228,  -228,
    -228,  -228,   597,  -228,  -228,   150,   828,   657,  -228,    72,
     -46,    60,   -17,   108,    52,    91,   104,   110,   116,  -228,
    -228,  -228,  -228,    -1,   184,  -228,  -228,  -228,  -228,    79,
    -228,   100,   197,    -3,    98,   111,   117,   123,  -228,   124,
     657,   126,   137,   140,   217,   608,  -228,  -228,  -228,   142,
    -228,  -228,  -228,   148,   149,  -228,  -228,  -228,  -228,  -228,
    -228,  -228,  -228,     4,   144,   155,  -228,  -228,  -228,  -228,
    -228,  -228,  -228,   597,  -228,   657,  -228,  -228,   154,   -35,
     158,  -228,  -228,   537,   657,   256,   258,  -228,  -228,  -228,
    -228,  -228,  -228,  -228,  -228,  -228,  -228,  -228,   657,  -228,
     657,   657,   657,   657,   657,   657,   657,   657,   657,   657,
     657,   657,   657,   657,   657,   657,  -228,  -228,  -228,  -228,
      25,  -228,   268,   100,  -228,  -228,  -228,   657,   634,  -228,
     437,   657,   173,   437,  -228,  -228,   185,  -228,   186,   252,
    -228,  -228,   376,  -228,  -228,   799,   182,  -228,   712,   270,
      -2,  -228,    17,   657,  -228,   -80,  -228,   181,  -228,  -228,
    -228,  -228,  -228,  -228,    72,    72,   -46,   -46,    60,    60,
      60,    60,   -17,   -17,   108,    52,    91,   657,   657,  -228,
     187,   437,   188,  -228,   657,   191,  -228,   190,  -228,  -228,
    -228,  -228,   192,  -228,  -228,  -228,  -228,  -228,   193,   195,
    -228,   202,    17,   783,   315,  -228,   657,  -228,  -228,   104,
     110,  -228,  -228,  -228,   657,   196,  -228,   277,   437,   437,
    -228,  -228,  -228,  -228,  -228,   207,  -228,   204,  -228,   437,
     212,   214,  -228,   213,  -228,  -228,  -228,  -228,  -228,  -228,
    -228,  -228,   657,   437,   657,   302,   437,  -228,  -228,   218,
    -228,  -228,   219,   222,   437,  -228,  -228,  -228,   437,  -228
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_uint8 yydefact[] =
{
       0,     0,   126,     0,    92,    91,   103,   104,    90,    96,
      94,    95,    93,   131,     0,   196,     0,    81,    83,    97,
       0,    98,     0,   124,     0,     0,   193,   195,    80,   118,
       0,   132,     0,    78,     0,    87,     0,    82,    99,    85,
      84,   102,     0,   175,     0,     0,     0,   125,     0,   123,
       1,   194,     0,   121,     0,   119,   127,    79,     0,     0,
       0,    86,     0,   109,     0,   105,     0,    88,     0,   200,
     176,     0,     0,     0,     0,     0,     0,   117,     2,     8,
       6,     4,     0,     7,     0,     0,    29,    25,    30,    27,
      28,    26,     0,     9,     3,    19,    31,     0,    33,    37,
      40,    43,    48,    51,    53,    55,    58,    60,    62,    63,
     153,    89,   198,     0,     0,   108,   101,   106,   114,     0,
     110,   113,     0,     0,     2,     0,     0,     0,    57,     0,
       0,     0,     0,     0,     0,     0,   177,   173,    76,     0,
     168,   169,   154,     0,    57,   166,   155,   156,   157,   158,
     159,   199,   130,   138,     0,   133,   135,   128,   116,    31,
      77,   122,   120,     0,    23,     0,    20,    21,     0,   139,
       0,    15,    16,     0,     0,     0,     0,    65,    66,    67,
      68,    69,    70,    71,    72,    73,    74,    75,     0,    22,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,    57,    57,   197,   100,
       0,   107,     0,   112,    80,   170,    57,     0,     0,    57,
       0,     0,     0,     0,   190,   189,     0,   191,     0,     0,
     178,   171,     0,   137,   129,     0,     0,     5,     0,     0,
     141,   140,   142,     0,    11,     0,    17,     0,    13,    14,
      64,    34,    35,    36,    38,    39,    41,    42,    46,    47,
      44,    45,    49,    50,    52,    54,    56,     0,     0,   111,
       0,     0,     0,    57,     0,     0,    57,     0,    57,   163,
     188,   192,     0,   167,   134,   136,    24,   149,     0,     0,
     145,     0,   143,     0,     0,    32,     0,    12,    10,    59,
      61,   115,   161,    57,     0,     0,   160,     0,     0,     0,
     174,   150,   144,   146,   151,     0,   147,     0,    18,     0,
       0,    57,    57,     0,   182,   162,   172,   152,   148,   179,
     183,    57,     0,     0,     0,   180,     0,   179,   184,     0,
      57,   186,     0,     0,     0,    57,   185,   181,     0,   187
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
    -228,  -228,  -228,  -228,  -228,   -51,  -228,   -87,     1,    13,
     -18,    23,   119,   120,   118,    59,  -118,    57,  -228,   -71,
     -55,  -228,   -90,  -125,   161,     0,  -228,  -228,  -228,   -27,
    -228,  -228,  -228,   266,   -52,   -54,  -228,   122,   216,  -228,
     283,   253,     6,   131,   312,   -12,  -227,  -228,   109,   176,
     105,   113,  -228,  -143,  -228,   125,  -228,   129,   -30,  -228,
    -228,  -228,   309,   130,    19,  -228,  -228,  -228,  -228,  -228,
     332,  -228
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int16 yydefgoto[] =
{
       0,    93,    94,    95,   245,    96,    97,    98,    99,   100,
     101,   102,   103,   104,   105,   106,   220,   107,   108,   109,
     138,   188,   139,   161,   140,    44,    34,    35,    17,    18,
      40,    19,    20,    64,    65,    66,   119,   120,   121,    21,
      54,    55,    22,    45,    23,    24,   154,   155,   156,   170,
     241,   242,   111,   141,   142,   143,   144,   145,    69,   146,
     229,   326,    46,   147,   335,   148,   321,   149,   150,    25,
      26,    27
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
      16,    31,   168,   110,   160,   222,    29,     2,    41,   115,
     189,   288,   117,   296,    13,    63,   297,    37,    39,     2,
      32,     2,    36,    52,   159,    16,   232,    76,   118,   112,
      28,   164,    77,   166,   167,    63,    63,    63,   169,     3,
      61,   151,   193,   194,    76,   228,   159,   197,   198,   158,
      67,    53,     6,     7,   122,    13,     9,    10,    56,   160,
     238,    11,   117,    12,   239,    63,   315,    47,     3,   199,
     200,    48,   153,   168,    57,   168,    62,   276,     1,   159,
     279,     6,     7,   208,   247,     9,    10,    63,   267,   268,
      11,   214,    12,   238,    13,   215,    68,   239,   271,    14,
      30,   274,    42,   251,   252,   253,    13,    73,     3,   169,
      33,    14,   293,    14,   291,    13,   294,    75,   246,     4,
       5,     6,     7,     8,    58,     9,    10,   272,   302,   157,
      11,   277,    12,   250,   203,   116,    63,   195,   196,   159,
     159,   159,   159,   159,   159,   159,   159,   159,   159,   159,
     159,   159,   159,   159,   159,   304,   295,   240,   307,   233,
     309,    15,   190,   191,   192,   324,   325,    59,   160,   317,
     201,   202,   210,   211,  -125,   204,   329,    71,    72,   258,
     259,   260,   261,    43,   305,   319,    15,   205,   159,   206,
     338,   113,   159,   341,   254,   255,   207,    43,   122,   212,
     118,   347,   216,   332,   333,   349,   217,    70,   256,   257,
     171,   172,   218,   336,   320,     3,   159,   159,   219,   221,
     226,    70,   344,   160,   262,   263,   240,   348,     6,     7,
     223,   224,     9,    10,   225,   153,   230,    11,   153,    12,
     234,   318,   337,   159,   339,   173,   231,  -165,   235,   174,
     237,   175,   176,   123,   243,   124,    79,    80,    81,   248,
     125,   249,   126,   127,   128,   129,   130,   131,   132,   133,
     134,   135,   270,    78,    79,    80,    81,   278,   286,   280,
     281,   298,   209,     3,   303,   306,   308,   301,   323,   311,
     310,   312,   322,   153,     4,     5,     6,     7,     8,    82,
       9,    10,   313,   327,   328,    11,   330,    12,   334,    83,
     331,   340,    84,    85,   343,   345,   346,    82,    78,    79,
      80,    81,   264,   266,   265,   300,   299,    83,   114,   162,
      84,    85,   269,    86,    87,    74,    49,    88,   213,   236,
      89,    90,    91,   289,   285,    60,   136,    92,   273,   137,
    -164,    86,    87,   292,   282,    88,   342,    51,    89,    90,
      91,   283,    82,     0,     0,    92,     0,     0,     0,     0,
     290,     0,    83,     0,     0,    84,    85,   123,     0,   124,
      79,    80,    81,     0,   125,     0,   126,   127,   128,   129,
     130,   131,   132,   133,   134,   135,    86,    87,     0,     0,
      88,     0,     0,    89,    90,    91,     0,     3,     0,     0,
      92,     0,     0,     0,     0,   316,     0,     0,     4,     5,
       6,     7,     8,    82,     9,    10,     0,     0,     0,    11,
       0,    12,     0,    83,     0,     0,    84,    85,   275,     0,
     124,    79,    80,    81,     0,   125,     0,   126,   127,   128,
     129,   130,   131,   132,   133,   134,   135,    86,    87,     1,
       0,    88,     0,     3,    89,    90,    91,     0,     0,     0,
     136,    92,     0,   137,     4,     5,     6,     7,     8,     0,
       9,    10,     0,     0,    82,    11,     0,    12,     0,     3,
       0,     0,     0,     0,    83,     0,     0,    84,    85,     0,
       4,     5,     6,     7,     8,     0,     9,    10,     0,     0,
       0,    11,     0,    12,    50,     1,     0,     2,    86,    87,
       0,     0,    88,     0,    58,    89,    90,    91,   152,     0,
       0,   136,    92,     0,   137,     1,     0,     2,     0,     0,
      78,    79,    80,    81,     0,     3,     0,     0,     0,     0,
       0,     0,   -88,     0,     0,  -125,     4,     5,     6,     7,
       8,     0,     9,    10,     0,     3,     0,    11,     0,    12,
       0,     0,     0,     0,     0,     0,     4,     5,     6,     7,
       8,     0,     9,    10,    82,     0,     0,    11,     0,    12,
       0,     0,     0,     0,    83,     0,     0,    84,    85,     0,
      78,    79,    80,    81,    13,     0,     0,     0,     0,    14,
       0,    78,    79,    80,    81,     0,     0,     0,    86,    87,
       0,     0,    88,     0,    13,    89,    90,    91,     3,    14,
       0,     0,    92,   244,     0,     0,     0,    78,    79,    80,
      81,     6,     7,     0,    82,     9,    10,     0,     0,     0,
      11,     0,    12,     0,    83,    82,     0,    84,    85,     0,
      78,    79,    80,    81,     0,    83,     0,     0,    84,    85,
       0,     0,     0,     0,     0,     0,     0,     0,    86,    87,
       0,    82,    88,     0,     0,    89,    90,    91,     0,    86,
      87,    83,    92,    88,    84,    85,    89,    90,    91,     0,
       0,     0,   227,    92,    82,    78,    79,    80,    81,     0,
       0,     0,     0,     0,    83,    86,    87,    84,    85,    88,
       0,     0,    89,    90,    91,     0,     0,     0,   136,    92,
       0,    78,    79,    80,    81,     0,     0,     0,    86,    87,
       0,     0,    88,     3,     0,    89,    90,    91,     0,    82,
       0,     0,    92,     0,     4,     5,     6,     7,     8,    83,
       9,    10,    84,    85,     0,    11,     0,    12,     0,     0,
       0,     0,     0,     0,     0,    82,     0,     0,     0,     0,
       0,     0,     0,    86,    87,    83,     0,    88,    84,    85,
      89,    90,    91,     0,     0,     0,     0,   163,     0,     0,
       0,     0,    13,     0,     0,     0,   284,   238,   287,    86,
      87,   239,     0,    88,     3,     0,    89,    90,    91,     0,
       0,     0,     0,   165,     0,     4,     5,     6,     7,     8,
       3,     9,    10,     0,     0,     0,    11,     0,    12,     0,
       0,     4,     5,     6,     7,     8,     3,     9,    10,     0,
       0,     0,    11,     0,    12,     0,     0,     4,     5,     6,
       7,     8,     0,     9,    10,     0,     0,     0,    11,     3,
      12,    38,     0,     0,     0,     0,     0,     0,     0,   314,
       4,     5,     6,     7,     8,     0,     9,    10,     0,     0,
       0,    11,     0,    12,   177,   178,   179,   180,   181,   182,
     183,   184,   185,   186,   187
};

static const yytype_int16 yycheck[] =
{
       0,    13,    92,    58,    75,   130,     3,     3,     3,    63,
      97,   238,    64,    93,    90,    42,    96,    17,    18,     3,
      14,     3,    16,    97,    75,    25,   144,    93,     3,    59,
      94,    82,    98,    84,    85,    62,    63,    64,    92,    31,
      40,    71,    88,    89,    93,   135,    97,    64,    65,    98,
      44,     3,    44,    45,    66,    90,    48,    49,    96,   130,
      95,    53,   114,    55,    99,    92,   293,    95,    31,    86,
      87,    99,    72,   163,    94,   165,    97,   220,     1,   130,
     223,    44,    45,   113,   174,    48,    49,   114,   206,   207,
      53,    94,    55,    95,    90,    98,    97,    99,   216,    95,
      97,   219,    97,   190,   191,   192,    90,     4,    31,   163,
      94,    95,    95,    95,   239,    90,    99,    66,   173,    42,
      43,    44,    45,    46,    66,    48,    49,   217,   271,   100,
      53,   221,    55,   188,    82,    98,   163,    77,    78,   190,
     191,   192,   193,   194,   195,   196,   197,   198,   199,   200,
     201,   202,   203,   204,   205,   273,   243,   169,   276,   153,
     278,     0,    90,    91,    92,   308,   309,    36,   239,   294,
      62,    63,    93,    94,    97,    84,   319,    46,    47,   197,
     198,   199,   200,    22,   274,   303,    25,    83,   239,    79,
     333,    60,   243,   336,   193,   194,    80,    36,   210,    99,
       3,   344,   104,   321,   322,   348,    95,    46,   195,   196,
      60,    61,    95,   331,   304,    31,   267,   268,    95,    95,
       3,    60,   340,   294,   201,   202,   238,   345,    44,    45,
     104,    94,    48,    49,    94,   235,    94,    53,   238,    55,
      96,   296,   332,   294,   334,    95,    98,    98,    93,    99,
      96,   101,   102,     1,    96,     3,     4,     5,     6,     3,
       8,     3,    10,    11,    12,    13,    14,    15,    16,    17,
      18,    19,     4,     3,     4,     5,     6,   104,    96,    94,
      94,   100,    98,    31,    96,    94,    96,   100,    11,    96,
      98,    96,    96,   293,    42,    43,    44,    45,    46,    47,
      48,    49,   100,    96,   100,    53,    94,    55,    95,    57,
      96,     9,    60,    61,    96,    96,    94,    47,     3,     4,
       5,     6,   203,   205,   204,   268,   267,    57,    62,    76,
      60,    61,   210,    81,    82,    52,    24,    85,   122,   163,
      88,    89,    90,   238,   235,    36,    94,    95,   218,    97,
      98,    81,    82,   240,   229,    85,   337,    25,    88,    89,
      90,   232,    47,    -1,    -1,    95,    -1,    -1,    -1,    -1,
     100,    -1,    57,    -1,    -1,    60,    61,     1,    -1,     3,
       4,     5,     6,    -1,     8,    -1,    10,    11,    12,    13,
      14,    15,    16,    17,    18,    19,    81,    82,    -1,    -1,
      85,    -1,    -1,    88,    89,    90,    -1,    31,    -1,    -1,
      95,    -1,    -1,    -1,    -1,   100,    -1,    -1,    42,    43,
      44,    45,    46,    47,    48,    49,    -1,    -1,    -1,    53,
      -1,    55,    -1,    57,    -1,    -1,    60,    61,     1,    -1,
       3,     4,     5,     6,    -1,     8,    -1,    10,    11,    12,
      13,    14,    15,    16,    17,    18,    19,    81,    82,     1,
      -1,    85,    -1,    31,    88,    89,    90,    -1,    -1,    -1,
      94,    95,    -1,    97,    42,    43,    44,    45,    46,    -1,
      48,    49,    -1,    -1,    47,    53,    -1,    55,    -1,    31,
      -1,    -1,    -1,    -1,    57,    -1,    -1,    60,    61,    -1,
      42,    43,    44,    45,    46,    -1,    48,    49,    -1,    -1,
      -1,    53,    -1,    55,     0,     1,    -1,     3,    81,    82,
      -1,    -1,    85,    -1,    66,    88,    89,    90,    96,    -1,
      -1,    94,    95,    -1,    97,     1,    -1,     3,    -1,    -1,
       3,     4,     5,     6,    -1,    31,    -1,    -1,    -1,    -1,
      -1,    -1,    94,    -1,    -1,    97,    42,    43,    44,    45,
      46,    -1,    48,    49,    -1,    31,    -1,    53,    -1,    55,
      -1,    -1,    -1,    -1,    -1,    -1,    42,    43,    44,    45,
      46,    -1,    48,    49,    47,    -1,    -1,    53,    -1,    55,
      -1,    -1,    -1,    -1,    57,    -1,    -1,    60,    61,    -1,
       3,     4,     5,     6,    90,    -1,    -1,    -1,    -1,    95,
      -1,     3,     4,     5,     6,    -1,    -1,    -1,    81,    82,
      -1,    -1,    85,    -1,    90,    88,    89,    90,    31,    95,
      -1,    -1,    95,    96,    -1,    -1,    -1,     3,     4,     5,
       6,    44,    45,    -1,    47,    48,    49,    -1,    -1,    -1,
      53,    -1,    55,    -1,    57,    47,    -1,    60,    61,    -1,
       3,     4,     5,     6,    -1,    57,    -1,    -1,    60,    61,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    81,    82,
      -1,    47,    85,    -1,    -1,    88,    89,    90,    -1,    81,
      82,    57,    95,    85,    60,    61,    88,    89,    90,    -1,
      -1,    -1,    94,    95,    47,     3,     4,     5,     6,    -1,
      -1,    -1,    -1,    -1,    57,    81,    82,    60,    61,    85,
      -1,    -1,    88,    89,    90,    -1,    -1,    -1,    94,    95,
      -1,     3,     4,     5,     6,    -1,    -1,    -1,    81,    82,
      -1,    -1,    85,    31,    -1,    88,    89,    90,    -1,    47,
      -1,    -1,    95,    -1,    42,    43,    44,    45,    46,    57,
      48,    49,    60,    61,    -1,    53,    -1,    55,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    47,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    81,    82,    57,    -1,    85,    60,    61,
      88,    89,    90,    -1,    -1,    -1,    -1,    95,    -1,    -1,
      -1,    -1,    90,    -1,    -1,    -1,     7,    95,    96,    81,
      82,    99,    -1,    85,    31,    -1,    88,    89,    90,    -1,
      -1,    -1,    -1,    95,    -1,    42,    43,    44,    45,    46,
      31,    48,    49,    -1,    -1,    -1,    53,    -1,    55,    -1,
      -1,    42,    43,    44,    45,    46,    31,    48,    49,    -1,
      -1,    -1,    53,    -1,    55,    -1,    -1,    42,    43,    44,
      45,    46,    -1,    48,    49,    -1,    -1,    -1,    53,    31,
      55,    56,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    96,
      42,    43,    44,    45,    46,    -1,    48,    49,    -1,    -1,
      -1,    53,    -1,    55,    66,    67,    68,    69,    70,    71,
      72,    73,    74,    75,    76
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_uint8 yystos[] =
{
       0,     1,     3,    31,    42,    43,    44,    45,    46,    48,
      49,    53,    55,    90,    95,   133,   134,   137,   138,   140,
     141,   148,   151,   153,   154,   178,   179,   180,    94,     3,
      97,   154,   151,    94,   135,   136,   151,   134,    56,   134,
     139,     3,    97,   133,   134,   152,   171,    95,    99,   153,
       0,   179,    97,     3,   149,   150,    96,    94,    66,   152,
     171,   134,    97,   138,   142,   143,   144,   151,    97,   167,
     133,   152,   152,     4,   149,    66,    93,    98,     3,     4,
       5,     6,    47,    57,    60,    61,    81,    82,    85,    88,
      89,    90,    95,   110,   111,   112,   114,   115,   116,   117,
     118,   119,   120,   121,   122,   123,   124,   126,   127,   128,
     129,   161,   167,   152,   142,   144,    98,   143,     3,   145,
     146,   147,   154,     1,     3,     8,    10,    11,    12,    13,
      14,    15,    16,    17,    18,    19,    94,    97,   129,   131,
     133,   162,   163,   164,   165,   166,   168,   172,   174,   176,
     177,   167,    96,   134,   155,   156,   157,   100,    98,   114,
     128,   132,   150,    95,   114,    95,   114,   114,   131,   144,
     158,    60,    61,    95,    99,   101,   102,    66,    67,    68,
      69,    70,    71,    72,    73,    74,    75,    76,   130,   116,
      90,    91,    92,    88,    89,    77,    78,    64,    65,    86,
      87,    62,    63,    82,    84,    83,    79,    80,   167,    98,
      93,    94,    99,   147,    94,    98,   104,    95,    95,    95,
     125,    95,   132,   104,    94,    94,     3,    94,   131,   169,
      94,    98,   125,   151,    96,    93,   158,    96,    95,    99,
     154,   159,   160,    96,    96,   113,   129,   131,     3,     3,
     129,   116,   116,   116,   117,   117,   118,   118,   119,   119,
     119,   119,   120,   120,   121,   122,   123,   125,   125,   146,
       4,   125,   131,   172,   125,     1,   162,   131,   104,   162,
      94,    94,   164,   166,     7,   157,    96,    96,   155,   159,
     100,   132,   160,    95,    99,   116,    93,    96,   100,   124,
     126,   100,   162,    96,   125,   131,    94,   125,    96,   125,
      98,    96,    96,   100,    96,   155,   100,   132,   129,   125,
     131,   175,    96,    11,   162,   162,   170,    96,   100,   162,
      94,    96,   125,   125,    95,   173,   125,   131,   162,   131,
       9,   162,   173,    96,   125,    96,    94,   162,   125,   162
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_uint8 yyr1[] =
{
       0,   109,   110,   110,   110,   110,   111,   111,   111,   112,
     112,   112,   112,   112,   112,   112,   112,   113,   113,   114,
     114,   114,   114,   114,   114,   115,   115,   115,   115,   115,
     115,   116,   116,   117,   117,   117,   117,   118,   118,   118,
     119,   119,   119,   120,   120,   120,   120,   120,   121,   121,
     121,   122,   122,   123,   123,   124,   124,   125,   126,   126,
     127,   127,   128,   129,   129,   130,   130,   130,   130,   130,
     130,   130,   130,   130,   130,   130,   131,   132,   133,   133,
     133,   134,   134,   134,   134,   134,   134,   135,   136,   136,
     137,   137,   137,   138,   138,   138,   138,   138,   138,   139,
     140,   140,   140,   141,   141,   142,   142,   143,   144,   144,
     145,   145,   146,   146,   147,   147,   148,   148,   148,   149,
     149,   150,   150,   151,   151,   152,   153,   153,   153,   153,
     153,   154,   154,   155,   155,   156,   156,   157,   157,   158,
     158,   159,   159,   159,   160,   160,   160,   160,   160,   160,
     160,   160,   160,   161,   162,   162,   162,   162,   162,   162,
     162,   163,   163,   163,   164,   164,   165,   165,   166,   166,
     166,   167,   168,   169,   170,   171,   171,   172,   172,   173,
     174,   174,   174,   175,   176,   176,   176,   176,   177,   177,
     177,   177,   177,   178,   178,   179,   179,   180,   180,   180,
     180
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     1,     1,     1,     3,     1,     1,     1,     1,
       4,     3,     4,     3,     3,     2,     2,     1,     3,     1,
       2,     2,     2,     2,     4,     1,     1,     1,     1,     1,
       1,     1,     4,     1,     3,     3,     3,     1,     3,     3,
       1,     3,     3,     1,     3,     3,     3,     3,     1,     3,
       3,     1,     3,     1,     3,     1,     3,     0,     1,     4,
       1,     4,     1,     1,     3,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     2,     3,
       2,     1,     2,     1,     2,     2,     3,     1,     1,     3,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     1,
       5,     4,     2,     1,     1,     1,     2,     3,     2,     1,
       1,     3,     2,     1,     1,     4,     5,     4,     2,     1,
       3,     1,     3,     2,     1,     0,     1,     3,     4,     5,
       4,     1,     2,     1,     3,     1,     3,     2,     1,     1,
       2,     1,     1,     2,     3,     2,     3,     3,     4,     2,
       3,     3,     4,     1,     1,     1,     1,     1,     1,     1,
       2,     4,     5,     3,     0,     1,     1,     3,     1,     1,
       2,     3,     5,     0,     0,     1,     2,     1,     2,     0,
       7,    10,     5,     2,     7,     9,     8,    11,     3,     2,
       2,     2,     3,     1,     2,     1,     1,     5,     4,     4,
       3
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
  case 2: /* primary_expression: IDENTIFIER  */
#line 120 "src/parser.y"
                 {
        if ((currentTable->lookup((yyvsp[0].symbol)->id) == nullptr) && ((yyvsp[0].symbol)->id != "printf") && ((yyvsp[0].symbol)->id != "scanf")) {
            yyerror(("Use of undeclared variable: " + string((yyvsp[0].symbol)->id)).c_str());
            parse_errors++;
        }
        (yyvsp[0].symbol) = ((currentTable->lookup((yyvsp[0].symbol)->id) != nullptr) ? currentTable->lookup((yyvsp[0].symbol)->id) : currentTable->findAndAdd((yyvsp[0].symbol)->id));
        (yyval.expression) = new Expression();
        (yyval.expression)->type = (yyvsp[0].symbol)->symbolType;
        (yyval.expression)->place = (yyvsp[0].symbol);
        (yyval.expression)->isLvalue = true;
    }
#line 1948 "src/parser.tab.c"
    break;

  case 3: /* primary_expression: constant  */
#line 131 "src/parser.y"
               {
        (yyval.expression) = new Expression();
        (yyval.expression)->type = (yyvsp[0].symbol)->symbolType;
        (yyval.expression)->place = (yyvsp[0].symbol);
        (yyval.expression)->isLvalue = false;
    }
#line 1959 "src/parser.tab.c"
    break;

  case 4: /* primary_expression: STRING_LITERAL  */
#line 137 "src/parser.y"
                     {
        Type* tempType = new Type();
        tempType->isPrimitive = false;
        tempType->isArray = true;
        tempType->baseType = new Type();
        tempType->baseType->isPrimitive = true;
        tempType->baseType->primitiveType = CHAR_T;
        tempType->baseType->size = 1;
        tempType->size = strlen((yyvsp[0].string_value)) + 1;
        tempType->width = strlen((yyvsp[0].string_value)) + 1;
        typeSet.insert(tempType->baseType);
        typeSet.insert(tempType);

        (yyval.expression) = new Expression();
        (yyval.expression)->place = currentTable->generateTemp(tempType, (yyvsp[0].string_value));
        intermediateCode.push_back(Code((yyval.expression)->place->id, (yyvsp[0].string_value)));
        (yyval.expression)->type = tempType;
        (yyval.expression)->isLvalue = false;
    }
#line 1983 "src/parser.tab.c"
    break;

  case 5: /* primary_expression: LEFT_PAREN expression RIGHT_PAREN  */
#line 156 "src/parser.y"
                                        {
        (yyval.expression) = (yyvsp[-1].expression);
    }
#line 1991 "src/parser.tab.c"
    break;

  case 6: /* constant: CHAR_LITERAL  */
#line 162 "src/parser.y"
                   {
        Type* tempType = new Type();
        tempType->isPrimitive = true;
        tempType->primitiveType = CHAR_T;
        tempType->size = 1;
        typeSet.insert(tempType);
        (yyval.symbol) = currentTable->generateTemp(tempType, (yyvsp[0].string_value));

        intermediateCode.push_back(Code((yyval.symbol)->id, (yyvsp[0].string_value)));
    }
#line 2006 "src/parser.tab.c"
    break;

  case 7: /* constant: NUMBER_FLOAT  */
#line 172 "src/parser.y"
                   {
        Type* tempType = new Type();
        tempType->isPrimitive = true;
        tempType->primitiveType = FLOAT_T;
        tempType->size = 4;
        typeSet.insert(tempType);
        (yyval.symbol) = currentTable->generateTemp(tempType, (yyvsp[0].string_value));

        intermediateCode.push_back(Code((yyval.symbol)->id, (yyvsp[0].string_value)));
    }
#line 2021 "src/parser.tab.c"
    break;

  case 8: /* constant: NUMBER_INT  */
#line 182 "src/parser.y"
                 {
        Type* tempType = new Type();
        tempType->isPrimitive = true;
        tempType->primitiveType = INT_T;
        tempType->size = 4;
        typeSet.insert(tempType);
        (yyval.symbol) = currentTable->generateTemp(tempType, to_string((yyvsp[0].int_value)));

        intermediateCode.push_back(Code((yyval.symbol)->id, to_string((yyvsp[0].int_value))));
    }
#line 2036 "src/parser.tab.c"
    break;

  case 9: /* postfix_expression: primary_expression  */
#line 195 "src/parser.y"
                         {
        (yyval.expression) = (yyvsp[0].expression);
    }
#line 2044 "src/parser.tab.c"
    break;

  case 10: /* postfix_expression: postfix_expression LEFT_BRACKET expression RIGHT_BRACKET  */
#line 198 "src/parser.y"
                                                               {
        if (!((yyvsp[-3].expression)->type->isArray || (yyvsp[-3].expression)->type->isPointer)) {
            yyerror("Subscript operator requires array or pointer type.");
            parse_errors++;
        } else if (!((yyvsp[-1].expression)->type->isIntInt())) {
            yyerror("Array subscript must be of integer type.");
            parse_errors++;
        }

        (yyval.expression) = new Expression();
        (yyval.expression)->isLvalue = true;

        Type* tempType = new Type();
        tempType = (yyvsp[-3].expression)->type->baseType;
        (yyval.expression)->type = tempType;

        Type* intType = new Type();
        intType->isPrimitive = true;
        intType->primitiveType = INT_T;
        intType->size = 4;

        Symbol* temp1 = currentTable->generateTemp(intType, "");
        intermediateCode.push_back(Code(temp1->id, (yyvsp[-1].expression)->place->id, "*", to_string((yyvsp[-3].expression)->type->baseType->size)));
        Symbol* temp2 = currentTable->generateTemp(intType, "");
        intermediateCode.push_back(Code(temp2->id, ((((yyvsp[-3].expression)->place->id)[0] == '*') ? ((yyvsp[-3].expression)->place->id).substr(1) : (yyvsp[-3].expression)->place->id), "+", temp1->id));

        Symbol* temp3 = currentTable->findAndAdd("*" + temp2->id);
        temp3->symbolType = tempType;

        (yyval.expression)->place = temp3;
    }
#line 2080 "src/parser.tab.c"
    break;

  case 13: /* postfix_expression: postfix_expression DOT IDENTIFIER  */
#line 231 "src/parser.y"
                                        {
        if (!((yyvsp[-2].expression)->type->isStruct)) {
            yyerror("Member access requires a struct type.");
            parse_errors++;
        } else if (!((yyvsp[-2].expression)->isLvalue)) {
            yyerror("Member access requires lvalue.");
            parse_errors++;
        } else if ((yyvsp[-2].expression)->type->structMembers.find((yyvsp[0].symbol)->id) == (yyvsp[-2].expression)->type->structMembers.end()) {
            yyerror(("Struct has no member named: " + string((yyvsp[0].symbol)->id)).c_str());
            parse_errors++;
        }
        Symbol* temp = currentTable->findAndAdd((yyvsp[-2].expression)->place->id + "." + (yyvsp[0].symbol)->id);
        temp->symbolType = (yyvsp[-2].expression)->type->structMembers[(yyvsp[0].symbol)->id];

        (yyval.expression) = new Expression();
        (yyval.expression)->type = temp->symbolType;
        (yyval.expression)->place = temp;
        (yyval.expression)->isLvalue = true;
    }
#line 2104 "src/parser.tab.c"
    break;

  case 14: /* postfix_expression: postfix_expression ARROW_OP IDENTIFIER  */
#line 250 "src/parser.y"
                                             { }
#line 2110 "src/parser.tab.c"
    break;

  case 15: /* postfix_expression: postfix_expression INCREMENT_OP  */
#line 251 "src/parser.y"
                                      {
        if (!((yyvsp[-1].expression)->isLvalue)) {
            yyerror("Postfix '++' operator requires lvalue.");
            parse_errors++;
        } else if (!((yyvsp[-1].expression)->type->isInt() || (yyvsp[-1].expression)->type->isFloat())) {
            yyerror("Postfix '++' operator requires integer or float type.");
            parse_errors++;
        }
        (yyval.expression) = new Expression();
        (yyval.expression)->place = currentTable->generateTemp((yyvsp[-1].expression)->type, "");
        intermediateCode.push_back(Code((yyval.expression)->place->id, (yyvsp[-1].expression)->place->id));
        intermediateCode.push_back(Code((yyvsp[-1].expression)->place->id, (yyvsp[-1].expression)->place->id, "+", "1"));
        (yyval.expression)->isLvalue = false;
        (yyval.expression)->type = (yyvsp[-1].expression)->type;
    }
#line 2130 "src/parser.tab.c"
    break;

  case 16: /* postfix_expression: postfix_expression DECREMENT_OP  */
#line 266 "src/parser.y"
                                      {
        if (!((yyvsp[-1].expression)->isLvalue)) {
            yyerror("Postfix '--' operator requires lvalue.");
            parse_errors++;
        } else if (!((yyvsp[-1].expression)->type->isIntInt() || (yyvsp[-1].expression)->type->isFloat())) {
            yyerror("Postfix '--' operator requires integer or float type.");
            parse_errors++;
        }
        (yyval.expression) = new Expression();
        (yyval.expression)->place = currentTable->generateTemp((yyvsp[-1].expression)->type, "");
        intermediateCode.push_back(Code((yyval.expression)->place->id, (yyvsp[-1].expression)->place->id));
        intermediateCode.push_back(Code((yyvsp[-1].expression)->place->id, (yyvsp[-1].expression)->place->id, "-", "1"));
        (yyval.expression)->isLvalue = false;
        (yyval.expression)->type = (yyvsp[-1].expression)->type;
    }
#line 2150 "src/parser.tab.c"
    break;

  case 19: /* unary_expression: postfix_expression  */
#line 289 "src/parser.y"
                         { (yyval.expression) = (yyvsp[0].expression); }
#line 2156 "src/parser.tab.c"
    break;

  case 20: /* unary_expression: INCREMENT_OP unary_expression  */
#line 290 "src/parser.y"
                                    {
        if (!((yyvsp[0].expression)->isLvalue)) {
            yyerror("Prefix '++' operator requires lvalue.");
            parse_errors++;
        } else if (!((yyvsp[0].expression)->type->isIntInt() || (yyvsp[0].expression)->type->isFloat())) {
            yyerror("Prefix '++' operator requires integer or float type.");
            parse_errors++;
        }
        intermediateCode.push_back(Code((yyvsp[0].expression)->place->id, (yyvsp[0].expression)->place->id, "+", "1"));
        (yyval.expression) = (yyvsp[0].expression);
        (yyval.expression)->isLvalue = false;
        (yyval.expression)->type = (yyvsp[0].expression)->type;
    }
#line 2174 "src/parser.tab.c"
    break;

  case 21: /* unary_expression: DECREMENT_OP unary_expression  */
#line 303 "src/parser.y"
                                    {
        if (!((yyvsp[0].expression)->isLvalue)) {
            yyerror("Prefix '--' operator requires lvalue.");
            parse_errors++;
        } else if (!((yyvsp[0].expression)->type->isIntInt() || (yyvsp[0].expression)->type->isFloat())) {
            yyerror("Prefix '--' operator requires integer or float type.");
            parse_errors++;
        }
        intermediateCode.push_back(Code((yyvsp[0].expression)->place->id, (yyvsp[0].expression)->place->id, "-", "1"));

        (yyval.expression) = new Expression();
        (yyval.expression) = (yyvsp[0].expression);
        (yyval.expression)->isLvalue = false;
        (yyval.expression)->type = (yyvsp[0].expression)->type;
    }
#line 2194 "src/parser.tab.c"
    break;

  case 22: /* unary_expression: unary_operator cast_expression  */
#line 318 "src/parser.y"
                                     {
        (yyval.expression) = new Expression();
        if (std::string((yyvsp[-1].string_value)) == "+") {
            if (!((yyvsp[0].expression)->type->isIntInt() || (yyvsp[0].expression)->type->isFloat())) {
                yyerror("Unary '+' operator requires integer or float type.");
                parse_errors++;
            }
            (yyval.expression) = (yyvsp[0].expression);
            (yyval.expression)->isLvalue = false;
        } else if (std::string((yyvsp[-1].string_value)) == "-") {
            if (!((yyvsp[0].expression)->type->isIntInt() || (yyvsp[0].expression)->type->isFloat())) {
                yyerror("Unary '-' operator requires integer or float type.");
                parse_errors++;
            }
            Symbol* temp = currentTable->generateTemp((yyvsp[0].expression)->type, "");
            intermediateCode.push_back(Code(temp->id, "0", "-", (yyvsp[0].expression)->place->id));
            
            (yyval.expression) = new Expression();
            (yyval.expression)->place = temp;
            (yyval.expression)->type = (yyvsp[0].expression)->type;
            (yyval.expression)->isLvalue = false;
        } else if (std::string((yyvsp[-1].string_value)) == "~") {
            if (!((yyvsp[0].expression)->type->isIntInt())) {
                yyerror("Bitwise NOT operator requires integer type.");
                parse_errors++;
            }
            Symbol* temp2 = currentTable->generateTemp((yyvsp[0].expression)->type, "");
            intermediateCode.push_back(Code(temp2->id, (yyvsp[0].expression)->place->id, "~"));
            
            (yyval.expression) = new Expression();
            (yyval.expression)->place = temp2;
            (yyval.expression)->type = (yyvsp[0].expression)->type;
            (yyval.expression)->isLvalue = false;
        } else if (std::string((yyvsp[-1].string_value)) == "!") {
            if (!((yyvsp[0].expression)->isBool)) {
                yyerror("Logical NOT operator requires boolean type.");
                parse_errors++;
            }
            Symbol* temp3 = currentTable->generateTemp((yyvsp[0].expression)->type, "");
            intermediateCode.push_back(Code(temp3->id, (yyvsp[0].expression)->place->id, "!"));
            
            (yyval.expression) = new Expression();
            (yyval.expression)->place = temp3;
            (yyval.expression)->type = (yyvsp[0].expression)->type;
            (yyval.expression)->isLvalue = false;
        } else if (std::string((yyvsp[-1].string_value)) == "&") {
            if (!((yyvsp[0].expression)->isLvalue)) {
                yyerror("Address-of operator requires lvalue.");
                parse_errors++;
            }

            Type* tempType = new Type();
            tempType->isPrimitive = false;
            tempType->isPointer = true;
            tempType->baseType = (yyvsp[0].expression)->type;
            tempType->size = 4;
            typeSet.insert(tempType);

            Symbol* temp4 = currentTable->generateTemp(tempType, "");
            intermediateCode.push_back(Code(temp4->id, (yyvsp[0].expression)->place->id, "&"));
            
            (yyval.expression) = new Expression();
            (yyval.expression)->place = temp4;
            (yyval.expression)->type = tempType;
            (yyval.expression)->isLvalue = false;
        } else if (std::string((yyvsp[-1].string_value)) == "*") {
            if (!((yyvsp[0].expression)->type->isPointer)) {
            yyerror("Dereference operator requires pointer type.");
            parse_errors++;
            }
            
            Symbol* temp5 = currentTable->findAndAdd("*" + (yyvsp[0].expression)->place->id);
            temp5->symbolType = (yyvsp[0].expression)->type->baseType;

            (yyval.expression) = new Expression();
            (yyval.expression)->place = temp5;
            (yyval.expression)->type = temp5->symbolType;
            (yyval.expression)->isLvalue = true;
            break;
        }
    }
#line 2280 "src/parser.tab.c"
    break;

  case 25: /* unary_operator: BITWISE_AND_OP  */
#line 404 "src/parser.y"
                     {(yyval.string_value) = (yyvsp[0].string_value);}
#line 2286 "src/parser.tab.c"
    break;

  case 26: /* unary_operator: MULTIPLY_OP  */
#line 405 "src/parser.y"
                  {(yyval.string_value) = (yyvsp[0].string_value);}
#line 2292 "src/parser.tab.c"
    break;

  case 27: /* unary_operator: PLUS_OP  */
#line 406 "src/parser.y"
              {(yyval.string_value) = (yyvsp[0].string_value);}
#line 2298 "src/parser.tab.c"
    break;

  case 28: /* unary_operator: MINUS_OP  */
#line 407 "src/parser.y"
               {(yyval.string_value) = (yyvsp[0].string_value);}
#line 2304 "src/parser.tab.c"
    break;

  case 29: /* unary_operator: LOGICAL_NOT_OP  */
#line 408 "src/parser.y"
                     {(yyval.string_value) = (yyvsp[0].string_value);}
#line 2310 "src/parser.tab.c"
    break;

  case 30: /* unary_operator: BITWISE_COMPLEMENT  */
#line 409 "src/parser.y"
                         {(yyval.string_value) = (yyvsp[0].string_value);}
#line 2316 "src/parser.tab.c"
    break;

  case 31: /* cast_expression: unary_expression  */
#line 413 "src/parser.y"
                       {(yyval.expression) = (yyvsp[0].expression);}
#line 2322 "src/parser.tab.c"
    break;

  case 32: /* cast_expression: LEFT_PAREN type_name RIGHT_PAREN cast_expression  */
#line 414 "src/parser.y"
                                                       {
        (yyval.expression) = new Expression();

        (yyval.expression)->place = currentTable->generateTemp(currentType, "");
        (yyval.expression)->type = currentType;
        (yyval.expression)->isLvalue = false;

        if (((yyvsp[0].expression)->type->isFloat())) {
            if (currentType->isInt()) {
                if (currentType->primitiveType == INT_T) {
                    intermediateCode.push_back(Code((yyval.expression)->place->id, (yyvsp[0].expression)->place->id, "float_to_int"));
                } else if (currentType->primitiveType == CHAR_T) {
                    intermediateCode.push_back(Code((yyval.expression)->place->id, (yyvsp[0].expression)->place->id, "float_to_char"));
                }
            } else if (!(currentType->isFloat())){
                yyerror("Invalid type cast.");
                parse_errors++;
            }
        } else if (((yyvsp[0].expression)->type->isInt())) {
            if (currentType->isFloat()) {
                if ((yyvsp[0].expression)->type->primitiveType == INT_T) {
                    intermediateCode.push_back(Code((yyval.expression)->place->id, (yyvsp[0].expression)->place->id, "int_to_float"));
                } else if ((yyvsp[0].expression)->type->primitiveType == CHAR_T) {
                    intermediateCode.push_back(Code((yyval.expression)->place->id, (yyvsp[0].expression)->place->id, "char_to_float"));
                }
            } else if (currentType->isInt()) {
                if (currentType->primitiveType == INT_T && (yyvsp[0].expression)->type->primitiveType == CHAR_T) {
                    intermediateCode.push_back(Code((yyval.expression)->place->id, (yyvsp[0].expression)->place->id, "char_to_int"));
                } else if (currentType->primitiveType == CHAR_T && (yyvsp[0].expression)->type->primitiveType == INT_T) {
                    intermediateCode.push_back(Code((yyval.expression)->place->id, (yyvsp[0].expression)->place->id, "int_to_char"));
                }
            } else {
                yyerror("Invalid type cast.");
                parse_errors++;
            }
        } else {
            yyerror("Invalid type cast.");
            parse_errors++;
        }
    }
#line 2367 "src/parser.tab.c"
    break;

  case 33: /* multiplicative_expression: cast_expression  */
#line 457 "src/parser.y"
                      {
        (yyval.expression) = (yyvsp[0].expression);
    }
#line 2375 "src/parser.tab.c"
    break;

  case 34: /* multiplicative_expression: multiplicative_expression MULTIPLY_OP cast_expression  */
#line 460 "src/parser.y"
                                                            {
        (yyval.expression) = new Expression();

        if (!((yyvsp[-2].expression)->type->isIntInt() || (yyvsp[-2].expression)->type->isFloat())) {
            yyerror("Multiplication operator requires integer or float type.");
            parse_errors++;
        } else if (!((yyvsp[0].expression)->type->isIntInt() || (yyvsp[0].expression)->type->isFloat())) {
            yyerror("Multiplication operator requires integer or float type.");
            parse_errors++;
        } else if ((yyvsp[-2].expression)->type->primitiveType != (yyvsp[0].expression)->type->primitiveType) {
            yyerror("Multiplication operator requires both operands to be of same type. Use typecasting.");
            parse_errors++;
        }

        (yyval.expression)->type = (yyvsp[-2].expression)->type;
        (yyval.expression)->place = currentTable->generateTemp((yyval.expression)->type, "");
        (yyval.expression)->isLvalue = false;

        string opcode = (yyvsp[-2].expression)->type->isIntInt() ? "*" : "*f";
        intermediateCode.push_back(Code((yyval.expression)->place->id, (yyvsp[-2].expression)->place->id, opcode, (yyvsp[0].expression)->place->id));
    }
#line 2401 "src/parser.tab.c"
    break;

  case 35: /* multiplicative_expression: multiplicative_expression DIVIDE_OP cast_expression  */
#line 481 "src/parser.y"
                                                          {
        (yyval.expression) = new Expression();

        if (!((yyvsp[-2].expression)->type->isIntInt() || (yyvsp[-2].expression)->type->isFloat())) {
            yyerror("Division operator requires integer or float type.");
            parse_errors++;
        } else if (!((yyvsp[0].expression)->type->isIntInt() || (yyvsp[0].expression)->type->isFloat())) {
            yyerror("Division operator requires integer or float type.");
            parse_errors++;
        } else if ((yyvsp[-2].expression)->type->primitiveType != (yyvsp[0].expression)->type->primitiveType) {
            yyerror("Division operator requires both operands to be of same type. Use typecasting.");
            parse_errors++;
        }

        (yyval.expression)->type = (yyvsp[-2].expression)->type;
        (yyval.expression)->place = currentTable->generateTemp((yyval.expression)->type, "");
        (yyval.expression)->isLvalue = false;

        string opcode = (yyvsp[-2].expression)->type->isIntInt() ? "/" : "/f";
        intermediateCode.push_back(Code((yyval.expression)->place->id, (yyvsp[-2].expression)->place->id, opcode, (yyvsp[0].expression)->place->id));
    }
#line 2427 "src/parser.tab.c"
    break;

  case 36: /* multiplicative_expression: multiplicative_expression MODULO_OP cast_expression  */
#line 502 "src/parser.y"
                                                          {
        (yyval.expression) = new Expression();

        if (!((yyvsp[-2].expression)->type->isIntInt())) {
            yyerror("Modulo operator requires integer type.");
            parse_errors++;
        } else if (!((yyvsp[0].expression)->type->isIntInt())) {
            yyerror("Modulo operator requires integer type.");
            parse_errors++;
        }

        (yyval.expression)->type = (yyvsp[-2].expression)->type;
        (yyval.expression)->place = currentTable->generateTemp((yyval.expression)->type, "");
        (yyval.expression)->isLvalue = false;

        intermediateCode.push_back(Code((yyval.expression)->place->id, (yyvsp[-2].expression)->place->id, "%", (yyvsp[0].expression)->place->id));
    }
#line 2449 "src/parser.tab.c"
    break;

  case 37: /* additive_expression: multiplicative_expression  */
#line 522 "src/parser.y"
                                { (yyval.expression) = (yyvsp[0].expression); }
#line 2455 "src/parser.tab.c"
    break;

  case 38: /* additive_expression: additive_expression PLUS_OP multiplicative_expression  */
#line 523 "src/parser.y"
                                                            {
        (yyval.expression) = new Expression();

        if ((yyvsp[-2].expression)->type->isIntInt() && (yyvsp[0].expression)->type->isPointer) {
            int sz = (yyvsp[0].expression)->type->baseType->size;
            
            Type* intType = new Type();
            intType->isPrimitive = true;
            intType->primitiveType = INT_T;
            intType->size = 4;
            typeSet.insert(intType);

            Symbol* temp1 = currentTable->generateTemp(intType, "");
            intermediateCode.push_back(Code(temp1->id, (yyvsp[-2].expression)->place->id, "*", to_string(sz)));

            (yyval.expression)->type = (yyvsp[0].expression)->type;
            (yyval.expression)->place = currentTable->generateTemp((yyval.expression)->type, "");
            (yyval.expression)->isLvalue = false;
            intermediateCode.push_back(Code((yyval.expression)->place->id, (yyvsp[0].expression)->place->id, "+", temp1->id));
        } else if ((yyvsp[0].expression)->type->isIntInt() && (yyvsp[-2].expression)->type->isPointer) {
            int sz = (yyvsp[-2].expression)->type->baseType->size;
            
            Type* intType = new Type();
            intType->isPrimitive = true;
            intType->primitiveType = INT_T;
            intType->size = 4;
            typeSet.insert(intType);

            Symbol* temp1 = currentTable->generateTemp(intType, "");
            intermediateCode.push_back(Code(temp1->id, (yyvsp[0].expression)->place->id, "*", to_string(sz)));

            (yyval.expression)->type = (yyvsp[-2].expression)->type;
            (yyval.expression)->place = currentTable->generateTemp((yyval.expression)->type, "");
            (yyval.expression)->isLvalue = false;
            intermediateCode.push_back(Code((yyval.expression)->place->id, (yyvsp[-2].expression)->place->id, "+", temp1->id));  
        } else {
            if (!((yyvsp[-2].expression)->type->isIntInt() || (yyvsp[-2].expression)->type->isFloat())) {
                yyerror("Addition operator requires integer or float type.");
                parse_errors++;
            } else if (!((yyvsp[0].expression)->type->isIntInt() || (yyvsp[0].expression)->type->isFloat())) {
                yyerror("Addition operator requires integer or float type.");
                parse_errors++;
            } else if ((yyvsp[-2].expression)->type->primitiveType != (yyvsp[0].expression)->type->primitiveType) {
                yyerror("Addition operator requires both operands to be of same type. Use typecasting.");
                parse_errors++;
            }

            (yyval.expression)->type = (yyvsp[-2].expression)->type;
            (yyval.expression)->place = currentTable->generateTemp((yyval.expression)->type, "");
            (yyval.expression)->isLvalue = false;

            string opcode = (yyvsp[-2].expression)->type->isIntInt() ? "+" : "+f";
            intermediateCode.push_back(Code((yyval.expression)->place->id, (yyvsp[-2].expression)->place->id, opcode, (yyvsp[0].expression)->place->id));
        }
    }
#line 2515 "src/parser.tab.c"
    break;

  case 39: /* additive_expression: additive_expression MINUS_OP multiplicative_expression  */
#line 578 "src/parser.y"
                                                             {
        (yyval.expression) = new Expression();

        if ((yyvsp[-2].expression)->type->isIntInt() && (yyvsp[0].expression)->type->isPointer) {
            int sz = (yyvsp[0].expression)->type->baseType->size;
            
            Type* intType = new Type();
            intType->isPrimitive = true;
            intType->primitiveType = INT_T;
            intType->size = 4;
            typeSet.insert(intType);

            Symbol* temp1 = currentTable->generateTemp(intType, "");
            intermediateCode.push_back(Code(temp1->id, (yyvsp[-2].expression)->place->id, "*", to_string(sz)));

            (yyval.expression)->type = (yyvsp[0].expression)->type;
            (yyval.expression)->place = currentTable->generateTemp((yyval.expression)->type, "");
            (yyval.expression)->isLvalue = false;
            intermediateCode.push_back(Code((yyval.expression)->place->id, (yyvsp[0].expression)->place->id, "-", temp1->id));
        } else if ((yyvsp[0].expression)->type->isIntInt() && (yyvsp[-2].expression)->type->isPointer) {
            int sz = (yyvsp[-2].expression)->type->baseType->size;
            
            Type* intType = new Type();
            intType->isPrimitive = true;
            intType->primitiveType = INT_T;
            intType->size = 4;
            typeSet.insert(intType);

            Symbol* temp1 = currentTable->generateTemp(intType, "");
            intermediateCode.push_back(Code(temp1->id, (yyvsp[0].expression)->place->id, "*", to_string(sz)));

            (yyval.expression)->type = (yyvsp[-2].expression)->type;
            (yyval.expression)->place = currentTable->generateTemp((yyval.expression)->type, "");
            (yyval.expression)->isLvalue = false;
            intermediateCode.push_back(Code((yyval.expression)->place->id, (yyvsp[-2].expression)->place->id, "-", temp1->id));  
        } else if ((yyvsp[0].expression)->type->isPointer && (yyvsp[-2].expression)->type->isPointer) {
            if ((yyvsp[-2].expression)->type != (yyvsp[0].expression)->type) {
                yyerror("Subtraction operator requires both pointer operands to be of same type.");
                parse_errors++;
            }

            Type* intType = new Type();
            intType->isPrimitive = true;
            intType->primitiveType = INT_T;
            intType->size = 4;
            typeSet.insert(intType);

            Symbol* temp1 = currentTable->generateTemp(intType, "");
            intermediateCode.push_back(Code(temp1->id, (yyvsp[-2].expression)->place->id, "-", (yyvsp[0].expression)->place->id));

            Symbol* temp2 = currentTable->generateTemp(intType, "");
            intermediateCode.push_back(Code(temp2->id, temp1->id, "/", to_string((yyvsp[-2].expression)->type->baseType->size)));

            (yyval.expression) = new Expression();
            (yyval.expression)->place = temp2;
            (yyval.expression)->type = intType;
            (yyval.expression)->isLvalue = false;
        } else {
            if (!((yyvsp[-2].expression)->type->isIntInt() || (yyvsp[-2].expression)->type->isFloat())) {
                yyerror("Addition operator requires integer or float type.");
                parse_errors++;
            } else if (!((yyvsp[0].expression)->type->isIntInt() || (yyvsp[0].expression)->type->isFloat())) {
                yyerror("Addition operator requires integer or float type.");
                parse_errors++;
            } else if ((yyvsp[-2].expression)->type->primitiveType != (yyvsp[0].expression)->type->primitiveType) {
                yyerror("Addition operator requires both operands to be of same type. Use typecasting.");
                parse_errors++;
            }

            (yyval.expression)->type = (yyvsp[-2].expression)->type;
            (yyval.expression)->place = currentTable->generateTemp((yyval.expression)->type, "");
            (yyval.expression)->isLvalue = false;

            string opcode = (yyvsp[-2].expression)->type->isIntInt() ? "-" : "-f";
            intermediateCode.push_back(Code((yyval.expression)->place->id, (yyvsp[-2].expression)->place->id, opcode, (yyvsp[0].expression)->place->id));
        }
    }
#line 2597 "src/parser.tab.c"
    break;

  case 40: /* shift_expression: additive_expression  */
#line 658 "src/parser.y"
                          { (yyval.expression) = (yyvsp[0].expression); }
#line 2603 "src/parser.tab.c"
    break;

  case 41: /* shift_expression: shift_expression LEFT_SHIFT_OP additive_expression  */
#line 659 "src/parser.y"
                                                         {
        (yyval.expression) = new Expression();

        if (!((yyvsp[-2].expression)->type->isIntInt())) {
            yyerror("Left shift operator requires integer type.");
            parse_errors++;
        } else if (!((yyvsp[0].expression)->type->isIntInt())) {
            yyerror("Left shift operator requires integer type.");
            parse_errors++;
        }

        (yyval.expression)->type = (yyvsp[-2].expression)->type;
        (yyval.expression)->place = currentTable->generateTemp((yyval.expression)->type, "");
        (yyval.expression)->isLvalue = false;

        intermediateCode.push_back(Code((yyval.expression)->place->id, (yyvsp[-2].expression)->place->id, "<<", (yyvsp[0].expression)->place->id));
    }
#line 2625 "src/parser.tab.c"
    break;

  case 42: /* shift_expression: shift_expression RIGHT_SHIFT_OP additive_expression  */
#line 676 "src/parser.y"
                                                          {
        (yyval.expression) = new Expression();

        if (!((yyvsp[-2].expression)->type->isIntInt())) {
            yyerror("Right shift operator requires integer type.");
            parse_errors++;
        } else if (!((yyvsp[0].expression)->type->isIntInt())) {
            yyerror("Right shift operator requires integer type.");
            parse_errors++;
        }

        (yyval.expression)->type = (yyvsp[-2].expression)->type;
        (yyval.expression)->place = currentTable->generateTemp((yyval.expression)->type, "");
        (yyval.expression)->isLvalue = false;

        intermediateCode.push_back(Code((yyval.expression)->place->id, (yyvsp[-2].expression)->place->id, ">>", (yyvsp[0].expression)->place->id));
    }
#line 2647 "src/parser.tab.c"
    break;

  case 43: /* relational_expression: shift_expression  */
#line 696 "src/parser.y"
                       {(yyval.expression) = (yyvsp[0].expression);}
#line 2653 "src/parser.tab.c"
    break;

  case 44: /* relational_expression: relational_expression LESS_THAN shift_expression  */
#line 697 "src/parser.y"
                                                       {
        if (!((yyvsp[-2].expression)->type->isInt() || (yyvsp[-2].expression)->type->isFloat())) {
            yyerror("Relational '<' operator requires integer or float type.");
            parse_errors++;
        }

        if (!(*((yyvsp[-2].expression)->type) == *((yyvsp[0].expression)->type))) {
            yyerror("Relational '<' operator requires both operands to be of same type. Use typecasting.");
            parse_errors++;
        }

        (yyval.expression) = new Expression();
        (yyval.expression)->type = new Type();
        (yyval.expression)->type->isPrimitive = true;
        (yyval.expression)->type->primitiveType = VOID_T;
        (yyval.expression)->isBool = true;
        list<int> l1(1, intermediateCode.size());
        (yyval.expression)->trueList = l1;
        list<int> l2(1, intermediateCode.size() + 1);
        (yyval.expression)->falseList = l2;
        (yyval.expression)->place = new Symbol("garbage");

        intermediateCode.push_back(Code("", (yyvsp[-2].expression)->place->id, "<", (yyvsp[0].expression)->place->id));
        intermediateCode.push_back(Code("", "", "goto"));
    }
#line 2683 "src/parser.tab.c"
    break;

  case 45: /* relational_expression: relational_expression GREATER_THAN shift_expression  */
#line 722 "src/parser.y"
                                                          {
        if (!((yyvsp[-2].expression)->type->isInt() || (yyvsp[-2].expression)->type->isFloat())) {
            yyerror("Relational '>' operator requires integer or float type.");
            parse_errors++;
        }

        if (!(*((yyvsp[-2].expression)->type) == *((yyvsp[0].expression)->type))) {
            yyerror("Relational '>' operator requires both operands to be of same type. Use typecasting.");
            parse_errors++;
        }

        (yyval.expression) = new Expression();
        (yyval.expression)->type = new Type();
        (yyval.expression)->type->isPrimitive = true;
        (yyval.expression)->type->primitiveType = VOID_T;
        (yyval.expression)->isBool = true;
        list<int> l1(1, intermediateCode.size());
        (yyval.expression)->trueList = l1;
        list<int> l2(1, intermediateCode.size() + 1);
        (yyval.expression)->falseList = l2;
        (yyval.expression)->place = new Symbol("garbage");

        intermediateCode.push_back(Code("", (yyvsp[-2].expression)->place->id, ">", (yyvsp[0].expression)->place->id));
        intermediateCode.push_back(Code("", "", "goto"));
    }
#line 2713 "src/parser.tab.c"
    break;

  case 46: /* relational_expression: relational_expression LESS_EQUAL_OP shift_expression  */
#line 747 "src/parser.y"
                                                           {
        if (!((yyvsp[-2].expression)->type->isInt() || (yyvsp[-2].expression)->type->isFloat())) {
            yyerror("Relational '<=' operator requires integer or float type.");
            parse_errors++;
        }

        if (!(*((yyvsp[-2].expression)->type) == *((yyvsp[0].expression)->type))) {
            yyerror("Relational '<=' operator requires both operands to be of same type. Use typecasting.");
            parse_errors++;
        }

        (yyval.expression) = new Expression();
        (yyval.expression)->type = new Type();
        (yyval.expression)->type->isPrimitive = true;
        (yyval.expression)->type->primitiveType = VOID_T;
        (yyval.expression)->isBool = true;
        list<int> l1(1, intermediateCode.size());
        (yyval.expression)->trueList = l1;
        list<int> l2(1, intermediateCode.size() + 1);
        (yyval.expression)->falseList = l2;
        (yyval.expression)->place = new Symbol("garbage");

        intermediateCode.push_back(Code("", (yyvsp[-2].expression)->place->id, "<=", (yyvsp[0].expression)->place->id));
        intermediateCode.push_back(Code("", "", "goto"));
    }
#line 2743 "src/parser.tab.c"
    break;

  case 47: /* relational_expression: relational_expression GREATER_EQUAL_OP shift_expression  */
#line 772 "src/parser.y"
                                                              {
        if (!((yyvsp[-2].expression)->type->isInt() || (yyvsp[-2].expression)->type->isFloat())) {
            yyerror("Relational '>=' operator requires integer or float type.");
            parse_errors++;
        }

        if (!(*((yyvsp[-2].expression)->type) == *((yyvsp[0].expression)->type))) {
            yyerror("Relational '>=' operator requires both operands to be of same type. Use typecasting.");
            parse_errors++;
        }

        (yyval.expression) = new Expression();
        (yyval.expression)->type = new Type();
        (yyval.expression)->type->isPrimitive = true;
        (yyval.expression)->type->primitiveType = VOID_T;
        (yyval.expression)->isBool = true;
        list<int> l1(1, intermediateCode.size());
        (yyval.expression)->trueList = l1;
        list<int> l2(1, intermediateCode.size() + 1);
        (yyval.expression)->falseList = l2;
        (yyval.expression)->place = new Symbol("garbage");

        intermediateCode.push_back(Code("", (yyvsp[-2].expression)->place->id, ">=", (yyvsp[0].expression)->place->id));
        intermediateCode.push_back(Code("", "", "goto"));
    }
#line 2773 "src/parser.tab.c"
    break;

  case 48: /* equality_expression: relational_expression  */
#line 800 "src/parser.y"
                            {(yyval.expression) = (yyvsp[0].expression);}
#line 2779 "src/parser.tab.c"
    break;

  case 49: /* equality_expression: equality_expression EQUALITY_OP relational_expression  */
#line 801 "src/parser.y"
                                                            {
        if (!((yyvsp[-2].expression)->type->isArray || (yyvsp[-2].expression)->type->isPointer || (yyvsp[-2].expression)->type->isIntInt() || (yyvsp[-2].expression)->type->isFloat())) {
            yyerror("Equality operator requires integer, float, pointer or array type.");
            parse_errors++;
        } else if (!((yyvsp[0].expression)->type->isArray || (yyvsp[0].expression)->type->isPointer || (yyvsp[0].expression)->type->isIntInt() || (yyvsp[0].expression)->type->isFloat())) {
            yyerror("Equality operator requires integer, float, pointer or array type.");
            parse_errors++;
        }

        if (!(checkPointerArray((yyvsp[-2].expression)->type, (yyvsp[0].expression)->type) || checkPointerArray((yyvsp[0].expression)->type, (yyvsp[-2].expression)->type))) {
            yyerror("Incompatible types for equality operator.");
            parse_errors++;
        }

        (yyval.expression) = new Expression();
        (yyval.expression)->type = new Type();
        (yyval.expression)->type->isPrimitive = true;
        (yyval.expression)->type->primitiveType = VOID_T;
        (yyval.expression)->isBool = true;
        list<int> l1(1, intermediateCode.size());
        (yyval.expression)->trueList = l1;
        list<int> l2(1, intermediateCode.size() + 1);
        (yyval.expression)->falseList = l2;
        (yyval.expression)->place = new Symbol("garbage");

        intermediateCode.push_back(Code("", (yyvsp[-2].expression)->place->id, "==", (yyvsp[0].expression)->place->id));
        intermediateCode.push_back(Code("", "", "goto"));
    }
#line 2812 "src/parser.tab.c"
    break;

  case 50: /* equality_expression: equality_expression INEQUALITY_OP relational_expression  */
#line 829 "src/parser.y"
                                                              {
        if (!((yyvsp[-2].expression)->type->isArray || (yyvsp[-2].expression)->type->isPointer || (yyvsp[-2].expression)->type->isIntInt() || (yyvsp[-2].expression)->type->isFloat())) {
            yyerror("Inequality operator requires integer, float, pointer or array type.");
            parse_errors++;
        } else if (!((yyvsp[0].expression)->type->isArray || (yyvsp[0].expression)->type->isPointer || (yyvsp[0].expression)->type->isIntInt() || (yyvsp[0].expression)->type->isFloat())) {
            yyerror("Inequality operator requires integer, float, pointer or array type.");
            parse_errors++;
        }

        if (!(checkPointerArray((yyvsp[-2].expression)->type, (yyvsp[0].expression)->type) || checkPointerArray((yyvsp[0].expression)->type, (yyvsp[-2].expression)->type))) {
            yyerror("Incompatible types for inequality operator.");
            parse_errors++;
        }

        (yyval.expression) = new Expression();
        (yyval.expression)->type = new Type();
        (yyval.expression)->type->isPrimitive = true;
        (yyval.expression)->type->primitiveType = VOID_T;
        (yyval.expression)->isBool = true;
        list<int> l1(1, intermediateCode.size());
        (yyval.expression)->trueList = l1;
        list<int> l2(1, intermediateCode.size() + 1);
        (yyval.expression)->falseList = l2;
        (yyval.expression)->place = new Symbol("garbage");

        intermediateCode.push_back(Code("", (yyvsp[-2].expression)->place->id, "!=", (yyvsp[0].expression)->place->id));
        intermediateCode.push_back(Code("", "", "goto"));
    }
#line 2845 "src/parser.tab.c"
    break;

  case 51: /* and_expression: equality_expression  */
#line 860 "src/parser.y"
                          { (yyval.expression) = (yyvsp[0].expression); }
#line 2851 "src/parser.tab.c"
    break;

  case 52: /* and_expression: and_expression BITWISE_AND_OP equality_expression  */
#line 861 "src/parser.y"
                                                        {
        (yyval.expression) = new Expression();

        if (!((yyvsp[-2].expression)->type->isIntInt())) {
            yyerror("Bitwise AND operator requires integer type.");
            parse_errors++;
        } else if (!((yyvsp[0].expression)->type->isIntInt())) {
            yyerror("Bitwise AND operator requires integer type.");
            parse_errors++;
        }

        (yyval.expression)->type = (yyvsp[-2].expression)->type;
        (yyval.expression)->place = currentTable->generateTemp((yyval.expression)->type, "");
        (yyval.expression)->isLvalue = false;

        intermediateCode.push_back(Code((yyval.expression)->place->id, (yyvsp[-2].expression)->place->id, "&", (yyvsp[0].expression)->place->id));
    }
#line 2873 "src/parser.tab.c"
    break;

  case 53: /* exclusive_or_expression: and_expression  */
#line 881 "src/parser.y"
                     { (yyval.expression) = (yyvsp[0].expression); }
#line 2879 "src/parser.tab.c"
    break;

  case 54: /* exclusive_or_expression: exclusive_or_expression BITWISE_XOR_OP and_expression  */
#line 882 "src/parser.y"
                                                            {
        (yyval.expression) = new Expression();

        if (!((yyvsp[-2].expression)->type->isIntInt())) {
            yyerror("Bitwise XOR operator requires integer type.");
            parse_errors++;
        } else if (!((yyvsp[0].expression)->type->isIntInt())) {
            yyerror("Bitwise XOR operator requires integer type.");
            parse_errors++;
        }

        (yyval.expression)->type = (yyvsp[-2].expression)->type;
        (yyval.expression)->place = currentTable->generateTemp((yyval.expression)->type, "");
        (yyval.expression)->isLvalue = false;

        intermediateCode.push_back(Code((yyval.expression)->place->id, (yyvsp[-2].expression)->place->id, "^", (yyvsp[0].expression)->place->id));
    }
#line 2901 "src/parser.tab.c"
    break;

  case 55: /* inclusive_or_expression: exclusive_or_expression  */
#line 902 "src/parser.y"
                              { (yyval.expression) = (yyvsp[0].expression); }
#line 2907 "src/parser.tab.c"
    break;

  case 56: /* inclusive_or_expression: inclusive_or_expression BITWISE_OR_OP exclusive_or_expression  */
#line 903 "src/parser.y"
                                                                    {
        (yyval.expression) = new Expression();

        if (!((yyvsp[-2].expression)->type->isIntInt())) {
            yyerror("Bitwise OR operator requires integer type.");
            parse_errors++;
        } else if (!((yyvsp[0].expression)->type->isIntInt())) {
            yyerror("Bitwise OR operator requires integer type.");
            parse_errors++;
        }

        (yyval.expression)->type = (yyvsp[-2].expression)->type;
        (yyval.expression)->place = currentTable->generateTemp((yyval.expression)->type, "");
        (yyval.expression)->isLvalue = false;

        intermediateCode.push_back(Code((yyval.expression)->place->id, (yyvsp[-2].expression)->place->id, "|", (yyvsp[0].expression)->place->id));
    }
#line 2929 "src/parser.tab.c"
    break;

  case 57: /* M: %empty  */
#line 923 "src/parser.y"
             { (yyval.instruction) = intermediateCode.size(); }
#line 2935 "src/parser.tab.c"
    break;

  case 58: /* logical_and_expression: inclusive_or_expression  */
#line 926 "src/parser.y"
                              {(yyval.expression) = (yyvsp[0].expression);}
#line 2941 "src/parser.tab.c"
    break;

  case 59: /* logical_and_expression: logical_and_expression LOGICAL_AND_OP M inclusive_or_expression  */
#line 927 "src/parser.y"
                                                                      {
        if (!((yyvsp[-3].expression)->isBool)) {
            yyerror("Logical AND operator requires boolean type.");
            parse_errors++;
        } else if (!((yyvsp[0].expression)->isBool)) {
            yyerror("Logical AND operator requires boolean type.");
            parse_errors++;
        }

        (yyval.expression) = new Expression();
        (yyval.expression)->type = new Type();
        (yyval.expression)->type->isPrimitive = true;
        (yyval.expression)->type->primitiveType = VOID_T;
        (yyval.expression)->isBool = true;

        backpatch((yyvsp[-3].expression)->trueList, (yyvsp[-1].instruction));
        (yyval.expression)->trueList = (yyvsp[0].expression)->trueList;
        (yyval.expression)->falseList = (yyvsp[-3].expression)->falseList;
        (yyval.expression)->falseList.merge((yyvsp[0].expression)->falseList);

        (yyval.expression)->place = new Symbol("garbage");
    }
#line 2968 "src/parser.tab.c"
    break;

  case 60: /* logical_or_expression: logical_and_expression  */
#line 952 "src/parser.y"
                             { (yyval.expression) = (yyvsp[0].expression); }
#line 2974 "src/parser.tab.c"
    break;

  case 61: /* logical_or_expression: logical_or_expression LOGICAL_OR_OP M logical_and_expression  */
#line 953 "src/parser.y"
                                                                   {
        if (!((yyvsp[-3].expression)->isBool)) {
            yyerror("Logical AND operator requires boolean type.");
            parse_errors++;
        } else if (!((yyvsp[0].expression)->isBool)) {
            yyerror("Logical AND operator requires boolean type.");
            parse_errors++;
        }

        (yyval.expression) = new Expression();
        (yyval.expression)->type = new Type();
        (yyval.expression)->type->isPrimitive = true;
        (yyval.expression)->type->primitiveType = VOID_T;
        (yyval.expression)->isBool = true;

        backpatch((yyvsp[-3].expression)->falseList, (yyvsp[-1].instruction));
        (yyval.expression)->falseList = (yyvsp[0].expression)->falseList;
        (yyval.expression)->trueList = (yyvsp[-3].expression)->trueList;
        (yyval.expression)->trueList.merge((yyvsp[0].expression)->trueList);

        (yyval.expression)->place = new Symbol("garbage");
    }
#line 3001 "src/parser.tab.c"
    break;

  case 62: /* conditional_expression: logical_or_expression  */
#line 978 "src/parser.y"
                            { (yyval.expression) = (yyvsp[0].expression);}
#line 3007 "src/parser.tab.c"
    break;

  case 63: /* assignment_expression: conditional_expression  */
#line 982 "src/parser.y"
                             { (yyval.expression) = (yyvsp[0].expression); }
#line 3013 "src/parser.tab.c"
    break;

  case 64: /* assignment_expression: unary_expression assignment_operator assignment_expression  */
#line 983 "src/parser.y"
                                                                 {
        if (!((yyvsp[-2].expression)->isLvalue)) {
            yyerror("Left-hand side of assignment must be an lvalue.");
            parse_errors++;
        } else if ((yyvsp[-2].expression)->type->isArray) {
            yyerror("Cannot assign to array type.");
            parse_errors++;
        } else if (!(*((yyvsp[-2].expression)->type) == *((yyvsp[0].expression)->type)) && !checkPointerArray((yyvsp[-2].expression)->type, (yyvsp[0].expression)->type)) {
            yyerror(("Type mismatch in assignment. Use typecasting. Left side type: " + typeToString((yyvsp[-2].expression)->type) + ", Right side type: " + typeToString((yyvsp[0].expression)->type)).c_str());
            parse_errors++;
        }

        (yyval.expression) = new Expression();

        (yyval.expression)->place = (yyvsp[-2].expression)->place;
        (yyval.expression)->type = (yyvsp[-2].expression)->type;
        (yyval.expression)->isLvalue = false;

        if (std::string((yyvsp[-1].string_value)) == "=") {
            intermediateCode.push_back(Code((yyvsp[-2].expression)->place->id, (yyvsp[0].expression)->place->id));
        } else {
            string opcode;
            if (std::string((yyvsp[-1].string_value)) == "+=") opcode = (yyvsp[-2].expression)->type->isIntInt() ? "+" : "+f";
            else if (std::string((yyvsp[-1].string_value)) == "-=") opcode = (yyvsp[-2].expression)->type->isIntInt() ? "-" : "-f";
            else if (std::string((yyvsp[-1].string_value)) == "*=") opcode = (yyvsp[-2].expression)->type->isIntInt() ? "*" : "*f";
            else if (std::string((yyvsp[-1].string_value)) == "/=") opcode = (yyvsp[-2].expression)->type->isIntInt() ? "/" : "/f";
            else if (std::string((yyvsp[-1].string_value)) == "%=") opcode = "%";
            else if (std::string((yyvsp[-1].string_value)) == "&=") opcode = "&";
            else if (std::string((yyvsp[-1].string_value)) == "|=") opcode = "|";
            else if (std::string((yyvsp[-1].string_value)) == "^=") opcode = "^";
            else if (std::string((yyvsp[-1].string_value)) == "<<=") opcode = "<<";
            else if (std::string((yyvsp[-1].string_value)) == ">>=") opcode = ">>";

            intermediateCode.push_back(Code((yyvsp[-2].expression)->place->id, (yyvsp[-2].expression)->place->id, opcode, (yyvsp[0].expression)->place->id));
        }
    }
#line 3054 "src/parser.tab.c"
    break;

  case 65: /* assignment_operator: ASSIGNMENT_OP  */
#line 1022 "src/parser.y"
                    {(yyval.string_value) = (yyvsp[0].string_value);}
#line 3060 "src/parser.tab.c"
    break;

  case 66: /* assignment_operator: PLUS_ASSIGN_OP  */
#line 1023 "src/parser.y"
                     {(yyval.string_value) = (yyvsp[0].string_value);}
#line 3066 "src/parser.tab.c"
    break;

  case 67: /* assignment_operator: MINUS_ASSIGN_OP  */
#line 1024 "src/parser.y"
                      {(yyval.string_value) = (yyvsp[0].string_value);}
#line 3072 "src/parser.tab.c"
    break;

  case 68: /* assignment_operator: MUL_ASSIGN_OP  */
#line 1025 "src/parser.y"
                    {(yyval.string_value) = (yyvsp[0].string_value);}
#line 3078 "src/parser.tab.c"
    break;

  case 69: /* assignment_operator: DIV_ASSIGN_OP  */
#line 1026 "src/parser.y"
                    {(yyval.string_value) = (yyvsp[0].string_value);}
#line 3084 "src/parser.tab.c"
    break;

  case 70: /* assignment_operator: MOD_ASSIGN_OP  */
#line 1027 "src/parser.y"
                    {(yyval.string_value) = (yyvsp[0].string_value);}
#line 3090 "src/parser.tab.c"
    break;

  case 71: /* assignment_operator: AND_ASSIGN_OP  */
#line 1028 "src/parser.y"
                    {(yyval.string_value) = (yyvsp[0].string_value);}
#line 3096 "src/parser.tab.c"
    break;

  case 72: /* assignment_operator: OR_ASSIGN_OP  */
#line 1029 "src/parser.y"
                   {(yyval.string_value) = (yyvsp[0].string_value);}
#line 3102 "src/parser.tab.c"
    break;

  case 73: /* assignment_operator: XOR_ASSIGN_OP  */
#line 1030 "src/parser.y"
                    {(yyval.string_value) = (yyvsp[0].string_value);}
#line 3108 "src/parser.tab.c"
    break;

  case 74: /* assignment_operator: LEFT_SHIFT_ASSIGN_OP  */
#line 1031 "src/parser.y"
                           {(yyval.string_value) = (yyvsp[0].string_value);}
#line 3114 "src/parser.tab.c"
    break;

  case 75: /* assignment_operator: RIGHT_SHIFT_ASSIGN_OP  */
#line 1032 "src/parser.y"
                            {(yyval.string_value) = (yyvsp[0].string_value);}
#line 3120 "src/parser.tab.c"
    break;

  case 76: /* expression: assignment_expression  */
#line 1036 "src/parser.y"
                            { (yyval.expression) = (yyvsp[0].expression);}
#line 3126 "src/parser.tab.c"
    break;

  case 77: /* constant_expression: conditional_expression  */
#line 1040 "src/parser.y"
                             { (yyval.expression) = (yyvsp[0].expression); }
#line 3132 "src/parser.tab.c"
    break;

  case 80: /* declaration: error SEMICOLON  */
#line 1046 "src/parser.y"
                      {yyclearin; yyerrok;}
#line 3138 "src/parser.tab.c"
    break;

  case 89: /* init_declarator: declarator ASSIGNMENT_OP initializer  */
#line 1064 "src/parser.y"
                                           {
        if (!(*((yyvsp[-2].symbol)->symbolType) == *((yyvsp[0].expression)->type)) && !checkPointerArray((yyvsp[-2].symbol)->symbolType, (yyvsp[0].expression)->type)) {
            yyerror(("Type mismatch in initialization. Use typecasting. Variable type: " + typeToString((yyvsp[-2].symbol)->symbolType) + ", Initializer type: " + typeToString((yyvsp[0].expression)->type)).c_str());
            parse_errors++;
        }
        intermediateCode.push_back(Code((yyvsp[-2].symbol)->id, (yyvsp[0].expression)->place->id));
    }
#line 3150 "src/parser.tab.c"
    break;

  case 92: /* storage_class_specifier: KEYWORD_STATIC  */
#line 1076 "src/parser.y"
                         { isStatic = 1; }
#line 3156 "src/parser.tab.c"
    break;

  case 93: /* type_specifier: TYPE_VOID  */
#line 1080 "src/parser.y"
                { currentType = new Type();  currentType->isPrimitive = true; currentType->primitiveType = VOID_T; currentType->size = 0; typeSet.insert(currentType);}
#line 3162 "src/parser.tab.c"
    break;

  case 94: /* type_specifier: TYPE_CHAR  */
#line 1081 "src/parser.y"
                { currentType = new Type();  currentType->isPrimitive = true; currentType->primitiveType = CHAR_T; currentType->size = 1; typeSet.insert(currentType);}
#line 3168 "src/parser.tab.c"
    break;

  case 95: /* type_specifier: TYPE_FLOAT  */
#line 1082 "src/parser.y"
                 { currentType = new Type();  currentType->isPrimitive = true; currentType->primitiveType = FLOAT_T; currentType->size = 4; typeSet.insert(currentType); }
#line 3174 "src/parser.tab.c"
    break;

  case 96: /* type_specifier: TYPE_INT  */
#line 1083 "src/parser.y"
               { currentType = new Type();  currentType->isPrimitive = true; currentType->primitiveType = INT_T; currentType->size = 4; typeSet.insert(currentType); }
#line 3180 "src/parser.tab.c"
    break;

  case 99: /* unsigned_specifier: TYPE_UNSIGNED  */
#line 1089 "src/parser.y"
                    {}
#line 3186 "src/parser.tab.c"
    break;

  case 100: /* struct_or_union_specifier: struct_or_union IDENTIFIER LEFT_BRACE struct_declaration_list RIGHT_BRACE  */
#line 1093 "src/parser.y"
                                                                                {
        if ((currentTable->structs.find((yyvsp[-3].symbol)->id) != currentTable->structs.end()) && (currentTable->structs[(yyvsp[-3].symbol)->id]->isDefined)) {
            yyerror(("Redefinition of struct/union: " + string((yyvsp[-3].symbol)->id)).c_str());
            parse_errors++;
        } else {
            currentStructType->isDefined = true;
            currentType = currentStructType;
            currentTable->structs[(yyvsp[-3].symbol)->id] = currentType;
        }
    }
#line 3201 "src/parser.tab.c"
    break;

  case 101: /* struct_or_union_specifier: struct_or_union LEFT_BRACE struct_declaration_list RIGHT_BRACE  */
#line 1103 "src/parser.y"
                                                                     {
        currentStructType->isDefined = true;
        currentType = currentStructType;
    }
#line 3210 "src/parser.tab.c"
    break;

  case 102: /* struct_or_union_specifier: struct_or_union IDENTIFIER  */
#line 1107 "src/parser.y"
                                 {
        currentType = currentStructType;
        if (currentTable->findStruct((yyvsp[0].symbol)->id)) {
            currentType = currentTable->findStruct((yyvsp[0].symbol)->id);
        } else {
            currentTable->structs[(yyvsp[0].symbol)->id] = currentType;
        }
    }
#line 3223 "src/parser.tab.c"
    break;

  case 103: /* struct_or_union: KEYWORD_STRUCT  */
#line 1118 "src/parser.y"
                     { currentStructType = new Type(); currentStructType->isPrimitive = false; currentStructType->isStruct = true; currentStructType->isDefined = false; typeSet.insert(currentStructType); }
#line 3229 "src/parser.tab.c"
    break;

  case 110: /* struct_declarator_list: struct_declarator  */
#line 1137 "src/parser.y"
                            {
        if (currentStructType->structMembers.find((yyvsp[0].symbol)->id) != currentStructType->structMembers.end()) {
            yyerror(("Redefinition of member in struct: " + (yyvsp[0].symbol)->id).c_str());
            parse_errors++;
        }
        currentStructType->structMembers[(yyvsp[0].symbol)->id] = (yyvsp[0].symbol)->symbolType;
        currentStructType->size += (yyvsp[0].symbol)->symbolType->size;
    }
#line 3242 "src/parser.tab.c"
    break;

  case 111: /* struct_declarator_list: struct_declarator_list COMMA struct_declarator  */
#line 1145 "src/parser.y"
                                                         {
        if (currentStructType->structMembers.find((yyvsp[0].symbol)->id) != currentStructType->structMembers.end()) {
            yyerror(("Redefinition of member in struct: " + (yyvsp[0].symbol)->id).c_str());
            parse_errors++;
        }
        currentStructType->structMembers[(yyvsp[0].symbol)->id] = (yyvsp[0].symbol)->symbolType;
        currentStructType->size += (yyvsp[0].symbol)->symbolType->size;
    }
#line 3255 "src/parser.tab.c"
    break;

  case 112: /* struct_declarator: pointer struct_direct_declarator  */
#line 1156 "src/parser.y"
                                       {
        (yyval.symbol) = (yyvsp[0].symbol);
    }
#line 3263 "src/parser.tab.c"
    break;

  case 113: /* struct_declarator: struct_direct_declarator  */
#line 1159 "src/parser.y"
                               {
        (yyval.symbol) = (yyvsp[0].symbol);
    }
#line 3271 "src/parser.tab.c"
    break;

  case 114: /* struct_direct_declarator: IDENTIFIER  */
#line 1165 "src/parser.y"
                 {
        (yyvsp[0].symbol)->symbolType = currentType;
        (yyval.symbol) = (yyvsp[0].symbol);
        currentSymbol = (yyvsp[0].symbol);
    }
#line 3281 "src/parser.tab.c"
    break;

  case 115: /* struct_direct_declarator: struct_direct_declarator LEFT_BRACKET NUMBER_INT RIGHT_BRACKET  */
#line 1170 "src/parser.y"
                                                                     {
        Type* temp = new Type();
        temp->isPrimitive = false;
        temp->baseType = (yyvsp[-3].symbol)->symbolType;
        temp->isArray = true;
        temp->width = (yyvsp[-1].int_value);
        temp->size = temp->width * temp->baseType->size;
        (yyvsp[-3].symbol)->symbolType = temp;
        typeSet.insert((yyvsp[-3].symbol)->symbolType);

        (yyval.symbol) = (yyvsp[-3].symbol);
    }
#line 3298 "src/parser.tab.c"
    break;

  case 123: /* declarator: pointer direct_declarator  */
#line 1201 "src/parser.y"
                                    {
        (yyval.symbol) = (yyvsp[0].symbol);
    }
#line 3306 "src/parser.tab.c"
    break;

  case 124: /* declarator: direct_declarator  */
#line 1204 "src/parser.y"
                        {
        (yyval.symbol) = (yyvsp[0].symbol);
    }
#line 3314 "src/parser.tab.c"
    break;

  case 125: /* change_table: %empty  */
#line 1210 "src/parser.y"
             {
        SymbolTable* temp;
        if (currentSymbol->nestedTable == nullptr) {
            char table_name[100];
            snprintf(table_name, sizeof(table_name), "%s_t", 
                     currentSymbol->id.c_str());
            temp = new SymbolTable(table_name);
            noOfSymbolTables++;
            temp->parent = currentTable;
            currentSymbol->nestedTable = temp;
        
            // Add function's nested table to parent's children
            currentTable->childScopes.push_back(temp);
        } else {
            temp = currentSymbol->nestedTable;
        }

        
        switchTable(currentSymbol->nestedTable);
    }
#line 3339 "src/parser.tab.c"
    break;

  case 126: /* direct_declarator: IDENTIFIER  */
#line 1233 "src/parser.y"
                 {
        // Check for redeclaration in current scope only
        if (currentTable->findForRedeclaration((yyvsp[0].symbol)->id)) {
            yyerror(("Redefinition of variable: " + string((yyvsp[0].symbol)->id)).c_str());
            parse_errors++;
            // Still add it to avoid cascade errors
            (yyvsp[0].symbol) = currentTable->findAndAdd((yyvsp[0].symbol)->id);
        } else {
            // Add to current scope
            (yyvsp[0].symbol) = currentTable->findAndAdd((yyvsp[0].symbol)->id);
        }

        if (currentType->isStruct && !currentType->isDefined) {
            yyerror(("Use of undefined struct type for variable: " + string((yyvsp[0].symbol)->id)).c_str());
            parse_errors++;
        }

        (yyvsp[0].symbol)->symbolType = currentType;
        if (isStatic) {
            (yyvsp[0].symbol)->isStatic = true;
            isStatic = 0;
        }

        (yyval.symbol) = (yyvsp[0].symbol);
        currentSymbol = (yyvsp[0].symbol);
    }
#line 3370 "src/parser.tab.c"
    break;

  case 127: /* direct_declarator: LEFT_PAREN declarator RIGHT_PAREN  */
#line 1259 "src/parser.y"
                                        {
        (yyval.symbol) = (yyvsp[-1].symbol);
    }
#line 3378 "src/parser.tab.c"
    break;

  case 128: /* direct_declarator: direct_declarator LEFT_BRACKET NUMBER_INT RIGHT_BRACKET  */
#line 1262 "src/parser.y"
                                                              {
        Type* temp = new Type();
        temp->isPrimitive = false;
        temp->baseType = (yyvsp[-3].symbol)->symbolType;
        temp->isArray = true;
        temp->width = (yyvsp[-1].int_value);
        temp->size = temp->width * temp->baseType->size;
        (yyvsp[-3].symbol)->symbolType = temp;
        typeSet.insert((yyvsp[-3].symbol)->symbolType);

        (yyval.symbol) = (yyvsp[-3].symbol);
    }
#line 3395 "src/parser.tab.c"
    break;

  case 129: /* direct_declarator: direct_declarator LEFT_PAREN change_table parameter_type_list RIGHT_PAREN  */
#line 1274 "src/parser.y"
                                                                                {
        Type* temp = new Type();
        temp->isPrimitive = false;
        temp->baseType = (yyvsp[-4].symbol)->symbolType;
        temp->isFunction = true;
        temp->argTypes = *((yyvsp[-1].paramTypes));
        temp->size = 1;
        (yyvsp[-4].symbol)->symbolType = temp;
        typeSet.insert((yyvsp[-4].symbol)->symbolType);

        switchTable(currentTable->parent);
        (yyval.symbol) = (yyvsp[-4].symbol);
        currentSymbol = (yyval.symbol);
    }
#line 3414 "src/parser.tab.c"
    break;

  case 130: /* direct_declarator: direct_declarator LEFT_PAREN change_table RIGHT_PAREN  */
#line 1288 "src/parser.y"
                                                            {
        Type* temp = new Type();
        temp->isPrimitive = false;
        temp->baseType = (yyvsp[-3].symbol)->symbolType;
        temp->isFunction = true;
        temp->size = 1;
        (yyvsp[-3].symbol)->symbolType = temp;
        typeSet.insert((yyvsp[-3].symbol)->symbolType);

        switchTable(currentTable->parent);
        (yyval.symbol) = (yyvsp[-3].symbol);
        currentSymbol = (yyval.symbol);
    }
#line 3432 "src/parser.tab.c"
    break;

  case 131: /* pointer: MULTIPLY_OP  */
#line 1305 "src/parser.y"
                      { 
        Type* temp = new Type();
        temp->isPrimitive = false;
        temp->baseType = currentType;
        temp->isPointer = true;
        temp->size = 4;
        currentType = temp;
        typeSet.insert(currentType);
    }
#line 3446 "src/parser.tab.c"
    break;

  case 132: /* pointer: MULTIPLY_OP pointer  */
#line 1314 "src/parser.y"
                              {
        Type* temp = new Type();
        temp->isPrimitive = false;
        temp->baseType = currentType;
        temp->isPointer = true;
        temp->size = 4;
        currentType = temp;
        typeSet.insert(currentType);
    }
#line 3460 "src/parser.tab.c"
    break;

  case 135: /* parameter_list: parameter_declaration  */
#line 1331 "src/parser.y"
                            {
        vector<Type*>* temp = new vector<Type*>();
        temp->push_back((yyvsp[0].symbol)->symbolType);
        (yyval.paramTypes) = temp;
    }
#line 3470 "src/parser.tab.c"
    break;

  case 136: /* parameter_list: parameter_list COMMA parameter_declaration  */
#line 1336 "src/parser.y"
                                                 {
        vector<Type*>* temp = (yyvsp[-2].paramTypes);
        temp->push_back((yyvsp[0].symbol)->symbolType);
        (yyval.paramTypes) = temp;
    }
#line 3480 "src/parser.tab.c"
    break;

  case 137: /* parameter_declaration: declaration_specifiers declarator  */
#line 1344 "src/parser.y"
                                        {
        (yyval.symbol) = (yyvsp[0].symbol);
    }
#line 3488 "src/parser.tab.c"
    break;

  case 153: /* initializer: assignment_expression  */
#line 1374 "src/parser.y"
                                {(yyval.expression) = (yyvsp[0].expression);}
#line 3494 "src/parser.tab.c"
    break;

  case 154: /* statement: labeled_statement  */
#line 1378 "src/parser.y"
                            {(yyval.stmt) = (yyvsp[0].stmt);}
#line 3500 "src/parser.tab.c"
    break;

  case 155: /* statement: compound_statement  */
#line 1379 "src/parser.y"
                             {(yyval.stmt) = (yyvsp[0].stmt);}
#line 3506 "src/parser.tab.c"
    break;

  case 156: /* statement: expression_statement  */
#line 1380 "src/parser.y"
                               {
        (yyval.stmt) = new Statement();
        (yyval.stmt)->nextList = (yyvsp[0].expression)->nextList;
    }
#line 3515 "src/parser.tab.c"
    break;

  case 157: /* statement: selection_statement  */
#line 1384 "src/parser.y"
                              {(yyval.stmt) = (yyvsp[0].stmt);}
#line 3521 "src/parser.tab.c"
    break;

  case 158: /* statement: iteration_statement  */
#line 1385 "src/parser.y"
                              {(yyval.stmt) = (yyvsp[0].stmt);}
#line 3527 "src/parser.tab.c"
    break;

  case 159: /* statement: jump_statement  */
#line 1386 "src/parser.y"
                         {(yyval.stmt) = (yyvsp[0].stmt);}
#line 3533 "src/parser.tab.c"
    break;

  case 160: /* statement: error SEMICOLON  */
#line 1387 "src/parser.y"
                      {(yyval.stmt) = new Statement(); yyclearin; yyerrok;}
#line 3539 "src/parser.tab.c"
    break;

  case 161: /* labeled_statement: IDENTIFIER COLON M statement  */
#line 1391 "src/parser.y"
                                       {
        SymbolTable* temp = currentTable;
        while (temp->parent->id != "Global") {
            temp = temp->parent;
        }
        if (temp->labels.find((yyvsp[-3].symbol)->id) != temp->labels.end()) {
            yyerror(("Redefinition of label: " + (yyvsp[-3].symbol)->id).c_str());
            parse_errors++;
        }
        temp->labels[(yyvsp[-3].symbol)->id] = (yyvsp[-1].instruction);
        (yyval.stmt) = new Statement();
    }
#line 3556 "src/parser.tab.c"
    break;

  case 162: /* labeled_statement: KEYWORD_CASE constant_expression COLON M statement  */
#line 1403 "src/parser.y"
                                                             {
        (yyval.stmt) = new Statement();
        backpatch((yyvsp[-3].expression)->trueList, (yyvsp[-1].instruction));
        backpatch((yyvsp[-3].expression)->falseList, intermediateCode.size());
        (yyval.stmt)->nextList = (yyvsp[0].stmt)->nextList;
        (yyval.stmt)->breakList = (yyvsp[0].stmt)->breakList;
    }
#line 3568 "src/parser.tab.c"
    break;

  case 163: /* labeled_statement: KEYWORD_DEFAULT COLON statement  */
#line 1410 "src/parser.y"
                                          {
        (yyval.stmt) = new Statement();
        (yyval.stmt)->nextList = (yyvsp[0].stmt)->nextList;
    }
#line 3577 "src/parser.tab.c"
    break;

  case 164: /* block_item_list_optional: %empty  */
#line 1417 "src/parser.y"
             { (yyval.stmt) = new Statement(); intermediateCode.push_back(Code("", "", "nop")); }
#line 3583 "src/parser.tab.c"
    break;

  case 165: /* block_item_list_optional: block_item_list  */
#line 1418 "src/parser.y"
                      { (yyval.stmt) = (yyvsp[0].stmt); intermediateCode.push_back(Code("", "", "nop")); }
#line 3589 "src/parser.tab.c"
    break;

  case 166: /* block_item_list: block_item  */
#line 1422 "src/parser.y"
                 { (yyval.stmt) = (yyvsp[0].stmt); backpatch((yyvsp[0].stmt)->nextList, intermediateCode.size()); }
#line 3595 "src/parser.tab.c"
    break;

  case 167: /* block_item_list: block_item_list M block_item  */
#line 1423 "src/parser.y"
                                   {
        (yyval.stmt) = (yyvsp[0].stmt);
        (yyval.stmt)->breakList = (yyvsp[-2].stmt)->breakList;
        (yyval.stmt)->breakList.merge((yyvsp[0].stmt)->breakList);
        (yyval.stmt)->continueList = (yyvsp[-2].stmt)->continueList;
        (yyval.stmt)->continueList.merge((yyvsp[0].stmt)->continueList);
        // backpatch($1->nextList, $2);
        backpatch((yyvsp[0].stmt)->nextList, intermediateCode.size());
    }
#line 3609 "src/parser.tab.c"
    break;

  case 168: /* block_item: declaration  */
#line 1435 "src/parser.y"
                  { (yyval.stmt) = new Statement(); }
#line 3615 "src/parser.tab.c"
    break;

  case 169: /* block_item: statement  */
#line 1436 "src/parser.y"
                { (yyval.stmt) = (yyvsp[0].stmt); }
#line 3621 "src/parser.tab.c"
    break;

  case 170: /* block_item: error RIGHT_BRACE  */
#line 1437 "src/parser.y"
                        { (yyval.stmt) = new Statement(); yyclearin; yyerrok; }
#line 3627 "src/parser.tab.c"
    break;

  case 171: /* function_compound_statement: LEFT_BRACE block_item_list_optional RIGHT_BRACE  */
#line 1441 "src/parser.y"
                                                      {
        (yyval.stmt) = (yyvsp[-1].stmt);
    }
#line 3635 "src/parser.tab.c"
    break;

  case 172: /* compound_statement: LEFT_BRACE push_scope block_item_list_optional RIGHT_BRACE pop_scope  */
#line 1447 "src/parser.y"
                                                                           {
        (yyval.stmt) = (yyvsp[-2].stmt);
    }
#line 3643 "src/parser.tab.c"
    break;

  case 173: /* push_scope: %empty  */
#line 1453 "src/parser.y"
             {
        char scope_name[100];
        snprintf(scope_name, sizeof(scope_name), "Block_%d", noOfSymbolTables++);
        
        SymbolTable* newScope = new SymbolTable(scope_name);
        newScope->parent = currentTable;
        
        currentTable->childScopes.push_back(newScope);
        
        switchTable(newScope);
    }
#line 3659 "src/parser.tab.c"
    break;

  case 174: /* pop_scope: %empty  */
#line 1467 "src/parser.y"
             {
        if (currentTable->parent != nullptr) {
            switchTable(currentTable->parent);
        }
    }
#line 3669 "src/parser.tab.c"
    break;

  case 177: /* expression_statement: SEMICOLON  */
#line 1480 "src/parser.y"
                    { (yyval.expression) = new Expression(); }
#line 3675 "src/parser.tab.c"
    break;

  case 178: /* expression_statement: expression SEMICOLON  */
#line 1481 "src/parser.y"
                               { (yyval.expression) = (yyvsp[-1].expression); }
#line 3681 "src/parser.tab.c"
    break;

  case 179: /* N: %empty  */
#line 1485 "src/parser.y"
             {
        (yyval.stmt) = new Statement();
        list<int> temp = list<int>(1, intermediateCode.size());
        (yyval.stmt)->nextList = temp;
        intermediateCode.push_back(Code("", "", "goto"));
    }
#line 3692 "src/parser.tab.c"
    break;

  case 180: /* selection_statement: KEYWORD_IF LEFT_PAREN expression RIGHT_PAREN M statement N  */
#line 1494 "src/parser.y"
                                                                                {
        if (!((yyvsp[-4].expression)->isBool)) {
            yyerror("Condition in if statement must be boolean.");
            parse_errors++;
        }
        
        (yyval.stmt) = new Statement();
        backpatch((yyvsp[-4].expression)->trueList, (yyvsp[-2].instruction));
        (yyval.stmt)->nextList = (yyvsp[-4].expression)->falseList;
        (yyval.stmt)->nextList.merge((yyvsp[0].stmt)->nextList);
        (yyval.stmt)->nextList.merge((yyvsp[-1].stmt)->nextList);
        (yyval.stmt)->breakList = (yyvsp[-1].stmt)->breakList;
        (yyval.stmt)->continueList = (yyvsp[-1].stmt)->continueList;
    }
#line 3711 "src/parser.tab.c"
    break;

  case 181: /* selection_statement: KEYWORD_IF LEFT_PAREN expression RIGHT_PAREN M statement N KEYWORD_ELSE M statement  */
#line 1508 "src/parser.y"
                                                                                              {
        if (!((yyvsp[-7].expression)->isBool)) {
            yyerror("Condition in if statement must be boolean.");
            parse_errors++;
        }

        (yyval.stmt) = new Statement();
        backpatch((yyvsp[-7].expression)->trueList, (yyvsp[-5].instruction));
        backpatch((yyvsp[-7].expression)->falseList, (yyvsp[-1].instruction));
        (yyval.stmt)->nextList = (yyvsp[-4].stmt)->nextList;
        (yyval.stmt)->nextList.merge((yyvsp[0].stmt)->nextList);
        (yyval.stmt)->nextList = (yyvsp[-3].stmt)->nextList;
        (yyval.stmt)->breakList = (yyvsp[-4].stmt)->breakList;
        (yyval.stmt)->breakList.merge((yyvsp[0].stmt)->breakList);
        (yyval.stmt)->continueList = (yyvsp[-4].stmt)->continueList;
        (yyval.stmt)->continueList.merge((yyvsp[0].stmt)->continueList);
    }
#line 3733 "src/parser.tab.c"
    break;

  case 182: /* selection_statement: KEYWORD_SWITCH LEFT_PAREN expression RIGHT_PAREN statement  */
#line 1525 "src/parser.y"
                                                                     {
        if (!((yyvsp[-2].expression)->type->isInt())) {
            yyerror("Condition in switch statement must be of integer or char type.");
            parse_errors++;
        }

        (yyval.stmt) = (yyvsp[0].stmt);
        for (auto it = intermediateCode.begin(); it != intermediateCode.end(); ++it) {
            if (it->arg1 == "@case") {
                it->arg1 = (yyvsp[-2].expression)->place->id;
            }
        }
        backpatch((yyvsp[0].stmt)->breakList, intermediateCode.size());
    }
#line 3752 "src/parser.tab.c"
    break;

  case 183: /* expression_semicolon: expression SEMICOLON  */
#line 1542 "src/parser.y"
                           { (yyval.expression) = (yyvsp[-1].expression); }
#line 3758 "src/parser.tab.c"
    break;

  case 184: /* iteration_statement: KEYWORD_WHILE LEFT_PAREN M expression RIGHT_PAREN M statement  */
#line 1546 "src/parser.y"
                                                                        {
        if (!((yyvsp[-3].expression)->isBool)) {
            yyerror("Condition in while statement must be boolean.");
            parse_errors++;
        }

        (yyval.stmt) = new Statement();
        backpatch((yyvsp[0].stmt)->nextList, (yyvsp[-4].instruction));
        backpatch((yyvsp[-3].expression)->trueList, (yyvsp[-1].instruction));
        (yyval.stmt)->nextList = (yyvsp[-3].expression)->falseList;
        intermediateCode.push_back(Code(to_string((yyvsp[-4].instruction)), "", "goto"));
        backpatch((yyvsp[0].stmt)->breakList, intermediateCode.size());
        backpatch((yyvsp[0].stmt)->continueList, (yyvsp[-4].instruction));
    }
#line 3777 "src/parser.tab.c"
    break;

  case 185: /* iteration_statement: KEYWORD_DO M statement M KEYWORD_WHILE LEFT_PAREN expression RIGHT_PAREN SEMICOLON  */
#line 1560 "src/parser.y"
                                                                                             {
        if (!((yyvsp[-2].expression)->isBool)) {
            yyerror("Condition in do while statement must be boolean.");
            parse_errors++;
        }

        (yyval.stmt) = new Statement();
        (yyval.stmt)->nextList = (yyvsp[-2].expression)->falseList;

        backpatch((yyvsp[-2].expression)->trueList, (yyvsp[-7].instruction));
        backpatch((yyvsp[-6].stmt)->nextList, (yyvsp[-5].instruction));
        backpatch((yyvsp[-6].stmt)->breakList, intermediateCode.size());
        backpatch((yyvsp[-6].stmt)->continueList, (yyvsp[-5].instruction));
    }
#line 3796 "src/parser.tab.c"
    break;

  case 186: /* iteration_statement: KEYWORD_FOR LEFT_PAREN expression_statement M expression_semicolon RIGHT_PAREN M statement  */
#line 1574 "src/parser.y"
                                                                                                     {
        if (!((yyvsp[-3].expression)->isBool)) {
            yyerror("Condition in for statement must be boolean.");
            parse_errors++;
        }

        intermediateCode.push_back(Code(to_string((yyvsp[-4].instruction)), "", "goto"));

        (yyval.stmt) = new Statement();
        (yyval.stmt)->nextList = (yyvsp[-3].expression)->falseList;

        backpatch((yyvsp[-3].expression)->trueList, (yyvsp[-1].instruction));
        backpatch((yyvsp[0].stmt)->nextList, (yyvsp[-4].instruction));
        backpatch((yyvsp[0].stmt)->breakList, intermediateCode.size());
        backpatch((yyvsp[0].stmt)->continueList, (yyvsp[-4].instruction));
    }
#line 3817 "src/parser.tab.c"
    break;

  case 187: /* iteration_statement: KEYWORD_FOR LEFT_PAREN expression_statement M expression_semicolon M expression N RIGHT_PAREN M statement  */
#line 1590 "src/parser.y"
                                                                                                                    {
        if (!((yyvsp[-6].expression)->isBool)) {
            yyerror("Condition in for statement must be boolean.");
            parse_errors++;
        }

        intermediateCode.push_back(Code(to_string((yyvsp[-5].instruction)), "", "goto"));

        (yyval.stmt) = new Statement();
        (yyval.stmt)->nextList = (yyvsp[-6].expression)->falseList;

        backpatch((yyvsp[-6].expression)->trueList, (yyvsp[-1].instruction));
        backpatch((yyvsp[-3].stmt)->nextList, (yyvsp[-7].instruction));
        backpatch((yyvsp[0].stmt)->nextList, (yyvsp[-5].instruction));
        backpatch((yyvsp[0].stmt)->breakList, intermediateCode.size());
        backpatch((yyvsp[0].stmt)->continueList, (yyvsp[-5].instruction));
    }
#line 3839 "src/parser.tab.c"
    break;

  case 197: /* function_definition: declaration_specifiers declarator declaration_list change_table function_compound_statement  */
#line 1628 "src/parser.y"
                                                                                                  {
        switchTable(currentTable->parent);
    }
#line 3847 "src/parser.tab.c"
    break;

  case 198: /* function_definition: declaration_specifiers declarator change_table function_compound_statement  */
#line 1631 "src/parser.y"
                                                                                 {
        switchTable(currentTable->parent);
    }
#line 3855 "src/parser.tab.c"
    break;

  case 199: /* function_definition: declarator declaration_list change_table function_compound_statement  */
#line 1634 "src/parser.y"
                                                                           {
        switchTable(currentTable->parent);
    }
#line 3863 "src/parser.tab.c"
    break;

  case 200: /* function_definition: declarator change_table function_compound_statement  */
#line 1637 "src/parser.y"
                                                          {
        switchTable(currentTable->parent);
    }
#line 3871 "src/parser.tab.c"
    break;


#line 3875 "src/parser.tab.c"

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

#line 1642 "src/parser.y"


/* ===== Helpers & driver ===== */
void yyerror(const char *message) {
    fprintf(error_file, "Error at line %d: %s\n", yylineno, message);
}

int main(int argc, char* argv[]) {
    if (argc < 3) {
        printf("Usage: %s <input file> <output file> <error file>\n", argv[0]);
        return 1;
    }
    
    yyin = fopen(argv[1], "r");
    output_file = fopen(argv[2], "w");
    error_file = fopen(argv[3], "w");
    IR_file = fopen(argv[4], "w");
    /* debug_file = fopen(argv[4], "w"); */

    if (!yyin || !output_file || !error_file || !IR_file) {
        printf("Error opening files\n");
        return 1;
    }

    globalTable = new SymbolTable("Global");
    currentTable = globalTable;
    currentSymbol = new Symbol("");
    
    yyparse();

    printSymbolTable(globalTable, output_file);
    printIntermediateCode(intermediateCode, IR_file);

    fclose(yyin);
    fclose(output_file);
    fclose(error_file);
    fclose(IR_file);
    /* fclose(debug_file); */
    
    return 0;
}
