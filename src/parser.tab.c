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
#define YYLAST   935

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  109
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  72
/* YYNRULES -- Number of rules.  */
#define YYNRULES  201
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  357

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
       0,   120,   120,   139,   145,   164,   170,   180,   190,   203,
     206,   237,   238,   239,   258,   259,   274,   292,   293,   297,
     298,   311,   326,   409,   410,   414,   415,   416,   417,   418,
     419,   423,   424,   467,   470,   491,   512,   532,   533,   588,
     668,   669,   686,   706,   707,   732,   757,   782,   810,   811,
     839,   870,   871,   891,   892,   912,   913,   933,   936,   937,
     962,   963,   988,   992,   993,  1032,  1033,  1034,  1035,  1036,
    1037,  1038,  1039,  1040,  1041,  1042,  1046,  1050,  1054,  1055,
    1056,  1060,  1061,  1062,  1063,  1064,  1065,  1069,  1073,  1074,
    1084,  1085,  1086,  1090,  1091,  1092,  1093,  1094,  1095,  1099,
    1103,  1113,  1117,  1128,  1129,  1133,  1134,  1138,  1142,  1143,
    1147,  1155,  1166,  1169,  1175,  1180,  1195,  1196,  1197,  1201,
    1202,  1206,  1207,  1211,  1214,  1220,  1243,  1269,  1272,  1284,
    1298,  1315,  1324,  1336,  1337,  1341,  1346,  1354,  1357,  1361,
    1362,  1366,  1367,  1368,  1372,  1373,  1374,  1375,  1376,  1377,
    1378,  1379,  1380,  1384,  1388,  1389,  1390,  1394,  1395,  1396,
    1397,  1401,  1413,  1420,  1427,  1428,  1432,  1433,  1445,  1446,
    1447,  1451,  1457,  1463,  1477,  1485,  1486,  1490,  1491,  1495,
    1504,  1518,  1535,  1552,  1556,  1570,  1584,  1598,  1614,  1634,
    1643,  1649,  1655,  1670,  1688,  1689,  1693,  1694,  1698,  1701,
    1704,  1707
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

#define YYPACT_NINF (-227)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-166)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
     582,   -65,  -227,     4,  -227,  -227,  -227,  -227,  -227,  -227,
    -227,  -227,  -227,   -48,    24,  -227,    16,   880,   857,  -227,
       5,  -227,   432,   -50,    17,   527,  -227,  -227,  -227,   -58,
      58,  -227,   -30,  -227,   -46,  -227,   338,  -227,  -227,  -227,
     880,   -17,   561,  -227,    16,    -8,   432,  -227,    83,   -50,
    -227,  -227,    58,    26,   -77,  -227,  -227,  -227,   699,    -8,
     432,  -227,   561,   561,   151,  -227,     6,    64,   255,  -227,
    -227,    -8,   754,    40,   -19,   699,    58,  -227,  -227,  -227,
    -227,  -227,   744,  -227,   770,   770,  -227,  -227,  -227,  -227,
    -227,  -227,   639,  -227,  -227,    74,   465,   699,  -227,    13,
     -12,    45,    -1,    32,    61,    81,    85,    87,    91,  -227,
    -227,  -227,  -227,    -8,   183,  -227,  -227,  -227,  -227,    35,
    -227,    75,   174,   -43,    79,    84,    89,    93,  -227,    94,
     699,    86,   108,   109,   175,   650,   110,  -227,  -227,  -227,
     116,  -227,  -227,  -227,   114,   117,  -227,  -227,  -227,  -227,
    -227,  -227,  -227,  -227,    24,   121,   125,  -227,  -227,  -227,
    -227,  -227,  -227,  -227,   639,  -227,   699,  -227,  -227,   123,
      25,   129,  -227,  -227,   551,   699,   218,   226,  -227,  -227,
    -227,  -227,  -227,  -227,  -227,  -227,  -227,  -227,  -227,   699,
    -227,   699,   699,   699,   699,   699,   699,   699,   699,   699,
     699,   699,   699,   699,   699,   699,   699,  -227,  -227,  -227,
    -227,     6,  -227,   229,    75,  -227,  -227,  -227,   699,   676,
    -227,   506,   699,   130,   506,  -227,  -227,   141,  -227,   145,
    -227,   255,  -227,  -227,   411,  -227,  -227,   841,   146,  -227,
     618,   273,   -37,  -227,    22,   699,  -227,   -70,  -227,   144,
    -227,  -227,  -227,  -227,  -227,  -227,    13,    13,   -12,   -12,
      45,    45,    45,    45,    -1,    -1,    32,    61,    81,   699,
     699,  -227,   147,   506,   149,  -227,   699,   157,  -227,   156,
    -227,  -227,  -227,  -227,   699,   143,  -227,  -227,  -227,  -227,
    -227,   158,   159,  -227,   153,    22,   825,   318,  -227,   699,
    -227,  -227,    85,    87,  -227,  -227,  -227,   699,   161,  -227,
     251,   506,   506,   168,  -227,  -227,  -227,  -227,  -227,   184,
    -227,   182,  -227,   506,   189,   188,  -227,   190,  -227,  -227,
    -227,  -227,  -227,  -227,  -227,  -227,  -227,   699,   506,   699,
     506,   278,   506,  -227,  -227,   192,  -227,  -227,  -227,   193,
     196,   506,  -227,  -227,  -227,   506,  -227
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_uint8 yydefact[] =
{
       0,     0,   126,     0,    92,    91,   103,   104,    90,    96,
      94,    95,    93,   131,     0,   197,     0,    81,    83,    97,
       0,    98,     0,   124,     0,     0,   194,   196,    80,   118,
       0,   132,     0,    78,     0,    87,     0,    82,    99,    85,
      84,   102,     0,   175,     0,     0,     0,   125,     0,   123,
       1,   195,     0,   121,     0,   119,   127,    79,     0,     0,
       0,    86,     0,   109,     0,   105,     0,    88,     0,   201,
     176,     0,     0,     0,     0,     0,     0,   117,     2,     8,
       6,     4,     0,     7,     0,     0,    29,    25,    30,    27,
      28,    26,     0,     9,     3,    19,    31,     0,    33,    37,
      40,    43,    48,    51,    53,    55,    58,    60,    62,    63,
     153,    89,   199,     0,     0,   108,   101,   106,   114,     0,
     110,   113,     0,     0,     2,     0,     0,     0,    57,     0,
       0,     0,     0,     0,     0,     0,     0,   177,   173,    76,
       0,   168,   169,   154,     0,    57,   166,   155,   156,   157,
     158,   159,   200,   130,   138,     0,   133,   135,   128,   116,
      31,    77,   122,   120,     0,    23,     0,    20,    21,     0,
     139,     0,    15,    16,     0,     0,     0,     0,    65,    66,
      67,    68,    69,    70,    71,    72,    73,    74,    75,     0,
      22,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,    57,    57,   198,
     100,     0,   107,     0,   112,    80,   170,    57,     0,     0,
      57,     0,     0,     0,     0,   191,   190,     0,   192,     0,
      57,     0,   178,   171,     0,   137,   129,     0,     0,     5,
       0,     0,   141,   140,   142,     0,    11,     0,    17,     0,
      13,    14,    64,    34,    35,    36,    38,    39,    41,    42,
      46,    47,    44,    45,    49,    50,    52,    54,    56,     0,
       0,   111,     0,     0,     0,    57,     0,     0,    57,     0,
      57,   163,   189,   193,     0,     0,   167,   134,   136,    24,
     149,     0,     0,   145,     0,   143,     0,     0,    32,     0,
      12,    10,    59,    61,   115,   161,    57,     0,     0,   160,
       0,     0,     0,     0,   174,   150,   144,   146,   151,     0,
     147,     0,    18,     0,     0,    57,    57,     0,   182,   162,
      57,   172,   152,   148,   179,   183,    57,     0,     0,     0,
       0,   180,     0,   179,   184,     0,   185,    57,   187,     0,
       0,     0,    57,   186,   181,     0,   188
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
    -227,  -227,  -227,  -227,  -227,   -47,  -227,   -84,   -69,   -59,
    -101,   -39,    88,    90,    99,    37,  -139,    21,  -227,   -71,
     -56,  -227,   -91,  -125,    11,     0,  -227,  -227,  -227,   -32,
    -227,  -227,  -227,   231,   -49,   -51,  -227,    96,   172,  -227,
     257,   235,     8,     7,   289,   -10,  -226,  -227,    77,   154,
      92,   100,  -227,  -131,  -227,    95,  -227,    97,   -25,  -227,
    -227,  -227,   281,   106,   -24,  -227,  -227,  -227,  -227,  -227,
     302,  -227
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int16 yydefgoto[] =
{
       0,    93,    94,    95,   247,    96,    97,    98,    99,   100,
     101,   102,   103,   104,   105,   106,   221,   107,   108,   109,
     139,   189,   140,   162,   141,    44,    34,    35,    17,    18,
      40,    19,    20,    64,    65,    66,   119,   120,   121,    21,
      54,    55,    22,    45,    23,    24,   155,   156,   157,   171,
     243,   244,   111,   142,   143,   144,   145,   146,    69,   147,
     231,   331,    46,   148,   341,   149,   325,   150,   151,    25,
      26,    27
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
      16,   169,   110,    31,   161,   223,   234,    29,    41,   118,
      63,    15,   115,   190,   291,   117,    76,    37,    39,     2,
       2,    77,    32,   299,    36,    16,   300,     2,   160,    28,
      63,    63,    63,    43,   112,   165,    15,   167,   168,    52,
      61,   170,    13,    59,   229,    47,   152,    43,    57,    48,
     160,   215,    67,    71,    72,   216,   122,    70,   240,   161,
      63,    53,   241,   198,   199,   117,    56,   113,   269,   270,
     319,    70,   154,   169,    76,   169,   194,   195,   273,   159,
      62,   276,    63,   160,   249,   200,   201,    73,   209,    68,
     278,   284,    75,   281,   202,   203,    13,   260,   261,   262,
     263,    30,    42,   191,   192,   193,    13,   253,   254,   255,
      33,    14,    14,   170,    13,    13,   294,   296,   248,    14,
     240,   297,   196,   197,   241,   256,   257,   274,   211,   212,
      58,   279,    63,   252,   172,   173,   307,   258,   259,   310,
     158,   312,   305,   204,   160,   160,   160,   160,   160,   160,
     160,   160,   160,   160,   160,   160,   160,   160,   160,   160,
     242,   298,   235,   264,   265,   205,   207,   323,   206,   174,
     161,   208,   321,   175,   213,   176,   177,   118,   227,   218,
     328,   329,     3,   217,   219,   308,   337,   338,   220,   222,
     224,   340,   334,   313,   160,     6,     7,   342,   160,     9,
      10,   122,   225,   226,    11,   230,    12,   344,   351,   346,
     232,   348,   233,   355,     3,  -165,   324,   236,   237,   239,
     354,   250,   160,   160,   356,   245,   161,     6,     7,   251,
     242,     9,    10,   272,   280,   282,    11,   154,    12,   283,
     154,   314,   289,   322,   301,   306,   343,   304,   345,   116,
     160,   309,   311,   317,   315,   316,   123,   326,   124,    79,
      80,    81,   327,   125,   330,   126,   127,   128,   129,   130,
     131,   132,   133,   134,   135,   136,    78,    79,    80,    81,
     332,   210,   333,   335,   336,   339,     3,   347,   350,   352,
     353,   303,   266,   114,   214,   267,   154,     4,     5,     6,
       7,     8,    82,     9,    10,   268,   302,   271,    11,    74,
      12,   163,    83,    49,   288,    84,    85,    60,   238,   349,
      82,    78,    79,    80,    81,   275,   285,    51,     0,     0,
      83,   286,   292,    84,    85,     0,    86,    87,     0,     1,
      88,     0,   295,    89,    90,    91,     0,     0,     0,   137,
      92,     0,   138,  -164,    86,    87,     0,     0,    88,     0,
       0,    89,    90,    91,     0,    82,     0,     0,    92,     3,
       0,     0,     0,   293,     0,    83,     0,     0,    84,    85,
       4,     5,     6,     7,     8,     0,     9,    10,     0,     0,
       0,    11,     0,    12,     0,     0,     0,     0,     0,    86,
      87,     0,     0,    88,    58,     0,    89,    90,    91,     0,
       0,     0,   123,    92,   124,    79,    80,    81,   320,   125,
       0,   126,   127,   128,   129,   130,   131,   132,   133,   134,
     135,   136,   -88,     1,     0,  -125,     0,     0,     0,     0,
       0,     0,     3,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     4,     5,     6,     7,     8,    82,     9,
      10,     0,     0,     3,    11,     0,    12,     0,    83,     0,
       0,    84,    85,     0,     4,     5,     6,     7,     8,     0,
       9,    10,     0,     0,     0,    11,     0,    12,     0,     0,
       0,     0,    86,    87,     0,     0,    88,     0,     0,    89,
      90,    91,     0,     0,     0,   137,    92,   277,   138,   124,
      79,    80,    81,     0,   125,     0,   126,   127,   128,   129,
     130,   131,   132,   133,   134,   135,   136,    50,     1,  -125,
       2,   178,   179,   180,   181,   182,   183,   184,   185,   186,
     187,   188,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,    82,    78,    79,    80,    81,     3,     0,
       0,     0,     0,    83,     0,     0,    84,    85,     0,     4,
       5,     6,     7,     8,     0,     9,    10,     0,     0,     0,
      11,     0,    12,     1,     0,     2,     0,    86,    87,     0,
       0,    88,     3,     0,    89,    90,    91,     0,    82,     0,
     137,    92,     0,   138,     0,     6,     7,     0,    83,     9,
      10,    84,    85,     3,    11,     0,    12,    13,     0,     0,
       0,     0,    14,     0,     4,     5,     6,     7,     8,     0,
       9,    10,    86,    87,     0,    11,    88,    12,     0,    89,
      90,    91,    78,    79,    80,    81,    92,   246,     0,     3,
       0,     0,     0,    78,    79,    80,    81,     0,     0,     0,
       4,     5,     6,     7,     8,     0,     9,    10,     0,     0,
       3,    11,    13,    12,     0,     0,     0,    14,     0,    78,
      79,    80,    81,     6,     7,     0,    82,     9,    10,     0,
       0,     0,    11,     0,    12,     0,    83,    82,     0,    84,
      85,     0,    78,    79,    80,    81,     0,    83,    13,     0,
      84,    85,     0,   240,   290,     0,     0,   241,     0,     0,
      86,    87,     0,    82,    88,     0,     0,    89,    90,    91,
       0,    86,    87,    83,    92,    88,    84,    85,    89,    90,
      91,     0,     0,     0,   228,    92,    82,    78,    79,    80,
      81,     0,     0,     0,     0,     0,    83,    86,    87,    84,
      85,    88,     0,     0,    89,    90,    91,     0,     0,     0,
     137,    92,     0,    78,    79,    80,    81,     0,     0,     0,
      86,    87,     0,     0,    88,     3,     0,    89,    90,    91,
       0,    82,     0,     0,    92,     0,     4,     5,     6,     7,
       8,    83,     9,    10,    84,    85,     0,    11,     0,    12,
       0,     0,     0,     0,     0,     0,     0,    82,     0,     0,
       0,     0,     0,     0,     0,    86,    87,    83,     0,    88,
      84,    85,    89,    90,    91,     0,     0,     0,     0,   164,
       0,     0,     0,     0,     0,     0,     0,     0,   287,     0,
     153,    86,    87,     0,     0,    88,     3,     0,    89,    90,
      91,     0,     0,     0,     0,   166,     0,     4,     5,     6,
       7,     8,     3,     9,    10,     0,     0,     0,    11,     0,
      12,     0,     0,     4,     5,     6,     7,     8,     3,     9,
      10,     0,     0,     0,    11,     0,    12,     0,     0,     4,
       5,     6,     7,     8,     0,     9,    10,     0,     0,     0,
      11,     3,    12,    38,     0,     0,     0,     0,     0,     0,
       0,   318,     4,     5,     6,     7,     8,     0,     9,    10,
       0,     0,     0,    11,     0,    12
};

static const yytype_int16 yycheck[] =
{
       0,    92,    58,    13,    75,   130,   145,     3,     3,     3,
      42,     0,    63,    97,   240,    64,    93,    17,    18,     3,
       3,    98,    14,    93,    16,    25,    96,     3,    75,    94,
      62,    63,    64,    22,    59,    82,    25,    84,    85,    97,
      40,    92,    90,    36,   135,    95,    71,    36,    94,    99,
      97,    94,    44,    46,    47,    98,    66,    46,    95,   130,
      92,     3,    99,    64,    65,   114,    96,    60,   207,   208,
     296,    60,    72,   164,    93,   166,    88,    89,   217,    98,
      97,   220,   114,   130,   175,    86,    87,     4,   113,    97,
     221,   230,    66,   224,    62,    63,    90,   198,   199,   200,
     201,    97,    97,    90,    91,    92,    90,   191,   192,   193,
      94,    95,    95,   164,    90,    90,   241,    95,   174,    95,
      95,    99,    77,    78,    99,   194,   195,   218,    93,    94,
      66,   222,   164,   189,    60,    61,   275,   196,   197,   278,
     100,   280,   273,    82,   191,   192,   193,   194,   195,   196,
     197,   198,   199,   200,   201,   202,   203,   204,   205,   206,
     170,   245,   154,   202,   203,    84,    79,   306,    83,    95,
     241,    80,   297,    99,    99,   101,   102,     3,     3,    95,
     311,   312,    31,   104,    95,   276,   325,   326,    95,    95,
     104,   330,   323,   284,   241,    44,    45,   336,   245,    48,
      49,   211,    94,    94,    53,    95,    55,   338,   347,   340,
      94,   342,    98,   352,    31,    98,   307,    96,    93,    96,
     351,     3,   269,   270,   355,    96,   297,    44,    45,     3,
     240,    48,    49,     4,   104,    94,    53,   237,    55,    94,
     240,    98,    96,   299,   100,    96,   337,   100,   339,    98,
     297,    94,    96,   100,    96,    96,     1,    96,     3,     4,
       5,     6,    11,     8,    96,    10,    11,    12,    13,    14,
      15,    16,    17,    18,    19,    20,     3,     4,     5,     6,
      96,    98,   100,    94,    96,    95,    31,     9,    96,    96,
      94,   270,   204,    62,   122,   205,   296,    42,    43,    44,
      45,    46,    47,    48,    49,   206,   269,   211,    53,    52,
      55,    76,    57,    24,   237,    60,    61,    36,   164,   343,
      47,     3,     4,     5,     6,   219,   231,    25,    -1,    -1,
      57,   234,   240,    60,    61,    -1,    81,    82,    -1,     1,
      85,    -1,   242,    88,    89,    90,    -1,    -1,    -1,    94,
      95,    -1,    97,    98,    81,    82,    -1,    -1,    85,    -1,
      -1,    88,    89,    90,    -1,    47,    -1,    -1,    95,    31,
      -1,    -1,    -1,   100,    -1,    57,    -1,    -1,    60,    61,
      42,    43,    44,    45,    46,    -1,    48,    49,    -1,    -1,
      -1,    53,    -1,    55,    -1,    -1,    -1,    -1,    -1,    81,
      82,    -1,    -1,    85,    66,    -1,    88,    89,    90,    -1,
      -1,    -1,     1,    95,     3,     4,     5,     6,   100,     8,
      -1,    10,    11,    12,    13,    14,    15,    16,    17,    18,
      19,    20,    94,     1,    -1,    97,    -1,    -1,    -1,    -1,
      -1,    -1,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    42,    43,    44,    45,    46,    47,    48,
      49,    -1,    -1,    31,    53,    -1,    55,    -1,    57,    -1,
      -1,    60,    61,    -1,    42,    43,    44,    45,    46,    -1,
      48,    49,    -1,    -1,    -1,    53,    -1,    55,    -1,    -1,
      -1,    -1,    81,    82,    -1,    -1,    85,    -1,    -1,    88,
      89,    90,    -1,    -1,    -1,    94,    95,     1,    97,     3,
       4,     5,     6,    -1,     8,    -1,    10,    11,    12,    13,
      14,    15,    16,    17,    18,    19,    20,     0,     1,    97,
       3,    66,    67,    68,    69,    70,    71,    72,    73,    74,
      75,    76,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    47,     3,     4,     5,     6,    31,    -1,
      -1,    -1,    -1,    57,    -1,    -1,    60,    61,    -1,    42,
      43,    44,    45,    46,    -1,    48,    49,    -1,    -1,    -1,
      53,    -1,    55,     1,    -1,     3,    -1,    81,    82,    -1,
      -1,    85,    31,    -1,    88,    89,    90,    -1,    47,    -1,
      94,    95,    -1,    97,    -1,    44,    45,    -1,    57,    48,
      49,    60,    61,    31,    53,    -1,    55,    90,    -1,    -1,
      -1,    -1,    95,    -1,    42,    43,    44,    45,    46,    -1,
      48,    49,    81,    82,    -1,    53,    85,    55,    -1,    88,
      89,    90,     3,     4,     5,     6,    95,    96,    -1,    31,
      -1,    -1,    -1,     3,     4,     5,     6,    -1,    -1,    -1,
      42,    43,    44,    45,    46,    -1,    48,    49,    -1,    -1,
      31,    53,    90,    55,    -1,    -1,    -1,    95,    -1,     3,
       4,     5,     6,    44,    45,    -1,    47,    48,    49,    -1,
      -1,    -1,    53,    -1,    55,    -1,    57,    47,    -1,    60,
      61,    -1,     3,     4,     5,     6,    -1,    57,    90,    -1,
      60,    61,    -1,    95,    96,    -1,    -1,    99,    -1,    -1,
      81,    82,    -1,    47,    85,    -1,    -1,    88,    89,    90,
      -1,    81,    82,    57,    95,    85,    60,    61,    88,    89,
      90,    -1,    -1,    -1,    94,    95,    47,     3,     4,     5,
       6,    -1,    -1,    -1,    -1,    -1,    57,    81,    82,    60,
      61,    85,    -1,    -1,    88,    89,    90,    -1,    -1,    -1,
      94,    95,    -1,     3,     4,     5,     6,    -1,    -1,    -1,
      81,    82,    -1,    -1,    85,    31,    -1,    88,    89,    90,
      -1,    47,    -1,    -1,    95,    -1,    42,    43,    44,    45,
      46,    57,    48,    49,    60,    61,    -1,    53,    -1,    55,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    47,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    81,    82,    57,    -1,    85,
      60,    61,    88,    89,    90,    -1,    -1,    -1,    -1,    95,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,     7,    -1,
      96,    81,    82,    -1,    -1,    85,    31,    -1,    88,    89,
      90,    -1,    -1,    -1,    -1,    95,    -1,    42,    43,    44,
      45,    46,    31,    48,    49,    -1,    -1,    -1,    53,    -1,
      55,    -1,    -1,    42,    43,    44,    45,    46,    31,    48,
      49,    -1,    -1,    -1,    53,    -1,    55,    -1,    -1,    42,
      43,    44,    45,    46,    -1,    48,    49,    -1,    -1,    -1,
      53,    31,    55,    56,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    96,    42,    43,    44,    45,    46,    -1,    48,    49,
      -1,    -1,    -1,    53,    -1,    55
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
      14,    15,    16,    17,    18,    19,    20,    94,    97,   129,
     131,   133,   162,   163,   164,   165,   166,   168,   172,   174,
     176,   177,   167,    96,   134,   155,   156,   157,   100,    98,
     114,   128,   132,   150,    95,   114,    95,   114,   114,   131,
     144,   158,    60,    61,    95,    99,   101,   102,    66,    67,
      68,    69,    70,    71,    72,    73,    74,    75,    76,   130,
     116,    90,    91,    92,    88,    89,    77,    78,    64,    65,
      86,    87,    62,    63,    82,    84,    83,    79,    80,   167,
      98,    93,    94,    99,   147,    94,    98,   104,    95,    95,
      95,   125,    95,   132,   104,    94,    94,     3,    94,   131,
      95,   169,    94,    98,   125,   151,    96,    93,   158,    96,
      95,    99,   154,   159,   160,    96,    96,   113,   129,   131,
       3,     3,   129,   116,   116,   116,   117,   117,   118,   118,
     119,   119,   119,   119,   120,   120,   121,   122,   123,   125,
     125,   146,     4,   125,   131,   172,   125,     1,   162,   131,
     104,   162,    94,    94,   125,   164,   166,     7,   157,    96,
      96,   155,   159,   100,   132,   160,    95,    99,   116,    93,
      96,   100,   124,   126,   100,   162,    96,   125,   131,    94,
     125,    96,   125,   131,    98,    96,    96,   100,    96,   155,
     100,   132,   129,   125,   131,   175,    96,    11,   162,   162,
      96,   170,    96,   100,   162,    94,    96,   125,   125,    95,
     125,   173,   125,   131,   162,   131,   162,     9,   162,   173,
      96,   125,    96,    94,   162,   125,   162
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
     174,   174,   174,   175,   176,   176,   176,   176,   176,   177,
     177,   177,   177,   177,   178,   178,   179,   179,   180,   180,
     180,   180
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
       7,    10,     5,     2,     7,     7,     9,     8,    11,     3,
       2,     2,     2,     3,     1,     2,     1,     1,     5,     4,
       4,     3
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
        if (currentTable->lookup((yyvsp[0].symbol)->id) != nullptr) {
            (yyvsp[0].symbol) = currentTable->lookup((yyvsp[0].symbol)->id);
        } else {
            (yyvsp[0].symbol) = currentTable->findAndAdd((yyvsp[0].symbol)->id);
            (yyvsp[0].symbol)->symbolType = new Type();
            (yyvsp[0].symbol)->symbolType->isPrimitive = true;
            (yyvsp[0].symbol)->symbolType->primitiveType = INT_T;
            (yyvsp[0].symbol)->symbolType->size = 4;
        }
        (yyval.expression) = new Expression();
        (yyval.expression)->type = (yyvsp[0].symbol)->symbolType;
        (yyval.expression)->place = (yyvsp[0].symbol);
        (yyval.expression)->isLvalue = true;
    }
#line 1965 "src/parser.tab.c"
    break;

  case 3: /* primary_expression: constant  */
#line 139 "src/parser.y"
               {
        (yyval.expression) = new Expression();
        (yyval.expression)->type = (yyvsp[0].symbol)->symbolType;
        (yyval.expression)->place = (yyvsp[0].symbol);
        (yyval.expression)->isLvalue = false;
    }
#line 1976 "src/parser.tab.c"
    break;

  case 4: /* primary_expression: STRING_LITERAL  */
#line 145 "src/parser.y"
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
#line 2000 "src/parser.tab.c"
    break;

  case 5: /* primary_expression: LEFT_PAREN expression RIGHT_PAREN  */
#line 164 "src/parser.y"
                                        {
        (yyval.expression) = (yyvsp[-1].expression);
    }
#line 2008 "src/parser.tab.c"
    break;

  case 6: /* constant: CHAR_LITERAL  */
#line 170 "src/parser.y"
                   {
        Type* tempType = new Type();
        tempType->isPrimitive = true;
        tempType->primitiveType = CHAR_T;
        tempType->size = 1;
        typeSet.insert(tempType);
        (yyval.symbol) = currentTable->generateTemp(tempType, (yyvsp[0].string_value));

        intermediateCode.push_back(Code((yyval.symbol)->id, (yyvsp[0].string_value)));
    }
#line 2023 "src/parser.tab.c"
    break;

  case 7: /* constant: NUMBER_FLOAT  */
#line 180 "src/parser.y"
                   {
        Type* tempType = new Type();
        tempType->isPrimitive = true;
        tempType->primitiveType = FLOAT_T;
        tempType->size = 4;
        typeSet.insert(tempType);
        (yyval.symbol) = currentTable->generateTemp(tempType, (yyvsp[0].string_value));

        intermediateCode.push_back(Code((yyval.symbol)->id, (yyvsp[0].string_value)));
    }
#line 2038 "src/parser.tab.c"
    break;

  case 8: /* constant: NUMBER_INT  */
#line 190 "src/parser.y"
                 {
        Type* tempType = new Type();
        tempType->isPrimitive = true;
        tempType->primitiveType = INT_T;
        tempType->size = 4;
        typeSet.insert(tempType);
        (yyval.symbol) = currentTable->generateTemp(tempType, to_string((yyvsp[0].int_value)));

        intermediateCode.push_back(Code((yyval.symbol)->id, to_string((yyvsp[0].int_value))));
    }
#line 2053 "src/parser.tab.c"
    break;

  case 9: /* postfix_expression: primary_expression  */
#line 203 "src/parser.y"
                         {
        (yyval.expression) = (yyvsp[0].expression);
    }
#line 2061 "src/parser.tab.c"
    break;

  case 10: /* postfix_expression: postfix_expression LEFT_BRACKET expression RIGHT_BRACKET  */
#line 206 "src/parser.y"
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
#line 2097 "src/parser.tab.c"
    break;

  case 13: /* postfix_expression: postfix_expression DOT IDENTIFIER  */
#line 239 "src/parser.y"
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
#line 2121 "src/parser.tab.c"
    break;

  case 14: /* postfix_expression: postfix_expression ARROW_OP IDENTIFIER  */
#line 258 "src/parser.y"
                                             { }
#line 2127 "src/parser.tab.c"
    break;

  case 15: /* postfix_expression: postfix_expression INCREMENT_OP  */
#line 259 "src/parser.y"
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
#line 2147 "src/parser.tab.c"
    break;

  case 16: /* postfix_expression: postfix_expression DECREMENT_OP  */
#line 274 "src/parser.y"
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
#line 2167 "src/parser.tab.c"
    break;

  case 19: /* unary_expression: postfix_expression  */
#line 297 "src/parser.y"
                         { (yyval.expression) = (yyvsp[0].expression); }
#line 2173 "src/parser.tab.c"
    break;

  case 20: /* unary_expression: INCREMENT_OP unary_expression  */
#line 298 "src/parser.y"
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
#line 2191 "src/parser.tab.c"
    break;

  case 21: /* unary_expression: DECREMENT_OP unary_expression  */
#line 311 "src/parser.y"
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
#line 2211 "src/parser.tab.c"
    break;

  case 22: /* unary_expression: unary_operator cast_expression  */
#line 326 "src/parser.y"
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
            (yyval.expression) = new Expression();
            (yyval.expression)->isBool = true;
            (yyval.expression)->isLvalue = false;
            (yyval.expression)->trueList = (yyvsp[0].expression)->falseList;
            (yyval.expression)->falseList = (yyvsp[0].expression)->trueList;
            (yyval.expression)->type = (yyvsp[0].expression)->type;
            (yyval.expression)->place = (yyvsp[0].expression)->place;
            (yyval.expression)->nextList = (yyvsp[0].expression)->nextList;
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
#line 2299 "src/parser.tab.c"
    break;

  case 25: /* unary_operator: BITWISE_AND_OP  */
#line 414 "src/parser.y"
                     {(yyval.string_value) = (yyvsp[0].string_value);}
#line 2305 "src/parser.tab.c"
    break;

  case 26: /* unary_operator: MULTIPLY_OP  */
#line 415 "src/parser.y"
                  {(yyval.string_value) = (yyvsp[0].string_value);}
#line 2311 "src/parser.tab.c"
    break;

  case 27: /* unary_operator: PLUS_OP  */
#line 416 "src/parser.y"
              {(yyval.string_value) = (yyvsp[0].string_value);}
#line 2317 "src/parser.tab.c"
    break;

  case 28: /* unary_operator: MINUS_OP  */
#line 417 "src/parser.y"
               {(yyval.string_value) = (yyvsp[0].string_value);}
#line 2323 "src/parser.tab.c"
    break;

  case 29: /* unary_operator: LOGICAL_NOT_OP  */
#line 418 "src/parser.y"
                     {(yyval.string_value) = (yyvsp[0].string_value);}
#line 2329 "src/parser.tab.c"
    break;

  case 30: /* unary_operator: BITWISE_COMPLEMENT  */
#line 419 "src/parser.y"
                         {(yyval.string_value) = (yyvsp[0].string_value);}
#line 2335 "src/parser.tab.c"
    break;

  case 31: /* cast_expression: unary_expression  */
#line 423 "src/parser.y"
                       {(yyval.expression) = (yyvsp[0].expression);}
#line 2341 "src/parser.tab.c"
    break;

  case 32: /* cast_expression: LEFT_PAREN type_name RIGHT_PAREN cast_expression  */
#line 424 "src/parser.y"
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
#line 2386 "src/parser.tab.c"
    break;

  case 33: /* multiplicative_expression: cast_expression  */
#line 467 "src/parser.y"
                      {
        (yyval.expression) = (yyvsp[0].expression);
    }
#line 2394 "src/parser.tab.c"
    break;

  case 34: /* multiplicative_expression: multiplicative_expression MULTIPLY_OP cast_expression  */
#line 470 "src/parser.y"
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
#line 2420 "src/parser.tab.c"
    break;

  case 35: /* multiplicative_expression: multiplicative_expression DIVIDE_OP cast_expression  */
#line 491 "src/parser.y"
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
#line 2446 "src/parser.tab.c"
    break;

  case 36: /* multiplicative_expression: multiplicative_expression MODULO_OP cast_expression  */
#line 512 "src/parser.y"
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
#line 2468 "src/parser.tab.c"
    break;

  case 37: /* additive_expression: multiplicative_expression  */
#line 532 "src/parser.y"
                                { (yyval.expression) = (yyvsp[0].expression); }
#line 2474 "src/parser.tab.c"
    break;

  case 38: /* additive_expression: additive_expression PLUS_OP multiplicative_expression  */
#line 533 "src/parser.y"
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
#line 2534 "src/parser.tab.c"
    break;

  case 39: /* additive_expression: additive_expression MINUS_OP multiplicative_expression  */
#line 588 "src/parser.y"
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
#line 2616 "src/parser.tab.c"
    break;

  case 40: /* shift_expression: additive_expression  */
#line 668 "src/parser.y"
                          { (yyval.expression) = (yyvsp[0].expression); }
#line 2622 "src/parser.tab.c"
    break;

  case 41: /* shift_expression: shift_expression LEFT_SHIFT_OP additive_expression  */
#line 669 "src/parser.y"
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
#line 2644 "src/parser.tab.c"
    break;

  case 42: /* shift_expression: shift_expression RIGHT_SHIFT_OP additive_expression  */
#line 686 "src/parser.y"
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
#line 2666 "src/parser.tab.c"
    break;

  case 43: /* relational_expression: shift_expression  */
#line 706 "src/parser.y"
                       {(yyval.expression) = (yyvsp[0].expression);}
#line 2672 "src/parser.tab.c"
    break;

  case 44: /* relational_expression: relational_expression LESS_THAN shift_expression  */
#line 707 "src/parser.y"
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
#line 2702 "src/parser.tab.c"
    break;

  case 45: /* relational_expression: relational_expression GREATER_THAN shift_expression  */
#line 732 "src/parser.y"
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
#line 2732 "src/parser.tab.c"
    break;

  case 46: /* relational_expression: relational_expression LESS_EQUAL_OP shift_expression  */
#line 757 "src/parser.y"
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
#line 2762 "src/parser.tab.c"
    break;

  case 47: /* relational_expression: relational_expression GREATER_EQUAL_OP shift_expression  */
#line 782 "src/parser.y"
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
#line 2792 "src/parser.tab.c"
    break;

  case 48: /* equality_expression: relational_expression  */
#line 810 "src/parser.y"
                            {(yyval.expression) = (yyvsp[0].expression);}
#line 2798 "src/parser.tab.c"
    break;

  case 49: /* equality_expression: equality_expression EQUALITY_OP relational_expression  */
#line 811 "src/parser.y"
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
#line 2831 "src/parser.tab.c"
    break;

  case 50: /* equality_expression: equality_expression INEQUALITY_OP relational_expression  */
#line 839 "src/parser.y"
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
#line 2864 "src/parser.tab.c"
    break;

  case 51: /* and_expression: equality_expression  */
#line 870 "src/parser.y"
                          { (yyval.expression) = (yyvsp[0].expression); }
#line 2870 "src/parser.tab.c"
    break;

  case 52: /* and_expression: and_expression BITWISE_AND_OP equality_expression  */
#line 871 "src/parser.y"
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
#line 2892 "src/parser.tab.c"
    break;

  case 53: /* exclusive_or_expression: and_expression  */
#line 891 "src/parser.y"
                     { (yyval.expression) = (yyvsp[0].expression); }
#line 2898 "src/parser.tab.c"
    break;

  case 54: /* exclusive_or_expression: exclusive_or_expression BITWISE_XOR_OP and_expression  */
#line 892 "src/parser.y"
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
#line 2920 "src/parser.tab.c"
    break;

  case 55: /* inclusive_or_expression: exclusive_or_expression  */
#line 912 "src/parser.y"
                              { (yyval.expression) = (yyvsp[0].expression); }
#line 2926 "src/parser.tab.c"
    break;

  case 56: /* inclusive_or_expression: inclusive_or_expression BITWISE_OR_OP exclusive_or_expression  */
#line 913 "src/parser.y"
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
#line 2948 "src/parser.tab.c"
    break;

  case 57: /* M: %empty  */
#line 933 "src/parser.y"
             { (yyval.instruction) = intermediateCode.size(); }
#line 2954 "src/parser.tab.c"
    break;

  case 58: /* logical_and_expression: inclusive_or_expression  */
#line 936 "src/parser.y"
                              {(yyval.expression) = (yyvsp[0].expression);}
#line 2960 "src/parser.tab.c"
    break;

  case 59: /* logical_and_expression: logical_and_expression LOGICAL_AND_OP M inclusive_or_expression  */
#line 937 "src/parser.y"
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
#line 2987 "src/parser.tab.c"
    break;

  case 60: /* logical_or_expression: logical_and_expression  */
#line 962 "src/parser.y"
                             { (yyval.expression) = (yyvsp[0].expression); }
#line 2993 "src/parser.tab.c"
    break;

  case 61: /* logical_or_expression: logical_or_expression LOGICAL_OR_OP M logical_and_expression  */
#line 963 "src/parser.y"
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
#line 3020 "src/parser.tab.c"
    break;

  case 62: /* conditional_expression: logical_or_expression  */
#line 988 "src/parser.y"
                            { (yyval.expression) = (yyvsp[0].expression);}
#line 3026 "src/parser.tab.c"
    break;

  case 63: /* assignment_expression: conditional_expression  */
#line 992 "src/parser.y"
                             { (yyval.expression) = (yyvsp[0].expression); }
#line 3032 "src/parser.tab.c"
    break;

  case 64: /* assignment_expression: unary_expression assignment_operator assignment_expression  */
#line 993 "src/parser.y"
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
#line 3073 "src/parser.tab.c"
    break;

  case 65: /* assignment_operator: ASSIGNMENT_OP  */
#line 1032 "src/parser.y"
                    {(yyval.string_value) = (yyvsp[0].string_value);}
#line 3079 "src/parser.tab.c"
    break;

  case 66: /* assignment_operator: PLUS_ASSIGN_OP  */
#line 1033 "src/parser.y"
                     {(yyval.string_value) = (yyvsp[0].string_value);}
#line 3085 "src/parser.tab.c"
    break;

  case 67: /* assignment_operator: MINUS_ASSIGN_OP  */
#line 1034 "src/parser.y"
                      {(yyval.string_value) = (yyvsp[0].string_value);}
#line 3091 "src/parser.tab.c"
    break;

  case 68: /* assignment_operator: MUL_ASSIGN_OP  */
#line 1035 "src/parser.y"
                    {(yyval.string_value) = (yyvsp[0].string_value);}
#line 3097 "src/parser.tab.c"
    break;

  case 69: /* assignment_operator: DIV_ASSIGN_OP  */
#line 1036 "src/parser.y"
                    {(yyval.string_value) = (yyvsp[0].string_value);}
#line 3103 "src/parser.tab.c"
    break;

  case 70: /* assignment_operator: MOD_ASSIGN_OP  */
#line 1037 "src/parser.y"
                    {(yyval.string_value) = (yyvsp[0].string_value);}
#line 3109 "src/parser.tab.c"
    break;

  case 71: /* assignment_operator: AND_ASSIGN_OP  */
#line 1038 "src/parser.y"
                    {(yyval.string_value) = (yyvsp[0].string_value);}
#line 3115 "src/parser.tab.c"
    break;

  case 72: /* assignment_operator: OR_ASSIGN_OP  */
#line 1039 "src/parser.y"
                   {(yyval.string_value) = (yyvsp[0].string_value);}
#line 3121 "src/parser.tab.c"
    break;

  case 73: /* assignment_operator: XOR_ASSIGN_OP  */
#line 1040 "src/parser.y"
                    {(yyval.string_value) = (yyvsp[0].string_value);}
#line 3127 "src/parser.tab.c"
    break;

  case 74: /* assignment_operator: LEFT_SHIFT_ASSIGN_OP  */
#line 1041 "src/parser.y"
                           {(yyval.string_value) = (yyvsp[0].string_value);}
#line 3133 "src/parser.tab.c"
    break;

  case 75: /* assignment_operator: RIGHT_SHIFT_ASSIGN_OP  */
#line 1042 "src/parser.y"
                            {(yyval.string_value) = (yyvsp[0].string_value);}
#line 3139 "src/parser.tab.c"
    break;

  case 76: /* expression: assignment_expression  */
#line 1046 "src/parser.y"
                            { (yyval.expression) = (yyvsp[0].expression);}
#line 3145 "src/parser.tab.c"
    break;

  case 77: /* constant_expression: conditional_expression  */
#line 1050 "src/parser.y"
                             { (yyval.expression) = (yyvsp[0].expression); }
#line 3151 "src/parser.tab.c"
    break;

  case 80: /* declaration: error SEMICOLON  */
#line 1056 "src/parser.y"
                      {yyclearin; yyerrok;}
#line 3157 "src/parser.tab.c"
    break;

  case 89: /* init_declarator: declarator ASSIGNMENT_OP initializer  */
#line 1074 "src/parser.y"
                                           {
        if (!(*((yyvsp[-2].symbol)->symbolType) == *((yyvsp[0].expression)->type)) && !checkPointerArray((yyvsp[-2].symbol)->symbolType, (yyvsp[0].expression)->type)) {
            yyerror(("Type mismatch in initialization. Use typecasting. Variable type: " + typeToString((yyvsp[-2].symbol)->symbolType) + ", Initializer type: " + typeToString((yyvsp[0].expression)->type)).c_str());
            parse_errors++;
        }
        intermediateCode.push_back(Code((yyvsp[-2].symbol)->id, (yyvsp[0].expression)->place->id));
    }
#line 3169 "src/parser.tab.c"
    break;

  case 92: /* storage_class_specifier: KEYWORD_STATIC  */
#line 1086 "src/parser.y"
                         { isStatic = 1; }
#line 3175 "src/parser.tab.c"
    break;

  case 93: /* type_specifier: TYPE_VOID  */
#line 1090 "src/parser.y"
                { currentType = new Type();  currentType->isPrimitive = true; currentType->primitiveType = VOID_T; currentType->size = 0; typeSet.insert(currentType);}
#line 3181 "src/parser.tab.c"
    break;

  case 94: /* type_specifier: TYPE_CHAR  */
#line 1091 "src/parser.y"
                { currentType = new Type();  currentType->isPrimitive = true; currentType->primitiveType = CHAR_T; currentType->size = 1; typeSet.insert(currentType);}
#line 3187 "src/parser.tab.c"
    break;

  case 95: /* type_specifier: TYPE_FLOAT  */
#line 1092 "src/parser.y"
                 { currentType = new Type();  currentType->isPrimitive = true; currentType->primitiveType = FLOAT_T; currentType->size = 4; typeSet.insert(currentType); }
#line 3193 "src/parser.tab.c"
    break;

  case 96: /* type_specifier: TYPE_INT  */
#line 1093 "src/parser.y"
               { currentType = new Type();  currentType->isPrimitive = true; currentType->primitiveType = INT_T; currentType->size = 4; typeSet.insert(currentType); }
#line 3199 "src/parser.tab.c"
    break;

  case 99: /* unsigned_specifier: TYPE_UNSIGNED  */
#line 1099 "src/parser.y"
                    {}
#line 3205 "src/parser.tab.c"
    break;

  case 100: /* struct_or_union_specifier: struct_or_union IDENTIFIER LEFT_BRACE struct_declaration_list RIGHT_BRACE  */
#line 1103 "src/parser.y"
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
#line 3220 "src/parser.tab.c"
    break;

  case 101: /* struct_or_union_specifier: struct_or_union LEFT_BRACE struct_declaration_list RIGHT_BRACE  */
#line 1113 "src/parser.y"
                                                                     {
        currentStructType->isDefined = true;
        currentType = currentStructType;
    }
#line 3229 "src/parser.tab.c"
    break;

  case 102: /* struct_or_union_specifier: struct_or_union IDENTIFIER  */
#line 1117 "src/parser.y"
                                 {
        currentType = currentStructType;
        if (currentTable->findStruct((yyvsp[0].symbol)->id)) {
            currentType = currentTable->findStruct((yyvsp[0].symbol)->id);
        } else {
            currentTable->structs[(yyvsp[0].symbol)->id] = currentType;
        }
    }
#line 3242 "src/parser.tab.c"
    break;

  case 103: /* struct_or_union: KEYWORD_STRUCT  */
#line 1128 "src/parser.y"
                     { currentStructType = new Type(); currentStructType->isPrimitive = false; currentStructType->isStruct = true; currentStructType->isDefined = false; typeSet.insert(currentStructType); }
#line 3248 "src/parser.tab.c"
    break;

  case 110: /* struct_declarator_list: struct_declarator  */
#line 1147 "src/parser.y"
                            {
        if (currentStructType->structMembers.find((yyvsp[0].symbol)->id) != currentStructType->structMembers.end()) {
            yyerror(("Redefinition of member in struct: " + (yyvsp[0].symbol)->id).c_str());
            parse_errors++;
        }
        currentStructType->structMembers[(yyvsp[0].symbol)->id] = (yyvsp[0].symbol)->symbolType;
        currentStructType->size += (yyvsp[0].symbol)->symbolType->size;
    }
#line 3261 "src/parser.tab.c"
    break;

  case 111: /* struct_declarator_list: struct_declarator_list COMMA struct_declarator  */
#line 1155 "src/parser.y"
                                                         {
        if (currentStructType->structMembers.find((yyvsp[0].symbol)->id) != currentStructType->structMembers.end()) {
            yyerror(("Redefinition of member in struct: " + (yyvsp[0].symbol)->id).c_str());
            parse_errors++;
        }
        currentStructType->structMembers[(yyvsp[0].symbol)->id] = (yyvsp[0].symbol)->symbolType;
        currentStructType->size += (yyvsp[0].symbol)->symbolType->size;
    }
#line 3274 "src/parser.tab.c"
    break;

  case 112: /* struct_declarator: pointer struct_direct_declarator  */
#line 1166 "src/parser.y"
                                       {
        (yyval.symbol) = (yyvsp[0].symbol);
    }
#line 3282 "src/parser.tab.c"
    break;

  case 113: /* struct_declarator: struct_direct_declarator  */
#line 1169 "src/parser.y"
                               {
        (yyval.symbol) = (yyvsp[0].symbol);
    }
#line 3290 "src/parser.tab.c"
    break;

  case 114: /* struct_direct_declarator: IDENTIFIER  */
#line 1175 "src/parser.y"
                 {
        (yyvsp[0].symbol)->symbolType = currentType;
        (yyval.symbol) = (yyvsp[0].symbol);
        currentSymbol = (yyvsp[0].symbol);
    }
#line 3300 "src/parser.tab.c"
    break;

  case 115: /* struct_direct_declarator: struct_direct_declarator LEFT_BRACKET NUMBER_INT RIGHT_BRACKET  */
#line 1180 "src/parser.y"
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
#line 3317 "src/parser.tab.c"
    break;

  case 123: /* declarator: pointer direct_declarator  */
#line 1211 "src/parser.y"
                                    {
        (yyval.symbol) = (yyvsp[0].symbol);
    }
#line 3325 "src/parser.tab.c"
    break;

  case 124: /* declarator: direct_declarator  */
#line 1214 "src/parser.y"
                        {
        (yyval.symbol) = (yyvsp[0].symbol);
    }
#line 3333 "src/parser.tab.c"
    break;

  case 125: /* change_table: %empty  */
#line 1220 "src/parser.y"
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
#line 3358 "src/parser.tab.c"
    break;

  case 126: /* direct_declarator: IDENTIFIER  */
#line 1243 "src/parser.y"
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
#line 3389 "src/parser.tab.c"
    break;

  case 127: /* direct_declarator: LEFT_PAREN declarator RIGHT_PAREN  */
#line 1269 "src/parser.y"
                                        {
        (yyval.symbol) = (yyvsp[-1].symbol);
    }
#line 3397 "src/parser.tab.c"
    break;

  case 128: /* direct_declarator: direct_declarator LEFT_BRACKET NUMBER_INT RIGHT_BRACKET  */
#line 1272 "src/parser.y"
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
#line 3414 "src/parser.tab.c"
    break;

  case 129: /* direct_declarator: direct_declarator LEFT_PAREN change_table parameter_type_list RIGHT_PAREN  */
#line 1284 "src/parser.y"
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
#line 3433 "src/parser.tab.c"
    break;

  case 130: /* direct_declarator: direct_declarator LEFT_PAREN change_table RIGHT_PAREN  */
#line 1298 "src/parser.y"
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
#line 3451 "src/parser.tab.c"
    break;

  case 131: /* pointer: MULTIPLY_OP  */
#line 1315 "src/parser.y"
                      { 
        Type* temp = new Type();
        temp->isPrimitive = false;
        temp->baseType = currentType;
        temp->isPointer = true;
        temp->size = 4;
        currentType = temp;
        typeSet.insert(currentType);
    }
#line 3465 "src/parser.tab.c"
    break;

  case 132: /* pointer: MULTIPLY_OP pointer  */
#line 1324 "src/parser.y"
                              {
        Type* temp = new Type();
        temp->isPrimitive = false;
        temp->baseType = currentType;
        temp->isPointer = true;
        temp->size = 4;
        currentType = temp;
        typeSet.insert(currentType);
    }
#line 3479 "src/parser.tab.c"
    break;

  case 135: /* parameter_list: parameter_declaration  */
#line 1341 "src/parser.y"
                            {
        vector<Type*>* temp = new vector<Type*>();
        temp->push_back((yyvsp[0].symbol)->symbolType);
        (yyval.paramTypes) = temp;
    }
#line 3489 "src/parser.tab.c"
    break;

  case 136: /* parameter_list: parameter_list COMMA parameter_declaration  */
#line 1346 "src/parser.y"
                                                 {
        vector<Type*>* temp = (yyvsp[-2].paramTypes);
        temp->push_back((yyvsp[0].symbol)->symbolType);
        (yyval.paramTypes) = temp;
    }
#line 3499 "src/parser.tab.c"
    break;

  case 137: /* parameter_declaration: declaration_specifiers declarator  */
#line 1354 "src/parser.y"
                                        {
        (yyval.symbol) = (yyvsp[0].symbol);
    }
#line 3507 "src/parser.tab.c"
    break;

  case 153: /* initializer: assignment_expression  */
#line 1384 "src/parser.y"
                                {(yyval.expression) = (yyvsp[0].expression);}
#line 3513 "src/parser.tab.c"
    break;

  case 154: /* statement: labeled_statement  */
#line 1388 "src/parser.y"
                            {(yyval.stmt) = (yyvsp[0].stmt);}
#line 3519 "src/parser.tab.c"
    break;

  case 155: /* statement: compound_statement  */
#line 1389 "src/parser.y"
                             {(yyval.stmt) = (yyvsp[0].stmt);}
#line 3525 "src/parser.tab.c"
    break;

  case 156: /* statement: expression_statement  */
#line 1390 "src/parser.y"
                               {
        (yyval.stmt) = new Statement();
        (yyval.stmt)->nextList = (yyvsp[0].expression)->nextList;
    }
#line 3534 "src/parser.tab.c"
    break;

  case 157: /* statement: selection_statement  */
#line 1394 "src/parser.y"
                              {(yyval.stmt) = (yyvsp[0].stmt);}
#line 3540 "src/parser.tab.c"
    break;

  case 158: /* statement: iteration_statement  */
#line 1395 "src/parser.y"
                              {(yyval.stmt) = (yyvsp[0].stmt);}
#line 3546 "src/parser.tab.c"
    break;

  case 159: /* statement: jump_statement  */
#line 1396 "src/parser.y"
                         {(yyval.stmt) = (yyvsp[0].stmt);}
#line 3552 "src/parser.tab.c"
    break;

  case 160: /* statement: error SEMICOLON  */
#line 1397 "src/parser.y"
                      {(yyval.stmt) = new Statement(); yyclearin; yyerrok;}
#line 3558 "src/parser.tab.c"
    break;

  case 161: /* labeled_statement: IDENTIFIER COLON M statement  */
#line 1401 "src/parser.y"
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
#line 3575 "src/parser.tab.c"
    break;

  case 162: /* labeled_statement: KEYWORD_CASE constant_expression COLON M statement  */
#line 1413 "src/parser.y"
                                                             {
        (yyval.stmt) = new Statement();
        backpatch((yyvsp[-3].expression)->trueList, (yyvsp[-1].instruction));
        backpatch((yyvsp[-3].expression)->falseList, intermediateCode.size());
        (yyval.stmt)->nextList = (yyvsp[0].stmt)->nextList;
        (yyval.stmt)->breakList = (yyvsp[0].stmt)->breakList;
    }
#line 3587 "src/parser.tab.c"
    break;

  case 163: /* labeled_statement: KEYWORD_DEFAULT COLON statement  */
#line 1420 "src/parser.y"
                                          {
        (yyval.stmt) = new Statement();
        (yyval.stmt)->nextList = (yyvsp[0].stmt)->nextList;
    }
#line 3596 "src/parser.tab.c"
    break;

  case 164: /* block_item_list_optional: %empty  */
#line 1427 "src/parser.y"
             { (yyval.stmt) = new Statement(); intermediateCode.push_back(Code("", "", "nop")); }
#line 3602 "src/parser.tab.c"
    break;

  case 165: /* block_item_list_optional: block_item_list  */
#line 1428 "src/parser.y"
                      { (yyval.stmt) = (yyvsp[0].stmt); intermediateCode.push_back(Code("", "", "nop")); }
#line 3608 "src/parser.tab.c"
    break;

  case 166: /* block_item_list: block_item  */
#line 1432 "src/parser.y"
                 { (yyval.stmt) = (yyvsp[0].stmt); backpatch((yyvsp[0].stmt)->nextList, intermediateCode.size()); }
#line 3614 "src/parser.tab.c"
    break;

  case 167: /* block_item_list: block_item_list M block_item  */
#line 1433 "src/parser.y"
                                   {
        (yyval.stmt) = (yyvsp[0].stmt);
        (yyval.stmt)->breakList = (yyvsp[-2].stmt)->breakList;
        (yyval.stmt)->breakList.merge((yyvsp[0].stmt)->breakList);
        (yyval.stmt)->continueList = (yyvsp[-2].stmt)->continueList;
        (yyval.stmt)->continueList.merge((yyvsp[0].stmt)->continueList);
        // backpatch($1->nextList, $2);
        backpatch((yyvsp[0].stmt)->nextList, intermediateCode.size());
    }
#line 3628 "src/parser.tab.c"
    break;

  case 168: /* block_item: declaration  */
#line 1445 "src/parser.y"
                  { (yyval.stmt) = new Statement(); }
#line 3634 "src/parser.tab.c"
    break;

  case 169: /* block_item: statement  */
#line 1446 "src/parser.y"
                { (yyval.stmt) = (yyvsp[0].stmt); }
#line 3640 "src/parser.tab.c"
    break;

  case 170: /* block_item: error RIGHT_BRACE  */
#line 1447 "src/parser.y"
                        { (yyval.stmt) = new Statement(); yyclearin; yyerrok; }
#line 3646 "src/parser.tab.c"
    break;

  case 171: /* function_compound_statement: LEFT_BRACE block_item_list_optional RIGHT_BRACE  */
#line 1451 "src/parser.y"
                                                      {
        (yyval.stmt) = (yyvsp[-1].stmt);
    }
#line 3654 "src/parser.tab.c"
    break;

  case 172: /* compound_statement: LEFT_BRACE push_scope block_item_list_optional RIGHT_BRACE pop_scope  */
#line 1457 "src/parser.y"
                                                                           {
        (yyval.stmt) = (yyvsp[-2].stmt);
    }
#line 3662 "src/parser.tab.c"
    break;

  case 173: /* push_scope: %empty  */
#line 1463 "src/parser.y"
             {
        char scope_name[100];
        snprintf(scope_name, sizeof(scope_name), "Block_%d", noOfSymbolTables++);
        
        SymbolTable* newScope = new SymbolTable(scope_name);
        newScope->parent = currentTable;
        
        currentTable->childScopes.push_back(newScope);
        
        switchTable(newScope);
    }
#line 3678 "src/parser.tab.c"
    break;

  case 174: /* pop_scope: %empty  */
#line 1477 "src/parser.y"
             {
        if (currentTable->parent != nullptr) {
            switchTable(currentTable->parent);
        }
    }
#line 3688 "src/parser.tab.c"
    break;

  case 177: /* expression_statement: SEMICOLON  */
#line 1490 "src/parser.y"
                    { (yyval.expression) = new Expression(); }
#line 3694 "src/parser.tab.c"
    break;

  case 178: /* expression_statement: expression SEMICOLON  */
#line 1491 "src/parser.y"
                               { (yyval.expression) = (yyvsp[-1].expression); }
#line 3700 "src/parser.tab.c"
    break;

  case 179: /* N: %empty  */
#line 1495 "src/parser.y"
             {
        (yyval.stmt) = new Statement();
        list<int> temp = list<int>(1, intermediateCode.size());
        (yyval.stmt)->nextList = temp;
        intermediateCode.push_back(Code("", "", "goto"));
    }
#line 3711 "src/parser.tab.c"
    break;

  case 180: /* selection_statement: KEYWORD_IF LEFT_PAREN expression RIGHT_PAREN M statement N  */
#line 1504 "src/parser.y"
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
#line 3730 "src/parser.tab.c"
    break;

  case 181: /* selection_statement: KEYWORD_IF LEFT_PAREN expression RIGHT_PAREN M statement N KEYWORD_ELSE M statement  */
#line 1518 "src/parser.y"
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
#line 3752 "src/parser.tab.c"
    break;

  case 182: /* selection_statement: KEYWORD_SWITCH LEFT_PAREN expression RIGHT_PAREN statement  */
#line 1535 "src/parser.y"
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
#line 3771 "src/parser.tab.c"
    break;

  case 183: /* expression_semicolon: expression SEMICOLON  */
#line 1552 "src/parser.y"
                           { (yyval.expression) = (yyvsp[-1].expression); }
#line 3777 "src/parser.tab.c"
    break;

  case 184: /* iteration_statement: KEYWORD_WHILE LEFT_PAREN M expression RIGHT_PAREN M statement  */
#line 1556 "src/parser.y"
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
#line 3796 "src/parser.tab.c"
    break;

  case 185: /* iteration_statement: KEYWORD_UNTIL LEFT_PAREN M expression RIGHT_PAREN M statement  */
#line 1570 "src/parser.y"
                                                                    {
        if (!((yyvsp[-3].expression)->isBool)) {
            yyerror("Condition in until statement must be boolean.");
            parse_errors++;
        }

        (yyval.stmt) = new Statement();
        backpatch((yyvsp[0].stmt)->nextList, (yyvsp[-4].instruction));
        backpatch((yyvsp[-3].expression)->falseList, (yyvsp[-1].instruction));
        (yyval.stmt)->nextList = (yyvsp[-3].expression)->trueList;
        intermediateCode.push_back(Code(to_string((yyvsp[-4].instruction)), "", "goto"));
        backpatch((yyvsp[0].stmt)->breakList, intermediateCode.size());
        backpatch((yyvsp[0].stmt)->continueList, (yyvsp[-4].instruction));
    }
#line 3815 "src/parser.tab.c"
    break;

  case 186: /* iteration_statement: KEYWORD_DO M statement M KEYWORD_WHILE LEFT_PAREN expression RIGHT_PAREN SEMICOLON  */
#line 1584 "src/parser.y"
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
#line 3834 "src/parser.tab.c"
    break;

  case 187: /* iteration_statement: KEYWORD_FOR LEFT_PAREN expression_statement M expression_semicolon RIGHT_PAREN M statement  */
#line 1598 "src/parser.y"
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
#line 3855 "src/parser.tab.c"
    break;

  case 188: /* iteration_statement: KEYWORD_FOR LEFT_PAREN expression_statement M expression_semicolon M expression N RIGHT_PAREN M statement  */
#line 1614 "src/parser.y"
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
#line 3877 "src/parser.tab.c"
    break;

  case 189: /* jump_statement: KEYWORD_GOTO IDENTIFIER SEMICOLON  */
#line 1634 "src/parser.y"
                                            {
        SymbolTable* temp = currentTable;
        while (temp->parent->id != "Global") {
            temp = temp->parent;
        }
        temp->gotos[(yyvsp[-1].symbol)->id] = intermediateCode.size();
        intermediateCode.push_back(Code("", "", "goto"));
        (yyval.stmt) = new Statement();
    }
#line 3891 "src/parser.tab.c"
    break;

  case 190: /* jump_statement: KEYWORD_CONTINUE SEMICOLON  */
#line 1643 "src/parser.y"
                                     {
        (yyval.stmt) = new Statement();
        list<int> temp = list<int>(1, intermediateCode.size());
        (yyval.stmt)->continueList = temp;
        intermediateCode.push_back(Code("", "", "goto"));
    }
#line 3902 "src/parser.tab.c"
    break;

  case 191: /* jump_statement: KEYWORD_BREAK SEMICOLON  */
#line 1649 "src/parser.y"
                                  {
        (yyval.stmt) = new Statement();
        list<int> temp = list<int>(1, intermediateCode.size());
        (yyval.stmt)->breakList = temp;
        intermediateCode.push_back(Code("", "", "goto"));
    }
#line 3913 "src/parser.tab.c"
    break;

  case 192: /* jump_statement: KEYWORD_RETURN SEMICOLON  */
#line 1655 "src/parser.y"
                                   {
        (yyval.stmt) = new Statement();
        intermediateCode.push_back(Code("", "", "return"));

        SymbolTable* temp = currentTable;
        while (temp->parent->id != "Global") {
            temp = temp->parent;
        }

        Type* returnType = globalTable->lookup(currentTable->id.substr(0, currentTable->id.size() - 2))->symbolType->baseType;
        if (!(returnType->isPrimitive && returnType->primitiveType == VOID_T)) {
            yyerror("Cannot return empty value in non-void function.");
            parse_errors++;
        }
    }
#line 3933 "src/parser.tab.c"
    break;

  case 193: /* jump_statement: KEYWORD_RETURN expression SEMICOLON  */
#line 1670 "src/parser.y"
                                              {
        (yyval.stmt) = new Statement();
        intermediateCode.push_back(Code((yyvsp[-1].expression)->place->id, "", "return"));

        SymbolTable* temp = currentTable;
        while (temp->parent->id != "Global") {
            temp = temp->parent;
        }

        Type* returnType = globalTable->lookup(currentTable->id.substr(0, currentTable->id.size() - 2))->symbolType->baseType;
        if (!(*returnType == *((yyvsp[-1].expression)->type))) {
            yyerror("Cannot return value of different type in function.");
            parse_errors++;
        }
    }
#line 3953 "src/parser.tab.c"
    break;

  case 198: /* function_definition: declaration_specifiers declarator declaration_list change_table function_compound_statement  */
#line 1698 "src/parser.y"
                                                                                                  {
        switchTable(currentTable->parent);
    }
#line 3961 "src/parser.tab.c"
    break;

  case 199: /* function_definition: declaration_specifiers declarator change_table function_compound_statement  */
#line 1701 "src/parser.y"
                                                                                 {
        switchTable(currentTable->parent);
    }
#line 3969 "src/parser.tab.c"
    break;

  case 200: /* function_definition: declarator declaration_list change_table function_compound_statement  */
#line 1704 "src/parser.y"
                                                                           {
        switchTable(currentTable->parent);
    }
#line 3977 "src/parser.tab.c"
    break;

  case 201: /* function_definition: declarator change_table function_compound_statement  */
#line 1707 "src/parser.y"
                                                          {
        switchTable(currentTable->parent);
    }
#line 3985 "src/parser.tab.c"
    break;


#line 3989 "src/parser.tab.c"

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

#line 1712 "src/parser.y"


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
