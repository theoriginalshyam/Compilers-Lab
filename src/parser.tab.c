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

extern Symbol* currentSymbol;
extern SymbolTable* currentTable;
extern SymbolTable* globalTable;
int noOfSymbolTables = 0;
extern unordered_set<Type*> typeSet;
bool isStatic = 0;
extern Type* currentType;
extern Type* currentStructType;
extern vector<Code> intermediateCode;


#line 99 "src/parser.tab.c"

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
  YYSYMBOL_YYACCEPT = 108,                 /* $accept  */
  YYSYMBOL_primary_expression = 109,       /* primary_expression  */
  YYSYMBOL_constant = 110,                 /* constant  */
  YYSYMBOL_postfix_expression = 111,       /* postfix_expression  */
  YYSYMBOL_argument_expression_list = 112, /* argument_expression_list  */
  YYSYMBOL_unary_expression = 113,         /* unary_expression  */
  YYSYMBOL_unary_operator = 114,           /* unary_operator  */
  YYSYMBOL_cast_expression = 115,          /* cast_expression  */
  YYSYMBOL_multiplicative_expression = 116, /* multiplicative_expression  */
  YYSYMBOL_additive_expression = 117,      /* additive_expression  */
  YYSYMBOL_shift_expression = 118,         /* shift_expression  */
  YYSYMBOL_relational_expression = 119,    /* relational_expression  */
  YYSYMBOL_equality_expression = 120,      /* equality_expression  */
  YYSYMBOL_and_expression = 121,           /* and_expression  */
  YYSYMBOL_exclusive_or_expression = 122,  /* exclusive_or_expression  */
  YYSYMBOL_inclusive_or_expression = 123,  /* inclusive_or_expression  */
  YYSYMBOL_logical_and_expression = 124,   /* logical_and_expression  */
  YYSYMBOL_logical_or_expression = 125,    /* logical_or_expression  */
  YYSYMBOL_conditional_expression = 126,   /* conditional_expression  */
  YYSYMBOL_assignment_expression = 127,    /* assignment_expression  */
  YYSYMBOL_assignment_operator = 128,      /* assignment_operator  */
  YYSYMBOL_expression = 129,               /* expression  */
  YYSYMBOL_constant_expression = 130,      /* constant_expression  */
  YYSYMBOL_declaration = 131,              /* declaration  */
  YYSYMBOL_declaration_specifiers = 132,   /* declaration_specifiers  */
  YYSYMBOL_init_declarator_list = 133,     /* init_declarator_list  */
  YYSYMBOL_init_declarator = 134,          /* init_declarator  */
  YYSYMBOL_storage_class_specifier = 135,  /* storage_class_specifier  */
  YYSYMBOL_type_specifier = 136,           /* type_specifier  */
  YYSYMBOL_unsigned_specifier = 137,       /* unsigned_specifier  */
  YYSYMBOL_struct_or_union_specifier = 138, /* struct_or_union_specifier  */
  YYSYMBOL_struct_or_union = 139,          /* struct_or_union  */
  YYSYMBOL_struct_declaration_list = 140,  /* struct_declaration_list  */
  YYSYMBOL_struct_declaration = 141,       /* struct_declaration  */
  YYSYMBOL_specifier_qualifier_list = 142, /* specifier_qualifier_list  */
  YYSYMBOL_struct_declarator_list = 143,   /* struct_declarator_list  */
  YYSYMBOL_struct_declarator = 144,        /* struct_declarator  */
  YYSYMBOL_struct_direct_declarator = 145, /* struct_direct_declarator  */
  YYSYMBOL_enum_specifier = 146,           /* enum_specifier  */
  YYSYMBOL_enumerator_list = 147,          /* enumerator_list  */
  YYSYMBOL_enumerator = 148,               /* enumerator  */
  YYSYMBOL_declarator = 149,               /* declarator  */
  YYSYMBOL_change_table = 150,             /* change_table  */
  YYSYMBOL_direct_declarator = 151,        /* direct_declarator  */
  YYSYMBOL_pointer = 152,                  /* pointer  */
  YYSYMBOL_parameter_type_list = 153,      /* parameter_type_list  */
  YYSYMBOL_parameter_list = 154,           /* parameter_list  */
  YYSYMBOL_parameter_declaration = 155,    /* parameter_declaration  */
  YYSYMBOL_identifier_list = 156,          /* identifier_list  */
  YYSYMBOL_type_name = 157,                /* type_name  */
  YYSYMBOL_abstract_declarator = 158,      /* abstract_declarator  */
  YYSYMBOL_direct_abstract_declarator = 159, /* direct_abstract_declarator  */
  YYSYMBOL_initializer = 160,              /* initializer  */
  YYSYMBOL_initializer_list = 161,         /* initializer_list  */
  YYSYMBOL_statement = 162,                /* statement  */
  YYSYMBOL_labeled_statement = 163,        /* labeled_statement  */
  YYSYMBOL_function_compound_statement = 164, /* function_compound_statement  */
  YYSYMBOL_compound_statement = 165,       /* compound_statement  */
  YYSYMBOL_push_scope = 166,               /* push_scope  */
  YYSYMBOL_pop_scope = 167,                /* pop_scope  */
  YYSYMBOL_declaration_list = 168,         /* declaration_list  */
  YYSYMBOL_statement_list = 169,           /* statement_list  */
  YYSYMBOL_expression_statement = 170,     /* expression_statement  */
  YYSYMBOL_selection_statement = 171,      /* selection_statement  */
  YYSYMBOL_iteration_statement = 172,      /* iteration_statement  */
  YYSYMBOL_jump_statement = 173,           /* jump_statement  */
  YYSYMBOL_translation_unit = 174,         /* translation_unit  */
  YYSYMBOL_external_declaration = 175,     /* external_declaration  */
  YYSYMBOL_function_definition = 176       /* function_definition  */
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
#define YYFINAL  51
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   1353

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  108
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  69
/* YYNRULES -- Number of rules.  */
#define YYNRULES  211
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  363

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   362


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
     105,   106,   107
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_int16 yyrline[] =
{
       0,   116,   116,   127,   133,   149,   155,   164,   173,   185,
     188,   218,   219,   220,   239,   240,   255,   273,   274,   278,
     279,   292,   307,   387,   388,   392,   393,   394,   395,   396,
     397,   401,   402,   445,   448,   469,   490,   510,   511,   562,
     636,   637,   654,   674,   675,   676,   677,   678,   682,   683,
     684,   688,   689,   709,   710,   730,   731,   751,   752,   756,
     757,   761,   762,   766,   767,   805,   806,   807,   808,   809,
     810,   811,   812,   813,   814,   815,   819,   820,   824,   828,
     829,   830,   834,   835,   836,   837,   838,   839,   843,   844,
     848,   849,   853,   854,   855,   859,   860,   861,   862,   863,
     864,   865,   869,   873,   883,   887,   898,   899,   903,   904,
     908,   912,   913,   917,   924,   934,   937,   943,   948,   959,
     973,   974,   975,   979,   980,   984,   985,   989,   992,   998,
    1021,  1047,  1050,  1061,  1072,  1085,  1088,  1104,  1112,  1123,
    1124,  1128,  1133,  1141,  1144,  1148,  1149,  1153,  1154,  1158,
    1159,  1160,  1164,  1165,  1166,  1167,  1168,  1169,  1170,  1171,
    1172,  1176,  1177,  1178,  1182,  1183,  1187,  1188,  1189,  1190,
    1191,  1192,  1193,  1197,  1198,  1199,  1203,  1204,  1205,  1206,
    1210,  1211,  1212,  1213,  1216,  1232,  1240,  1241,  1245,  1246,
    1250,  1251,  1255,  1256,  1257,  1261,  1262,  1263,  1264,  1268,
    1269,  1270,  1271,  1272,  1276,  1277,  1281,  1282,  1286,  1289,
    1292,  1295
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
  "TOKEN_UNKNOWN", "$accept", "primary_expression", "constant",
  "postfix_expression", "argument_expression_list", "unary_expression",
  "unary_operator", "cast_expression", "multiplicative_expression",
  "additive_expression", "shift_expression", "relational_expression",
  "equality_expression", "and_expression", "exclusive_or_expression",
  "inclusive_or_expression", "logical_and_expression",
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
  "parameter_declaration", "identifier_list", "type_name",
  "abstract_declarator", "direct_abstract_declarator", "initializer",
  "initializer_list", "statement", "labeled_statement",
  "function_compound_statement", "compound_statement", "push_scope",
  "pop_scope", "declaration_list", "statement_list",
  "expression_statement", "selection_statement", "iteration_statement",
  "jump_statement", "translation_unit", "external_declaration",
  "function_definition", YY_NULLPTR
};

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  return yytname[yysymbol];
}
#endif

#define YYPACT_NINF (-283)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-130)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
     939,   -73,  -283,    13,  -283,  -283,  -283,  -283,  -283,  -283,
    -283,  -283,  -283,  -283,   -60,    26,  -283,    50,  1287,  1261,
    -283,    14,  -283,   830,   -75,    19,   910,  -283,  -283,  -283,
     -53,    51,  -283,   -40,  -283,   203,  -283,    54,  -283,  -283,
    -283,  1287,   -35,   515,  -283,    50,   -26,   830,    61,     6,
     -75,  -283,  -283,    51,    28,    39,  -283,  -283,    26,  -283,
     914,   -26,   830,  -283,   515,   515,   146,  -283,     5,    35,
     276,  -283,  -283,   -26,  -283,   212,    57,   -13,  -283,    56,
    1127,    51,  -283,  -283,  -283,  -283,  -283,  -283,  1163,  -283,
    1174,  1174,  -283,  -283,  -283,  -283,  -283,  -283,  1032,   914,
    -283,  -283,   215,  1277,  1127,  -283,   182,   210,   223,     3,
     242,    36,    40,    52,    64,   -29,  -283,  -283,  -283,  -283,
     -26,   172,  -283,  -283,  -283,  -283,   218,  -283,    34,   180,
      81,    85,    90,    98,   103,   809,   110,  1127,   111,   113,
     125,   225,  1068,  -283,  -283,  -283,  -283,   234,  -283,  -283,
    -283,   337,   520,  -283,  -283,  -283,  -283,  -283,  -283,    26,
     141,   153,  -283,   236,  -283,  -283,  -283,  -283,  -283,  -283,
    -283,  1032,  -283,  1127,  -283,  -283,   104,    32,   163,  -283,
      94,  -283,  -283,   963,  1127,   249,   261,  -283,  -283,  -283,
    -283,  -283,  -283,  -283,  -283,  -283,  -283,  -283,  1127,  -283,
    1127,  1127,  1127,  1127,  1127,  1127,  1127,  1127,  1127,  1127,
    1127,  1127,  1127,  1127,  1127,  1127,  1127,  1127,  1127,  -283,
    -283,     5,  -283,     8,    34,  -283,   809,  1127,  1104,  1127,
     174,   272,  1127,   181,   809,  -283,  -283,   208,  -283,   241,
     398,  1127,  -283,  -283,   581,  -283,  -283,  -283,  -283,  1093,
    -283,   213,  -283,  1229,   687,   -25,  -283,    47,  1127,   848,
    -283,  -283,   118,  -283,    -7,  -283,  -283,  -283,  -283,  -283,
    -283,   182,   182,   210,   210,   223,   223,   223,   223,     3,
       3,   242,    36,    40,    52,    64,   -70,  -283,   206,  -283,
    -283,   130,  1104,   145,  -283,   235,   149,   809,  -283,  -283,
    -283,  -283,   459,   642,  -283,  -283,  -283,  -283,  -283,  -283,
     217,   243,  -283,   232,    47,  1245,   748,  -283,  -283,  -283,
    1127,  -283,  -283,  1127,  -283,   809,  1009,   809,  1127,   809,
    -283,  -283,  -283,   703,  -283,  -283,  -283,  -283,  -283,   248,
    -283,   246,  -283,  -283,   358,   809,   155,  -283,   173,  -283,
    -283,  -283,  -283,  -283,  -283,   809,  -283,   809,   275,  -283,
    -283,  -283,  -283
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_uint8 yydefact[] =
{
       0,     0,   130,     0,    94,    93,   106,   107,    92,    99,
      97,    96,    98,    95,   137,     0,   207,     0,    82,    84,
     100,     0,   101,     0,   128,     0,     0,   204,   206,    81,
     122,     0,   138,     0,    79,     0,    88,     0,    83,   102,
      86,    85,   105,     0,   186,     0,     0,     0,   129,     0,
     127,     1,   205,     0,   125,     0,   123,   131,     0,    80,
       0,     0,     0,    87,     0,   112,     0,   108,     0,    90,
       0,   211,   187,     0,   145,     0,     0,     0,   133,     0,
       0,     0,   121,    89,     2,     8,     6,     4,     0,     7,
       0,     0,    29,    25,    30,    27,    28,    26,     0,     0,
       9,     3,    19,    31,     0,    33,    37,    40,    43,    48,
      51,    53,    55,    57,    59,    61,    63,   161,    91,   209,
       0,     0,   111,   104,   109,   117,     0,   113,   116,     0,
       0,     2,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   190,   184,   176,    76,     0,   188,   166,
     167,     0,     0,   168,   169,   170,   171,   210,   136,   144,
       0,   139,   141,     0,   135,   132,   120,    31,    78,   126,
     124,     0,    23,     0,    20,    21,     0,   147,     0,   164,
       0,    15,    16,     0,     0,     0,     0,    65,    66,    67,
      68,    69,    70,    71,    72,    73,    74,    75,     0,    22,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   208,
     103,     0,   110,     0,   115,    81,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   201,   200,     0,   202,     0,
       0,     0,   191,   178,     0,   177,   189,   143,   134,     0,
     146,     0,     5,     0,     0,   149,   148,   150,     0,     0,
     162,    11,     0,    17,     0,    13,    14,    64,    34,    35,
      36,    38,    39,    41,    42,    46,    47,    44,    45,    49,
      50,    52,    54,    56,    58,    60,     0,   114,     0,   119,
     173,     0,     0,     0,   172,     0,     0,     0,   175,   199,
     203,   185,     0,     0,    77,   179,   140,   142,    24,   157,
       0,     0,   153,     0,   151,     0,     0,    32,   163,   165,
       0,    12,    10,     0,   118,     0,     0,     0,     0,     0,
     174,   180,   185,     0,   185,   158,   152,   154,   159,     0,
     155,     0,    18,    62,   192,     0,     0,   195,     0,   194,
     182,   185,   181,   160,   156,     0,   197,     0,     0,   183,
     193,   198,   196
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
    -283,  -283,  -283,  -283,  -283,   -45,  -283,   -72,   156,   157,
      22,   164,   159,   175,   162,   177,   161,  -283,   -76,   -57,
    -283,   -93,  -135,     1,     0,  -283,   330,  -283,    17,  -283,
    -283,  -283,   327,   -33,   -59,  -283,   179,   266,  -283,   343,
     324,    21,    10,   382,    -3,  -238,  -283,   171,  -283,   250,
     170,   169,   -86,  -283,  -121,  -283,   -36,  -283,  -283,  -282,
     -30,  -123,  -219,  -283,  -283,  -283,  -283,   402,  -283
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int16 yydefgoto[] =
{
       0,   100,   101,   102,   262,   103,   104,   105,   106,   107,
     108,   109,   110,   111,   112,   113,   114,   115,   116,   146,
     198,   147,   169,    44,    45,    35,    36,    18,    19,    41,
      20,    21,    66,    67,    68,   126,   127,   128,    22,    55,
      56,    23,    46,    24,    25,   160,   161,   162,    76,   178,
     256,   257,   118,   180,   148,   149,    71,   150,   240,   331,
      47,   152,   153,   154,   155,   156,    26,    27,    28
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
      17,    16,   233,   117,   168,   176,   122,    62,   125,   292,
      77,    32,   288,   179,   231,   310,    30,    42,    38,    40,
      48,    29,     2,   241,    49,   119,    17,    16,   244,     2,
      14,   246,   199,   124,   323,   167,    33,   157,    37,   177,
     151,    63,   117,   172,    53,   174,   175,    61,    72,   239,
     350,   217,   352,     2,    54,     1,    57,    73,    75,   167,
      65,   168,    64,    72,    74,   129,    69,   207,   208,   359,
     253,    70,   120,   326,   254,   159,   218,   339,   176,    69,
     176,    65,    65,    65,   219,     3,   241,   165,   124,   209,
     210,   264,   167,   322,    80,    14,     4,     5,     6,     7,
       8,    60,     9,    10,    11,   290,    78,    12,   289,    13,
      31,    43,   177,   298,    15,    65,    14,   303,   213,   313,
      60,    15,    14,   246,   214,   286,   263,   253,   268,   269,
     270,   254,    81,   223,   291,   215,   293,    82,    65,   296,
      14,   267,   315,   216,    34,    15,   316,   -90,   -90,    81,
     163,  -129,    72,   164,   166,   167,   167,   167,   167,   167,
     167,   167,   167,   167,   167,   167,   167,   167,   167,   167,
     167,   167,   167,   319,   255,   225,   330,     3,   168,   333,
     247,   341,   246,   125,   304,   227,   317,   259,    65,   226,
       6,     7,   260,   228,     9,    10,    11,   241,   229,    12,
     252,    13,   117,     3,   344,   232,   347,   235,   349,   167,
     302,   320,   246,   167,   321,   234,     6,     7,   129,   236,
       9,    10,    11,   241,   356,    12,   325,    13,   237,   275,
     276,   277,   278,   346,   360,   348,   361,   248,   241,   250,
     168,   327,   241,     3,   123,   329,   249,   343,   241,   159,
     255,   357,   265,   159,     4,     5,     6,     7,     8,   258,
       9,    10,    11,   342,   266,    12,   241,    13,   294,   358,
     220,   167,   200,   201,   202,   181,   182,   130,   167,   131,
      85,    86,    87,   295,   132,   297,   133,   134,   135,   136,
     137,   138,   139,   140,   141,   142,    58,    59,   203,   204,
     205,   206,   299,    72,   211,   212,   324,     3,   158,   308,
     183,   221,   222,   335,   184,   159,   185,   186,     4,     5,
       6,     7,     8,    88,     9,    10,    11,   241,   242,    12,
     328,    13,   337,    89,   241,   300,    90,    91,   130,   336,
     131,    85,    86,    87,   353,   132,   354,   133,   134,   135,
     136,   137,   138,   139,   140,   141,   142,    92,    93,   271,
     272,    94,   273,   274,    95,    96,    97,   355,     3,   362,
     143,    98,   281,   144,   145,   279,   280,   283,   285,     4,
       5,     6,     7,     8,    88,     9,    10,    11,    83,   282,
      12,   121,    13,   284,    89,   224,    79,    90,    91,   130,
     287,   131,    85,    86,    87,   170,   132,    50,   133,   134,
     135,   136,   137,   138,   139,   140,   141,   142,    92,    93,
     307,   251,    94,   311,   314,    95,    96,    97,    52,     3,
       0,   143,    98,     0,   144,   243,     0,     0,     0,     0,
       4,     5,     6,     7,     8,    88,     9,    10,    11,     0,
       0,    12,     0,    13,     0,    89,     0,     0,    90,    91,
     130,     0,   131,    85,    86,    87,     0,   132,     0,   133,
     134,   135,   136,   137,   138,   139,   140,   141,   142,    92,
      93,     0,     0,    94,     0,     0,    95,    96,    97,     0,
       3,     0,   143,    98,     0,   144,   301,     0,     0,     0,
       0,     4,     5,     6,     7,     8,    88,     9,    10,    11,
       0,     0,    12,     0,    13,     0,    89,     0,     0,    90,
      91,   230,     0,   131,    85,    86,    87,     0,   132,     0,
     133,   134,   135,   136,   137,   138,   139,   140,   141,   142,
      92,    93,     0,     0,    94,     0,     3,    95,    96,    97,
       0,     0,     0,   143,    98,     0,   144,   332,     0,     6,
       7,     0,     0,     9,    10,    11,     0,    88,    12,     0,
      13,     0,     0,     0,     0,     0,     0,    89,     0,     0,
      90,    91,   230,     0,   131,    85,    86,    87,     0,   132,
       0,   133,   134,   135,   136,   137,   138,   139,   140,   141,
     142,    92,    93,     0,     0,    94,     0,     0,    95,    96,
      97,     0,     0,     0,   143,    98,     0,   144,   245,     0,
       0,     0,     0,     0,     0,     0,     0,     0,    88,     0,
       0,     0,     0,     0,     0,     0,     0,     0,    89,     0,
       0,    90,    91,   230,     0,   131,    85,    86,    87,     0,
     132,     0,   133,   134,   135,   136,   137,   138,   139,   140,
     141,   142,    92,    93,     0,     0,    94,     0,     0,    95,
      96,    97,     0,     0,     0,   143,    98,     0,   144,   305,
       0,     0,     0,     0,     0,     0,     0,     0,     0,    88,
      84,    85,    86,    87,     0,     0,     0,     0,     0,    89,
       0,     0,    90,    91,   230,     0,   131,    85,    86,    87,
       0,   132,     0,   133,   134,   135,   136,   137,   138,   139,
     140,   141,   142,    92,    93,     0,     0,    94,     0,     0,
      95,    96,    97,     0,    88,     0,   143,    98,     0,   144,
     334,     0,     0,     0,    89,     0,     0,    90,    91,     0,
      88,    84,    85,    86,    87,     0,     0,     0,     0,     0,
      89,     0,     0,    90,    91,     0,     0,     0,    92,    93,
       0,     0,    94,     0,     0,    95,    96,    97,     0,     0,
       0,     0,    98,     0,    92,    93,     0,   312,    94,     0,
       0,    95,    96,    97,     0,    88,     0,   143,    98,     0,
     144,   351,     0,     0,     0,    89,     0,     0,    90,    91,
     230,     0,   131,    85,    86,    87,     0,   132,     0,   133,
     134,   135,   136,   137,   138,   139,   140,   141,   142,    92,
      93,     1,     0,    94,     0,     0,    95,    96,    97,     0,
       0,     0,     0,    98,     0,     0,     0,     0,   340,     0,
       0,    84,    85,    86,    87,     0,    88,     0,     0,     0,
       0,     3,     0,     0,     0,     0,    89,     0,     0,    90,
      91,     0,     4,     5,     6,     7,     8,     0,     9,    10,
      11,     0,     0,    12,     0,    13,     0,     0,     0,     0,
      92,    93,     0,     0,    94,    88,     0,    95,    96,    97,
       0,     0,     0,   143,    98,    89,   144,     0,    90,    91,
      51,     1,     0,     2,     0,     0,     0,    84,    85,    86,
      87,     0,     0,     0,     0,     0,     0,  -129,     0,    92,
      93,     0,     0,    94,     0,     0,    95,    96,    97,     0,
       1,     3,     2,    98,     0,    99,   318,     0,     0,     0,
       0,     0,     4,     5,     6,     7,     8,     0,     9,    10,
      11,    88,     0,    12,     0,    13,    84,    85,    86,    87,
       3,    89,     0,     0,    90,    91,     0,     0,     0,     0,
       0,     4,     5,     6,     7,     8,     0,     9,    10,    11,
       0,     0,    12,     0,    13,    92,    93,     0,     0,    94,
      14,     0,    95,    96,    97,    15,     0,     0,     0,    98,
      88,    99,    84,    85,    86,    87,     0,     0,     0,     0,
      89,     0,     0,    90,    91,     0,     0,     0,     0,    14,
       0,     0,     0,     0,    15,    84,    85,    86,    87,     0,
       0,     0,     0,     0,    92,    93,     0,     0,    94,     0,
       0,    95,    96,    97,     0,     0,    88,     0,    98,   261,
       0,     0,     0,     3,     0,     0,    89,     0,     0,    90,
      91,    84,    85,    86,    87,     0,     6,     7,     0,    88,
       9,    10,    11,     0,     0,    12,     0,    13,     0,    89,
      92,    93,    90,    91,    94,     0,     0,    95,    96,    97,
     306,     0,     0,     0,    98,   345,     0,    84,    85,    86,
      87,     0,     0,    92,    93,    88,     0,    94,     0,     0,
      95,    96,    97,     0,     3,    89,     0,    98,    90,    91,
      84,    85,    86,    87,     0,     4,     5,     6,     7,     8,
       0,     9,    10,    11,     0,     0,    12,     0,    13,    92,
      93,    88,     0,    94,     0,     0,    95,    96,    97,     0,
       0,    89,   238,    98,    90,    91,    84,    85,    86,    87,
       0,     0,     0,     0,    88,     0,     0,    84,    85,    86,
      87,     0,     0,     0,    89,    92,    93,    90,    91,    94,
       0,     0,    95,    96,    97,     0,     0,     0,   143,    98,
       0,     0,     0,     0,     0,     0,     0,     0,    92,    93,
      88,     0,    94,     0,     0,    95,    96,    97,     0,     0,
      89,    88,    98,    90,    91,     0,     0,     0,     0,     0,
       0,    89,     0,     0,    90,    91,     0,     0,     0,     0,
       0,     0,     0,     0,    92,    93,     0,     0,    94,     0,
       0,    95,    96,    97,     0,    92,    93,     0,   171,    94,
       3,     0,    95,    96,    97,     0,     0,     0,     0,   173,
       0,     4,     5,     6,     7,     8,     3,     9,    10,    11,
       0,     0,    12,     0,    13,     0,     0,     4,     5,     6,
       7,     8,     3,     9,    10,    11,     0,     0,    12,     0,
      13,     0,     0,     4,     5,     6,     7,     8,     0,     9,
      10,    11,     0,     0,    12,     0,    13,    39,     3,    14,
       0,     0,     0,     0,   253,   309,     0,     0,   254,     4,
       5,     6,     7,     8,     0,     9,    10,    11,     0,     0,
      12,   338,    13,   187,   188,   189,   190,   191,   192,   193,
     194,   195,   196,   197
};

static const yytype_int16 yycheck[] =
{
       0,     0,   137,    60,    80,    98,    65,    37,     3,   228,
       4,    14,     4,    99,   135,   253,     3,     3,    18,    19,
      95,    94,     3,    93,    99,    61,    26,    26,   151,     3,
      90,   152,   104,    66,   104,    80,    15,    73,    17,    98,
      70,    41,    99,    88,    97,    90,    91,    37,    47,   142,
     332,    80,   334,     3,     3,     1,    96,    47,    48,   104,
      43,   137,    97,    62,     3,    68,    45,    64,    65,   351,
      95,    97,    62,   292,    99,    75,   105,   315,   171,    58,
     173,    64,    65,    66,   120,    31,    93,   100,   121,    86,
      87,   184,   137,   100,    66,    90,    42,    43,    44,    45,
      46,    66,    48,    49,    50,   226,   100,    53,   100,    55,
      97,    97,   171,   234,    95,    98,    90,   240,    82,   254,
      66,    95,    90,   244,    84,   218,   183,    95,   200,   201,
     202,    99,    93,    99,   227,    83,   229,    98,   121,   232,
      90,   198,    95,    79,    94,    95,    99,    93,    94,    93,
      93,    97,   151,    96,    98,   200,   201,   202,   203,   204,
     205,   206,   207,   208,   209,   210,   211,   212,   213,   214,
     215,   216,   217,   259,   177,    94,   297,    31,   254,   302,
     159,   316,   303,     3,   241,    95,   258,    93,   171,   104,
      44,    45,    98,    95,    48,    49,    50,    93,    95,    53,
      96,    55,   259,    31,   325,    95,   327,    94,   329,   254,
     240,    93,   333,   258,    96,   104,    44,    45,   221,    94,
      48,    49,    50,    93,   345,    53,    96,    55,     3,   207,
     208,   209,   210,   326,   355,   328,   357,    96,    93,     3,
     316,    96,    93,    31,    98,    96,    93,   323,    93,   249,
     253,    96,     3,   253,    42,    43,    44,    45,    46,    96,
      48,    49,    50,   320,     3,    53,    93,    55,    94,    96,
      98,   316,    90,    91,    92,    60,    61,     1,   323,     3,
       4,     5,     6,    11,     8,   104,    10,    11,    12,    13,
      14,    15,    16,    17,    18,    19,    93,    94,    88,    89,
      77,    78,    94,   302,    62,    63,   100,    31,    96,    96,
      95,    93,    94,    96,    99,   315,   101,   102,    42,    43,
      44,    45,    46,    47,    48,    49,    50,    93,    94,    53,
      95,    55,   100,    57,    93,    94,    60,    61,     1,    96,
       3,     4,     5,     6,    96,     8,   100,    10,    11,    12,
      13,    14,    15,    16,    17,    18,    19,    81,    82,   203,
     204,    85,   205,   206,    88,    89,    90,     9,    31,    94,
      94,    95,   213,    97,    98,   211,   212,   215,   217,    42,
      43,    44,    45,    46,    47,    48,    49,    50,    58,   214,
      53,    64,    55,   216,    57,   129,    53,    60,    61,     1,
     221,     3,     4,     5,     6,    81,     8,    25,    10,    11,
      12,    13,    14,    15,    16,    17,    18,    19,    81,    82,
     249,   171,    85,   253,   255,    88,    89,    90,    26,    31,
      -1,    94,    95,    -1,    97,    98,    -1,    -1,    -1,    -1,
      42,    43,    44,    45,    46,    47,    48,    49,    50,    -1,
      -1,    53,    -1,    55,    -1,    57,    -1,    -1,    60,    61,
       1,    -1,     3,     4,     5,     6,    -1,     8,    -1,    10,
      11,    12,    13,    14,    15,    16,    17,    18,    19,    81,
      82,    -1,    -1,    85,    -1,    -1,    88,    89,    90,    -1,
      31,    -1,    94,    95,    -1,    97,    98,    -1,    -1,    -1,
      -1,    42,    43,    44,    45,    46,    47,    48,    49,    50,
      -1,    -1,    53,    -1,    55,    -1,    57,    -1,    -1,    60,
      61,     1,    -1,     3,     4,     5,     6,    -1,     8,    -1,
      10,    11,    12,    13,    14,    15,    16,    17,    18,    19,
      81,    82,    -1,    -1,    85,    -1,    31,    88,    89,    90,
      -1,    -1,    -1,    94,    95,    -1,    97,    98,    -1,    44,
      45,    -1,    -1,    48,    49,    50,    -1,    47,    53,    -1,
      55,    -1,    -1,    -1,    -1,    -1,    -1,    57,    -1,    -1,
      60,    61,     1,    -1,     3,     4,     5,     6,    -1,     8,
      -1,    10,    11,    12,    13,    14,    15,    16,    17,    18,
      19,    81,    82,    -1,    -1,    85,    -1,    -1,    88,    89,
      90,    -1,    -1,    -1,    94,    95,    -1,    97,    98,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    47,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    57,    -1,
      -1,    60,    61,     1,    -1,     3,     4,     5,     6,    -1,
       8,    -1,    10,    11,    12,    13,    14,    15,    16,    17,
      18,    19,    81,    82,    -1,    -1,    85,    -1,    -1,    88,
      89,    90,    -1,    -1,    -1,    94,    95,    -1,    97,    98,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    47,
       3,     4,     5,     6,    -1,    -1,    -1,    -1,    -1,    57,
      -1,    -1,    60,    61,     1,    -1,     3,     4,     5,     6,
      -1,     8,    -1,    10,    11,    12,    13,    14,    15,    16,
      17,    18,    19,    81,    82,    -1,    -1,    85,    -1,    -1,
      88,    89,    90,    -1,    47,    -1,    94,    95,    -1,    97,
      98,    -1,    -1,    -1,    57,    -1,    -1,    60,    61,    -1,
      47,     3,     4,     5,     6,    -1,    -1,    -1,    -1,    -1,
      57,    -1,    -1,    60,    61,    -1,    -1,    -1,    81,    82,
      -1,    -1,    85,    -1,    -1,    88,    89,    90,    -1,    -1,
      -1,    -1,    95,    -1,    81,    82,    -1,   100,    85,    -1,
      -1,    88,    89,    90,    -1,    47,    -1,    94,    95,    -1,
      97,    98,    -1,    -1,    -1,    57,    -1,    -1,    60,    61,
       1,    -1,     3,     4,     5,     6,    -1,     8,    -1,    10,
      11,    12,    13,    14,    15,    16,    17,    18,    19,    81,
      82,     1,    -1,    85,    -1,    -1,    88,    89,    90,    -1,
      -1,    -1,    -1,    95,    -1,    -1,    -1,    -1,   100,    -1,
      -1,     3,     4,     5,     6,    -1,    47,    -1,    -1,    -1,
      -1,    31,    -1,    -1,    -1,    -1,    57,    -1,    -1,    60,
      61,    -1,    42,    43,    44,    45,    46,    -1,    48,    49,
      50,    -1,    -1,    53,    -1,    55,    -1,    -1,    -1,    -1,
      81,    82,    -1,    -1,    85,    47,    -1,    88,    89,    90,
      -1,    -1,    -1,    94,    95,    57,    97,    -1,    60,    61,
       0,     1,    -1,     3,    -1,    -1,    -1,     3,     4,     5,
       6,    -1,    -1,    -1,    -1,    -1,    -1,    97,    -1,    81,
      82,    -1,    -1,    85,    -1,    -1,    88,    89,    90,    -1,
       1,    31,     3,    95,    -1,    97,    98,    -1,    -1,    -1,
      -1,    -1,    42,    43,    44,    45,    46,    -1,    48,    49,
      50,    47,    -1,    53,    -1,    55,     3,     4,     5,     6,
      31,    57,    -1,    -1,    60,    61,    -1,    -1,    -1,    -1,
      -1,    42,    43,    44,    45,    46,    -1,    48,    49,    50,
      -1,    -1,    53,    -1,    55,    81,    82,    -1,    -1,    85,
      90,    -1,    88,    89,    90,    95,    -1,    -1,    -1,    95,
      47,    97,     3,     4,     5,     6,    -1,    -1,    -1,    -1,
      57,    -1,    -1,    60,    61,    -1,    -1,    -1,    -1,    90,
      -1,    -1,    -1,    -1,    95,     3,     4,     5,     6,    -1,
      -1,    -1,    -1,    -1,    81,    82,    -1,    -1,    85,    -1,
      -1,    88,    89,    90,    -1,    -1,    47,    -1,    95,    96,
      -1,    -1,    -1,    31,    -1,    -1,    57,    -1,    -1,    60,
      61,     3,     4,     5,     6,    -1,    44,    45,    -1,    47,
      48,    49,    50,    -1,    -1,    53,    -1,    55,    -1,    57,
      81,    82,    60,    61,    85,    -1,    -1,    88,    89,    90,
       7,    -1,    -1,    -1,    95,    96,    -1,     3,     4,     5,
       6,    -1,    -1,    81,    82,    47,    -1,    85,    -1,    -1,
      88,    89,    90,    -1,    31,    57,    -1,    95,    60,    61,
       3,     4,     5,     6,    -1,    42,    43,    44,    45,    46,
      -1,    48,    49,    50,    -1,    -1,    53,    -1,    55,    81,
      82,    47,    -1,    85,    -1,    -1,    88,    89,    90,    -1,
      -1,    57,    94,    95,    60,    61,     3,     4,     5,     6,
      -1,    -1,    -1,    -1,    47,    -1,    -1,     3,     4,     5,
       6,    -1,    -1,    -1,    57,    81,    82,    60,    61,    85,
      -1,    -1,    88,    89,    90,    -1,    -1,    -1,    94,    95,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    81,    82,
      47,    -1,    85,    -1,    -1,    88,    89,    90,    -1,    -1,
      57,    47,    95,    60,    61,    -1,    -1,    -1,    -1,    -1,
      -1,    57,    -1,    -1,    60,    61,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    81,    82,    -1,    -1,    85,    -1,
      -1,    88,    89,    90,    -1,    81,    82,    -1,    95,    85,
      31,    -1,    88,    89,    90,    -1,    -1,    -1,    -1,    95,
      -1,    42,    43,    44,    45,    46,    31,    48,    49,    50,
      -1,    -1,    53,    -1,    55,    -1,    -1,    42,    43,    44,
      45,    46,    31,    48,    49,    50,    -1,    -1,    53,    -1,
      55,    -1,    -1,    42,    43,    44,    45,    46,    -1,    48,
      49,    50,    -1,    -1,    53,    -1,    55,    56,    31,    90,
      -1,    -1,    -1,    -1,    95,    96,    -1,    -1,    99,    42,
      43,    44,    45,    46,    -1,    48,    49,    50,    -1,    -1,
      53,    96,    55,    66,    67,    68,    69,    70,    71,    72,
      73,    74,    75,    76
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_uint8 yystos[] =
{
       0,     1,     3,    31,    42,    43,    44,    45,    46,    48,
      49,    50,    53,    55,    90,    95,   131,   132,   135,   136,
     138,   139,   146,   149,   151,   152,   174,   175,   176,    94,
       3,    97,   152,   149,    94,   133,   134,   149,   132,    56,
     132,   137,     3,    97,   131,   132,   150,   168,    95,    99,
     151,     0,   175,    97,     3,   147,   148,    96,    93,    94,
      66,   150,   168,   132,    97,   136,   140,   141,   142,   149,
      97,   164,   131,   150,     3,   150,   156,     4,   100,   147,
      66,    93,    98,   134,     3,     4,     5,     6,    47,    57,
      60,    61,    81,    82,    85,    88,    89,    90,    95,    97,
     109,   110,   111,   113,   114,   115,   116,   117,   118,   119,
     120,   121,   122,   123,   124,   125,   126,   127,   160,   164,
     150,   140,   142,    98,   141,     3,   143,   144,   145,   152,
       1,     3,     8,    10,    11,    12,    13,    14,    15,    16,
      17,    18,    19,    94,    97,    98,   127,   129,   162,   163,
     165,   168,   169,   170,   171,   172,   173,   164,    96,   132,
     153,   154,   155,    93,    96,   100,    98,   113,   126,   130,
     148,    95,   113,    95,   113,   113,   129,   142,   157,   160,
     161,    60,    61,    95,    99,   101,   102,    66,    67,    68,
      69,    70,    71,    72,    73,    74,    75,    76,   128,   115,
      90,    91,    92,    88,    89,    77,    78,    64,    65,    86,
      87,    62,    63,    82,    84,    83,    79,    80,   105,   164,
      98,    93,    94,    99,   145,    94,   104,    95,    95,    95,
       1,   162,    95,   130,   104,    94,    94,     3,    94,   129,
     166,    93,    94,    98,   169,    98,   162,   149,    96,    93,
       3,   157,    96,    95,    99,   152,   158,   159,    96,    93,
      98,    96,   112,   127,   129,     3,     3,   127,   115,   115,
     115,   116,   116,   117,   117,   118,   118,   118,   118,   119,
     119,   120,   121,   122,   123,   124,   129,   144,     4,   100,
     162,   129,   170,   129,    94,    11,   129,   104,   162,    94,
      94,    98,   168,   169,   127,    98,     7,   155,    96,    96,
     153,   158,   100,   130,   159,    95,    99,   115,    98,   160,
      93,    96,   100,   104,   100,    96,   170,    96,    95,    96,
     162,   167,    98,   169,    98,    96,    96,   100,    96,   153,
     100,   130,   127,   126,   162,    96,   129,   162,   129,   162,
     167,    98,   167,    96,   100,     9,   162,    96,    96,   167,
     162,   162,    94
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_uint8 yyr1[] =
{
       0,   108,   109,   109,   109,   109,   110,   110,   110,   111,
     111,   111,   111,   111,   111,   111,   111,   112,   112,   113,
     113,   113,   113,   113,   113,   114,   114,   114,   114,   114,
     114,   115,   115,   116,   116,   116,   116,   117,   117,   117,
     118,   118,   118,   119,   119,   119,   119,   119,   120,   120,
     120,   121,   121,   122,   122,   123,   123,   124,   124,   125,
     125,   126,   126,   127,   127,   128,   128,   128,   128,   128,
     128,   128,   128,   128,   128,   128,   129,   129,   130,   131,
     131,   131,   132,   132,   132,   132,   132,   132,   133,   133,
     134,   134,   135,   135,   135,   136,   136,   136,   136,   136,
     136,   136,   137,   138,   138,   138,   139,   139,   140,   140,
     141,   142,   142,   143,   143,   144,   144,   145,   145,   145,
     146,   146,   146,   147,   147,   148,   148,   149,   149,   150,
     151,   151,   151,   151,   151,   151,   151,   152,   152,   153,
     153,   154,   154,   155,   155,   156,   156,   157,   157,   158,
     158,   158,   159,   159,   159,   159,   159,   159,   159,   159,
     159,   160,   160,   160,   161,   161,   162,   162,   162,   162,
     162,   162,   162,   163,   163,   163,   164,   164,   164,   164,
     165,   165,   165,   165,   166,   167,   168,   168,   169,   169,
     170,   170,   171,   171,   171,   172,   172,   172,   172,   173,
     173,   173,   173,   173,   174,   174,   175,   175,   176,   176,
     176,   176
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     1,     1,     1,     3,     1,     1,     1,     1,
       4,     3,     4,     3,     3,     2,     2,     1,     3,     1,
       2,     2,     2,     2,     4,     1,     1,     1,     1,     1,
       1,     1,     4,     1,     3,     3,     3,     1,     3,     3,
       1,     3,     3,     1,     3,     3,     3,     3,     1,     3,
       3,     1,     3,     1,     3,     1,     3,     1,     3,     1,
       3,     1,     5,     1,     3,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     3,     1,     2,
       3,     2,     1,     2,     1,     2,     2,     3,     1,     3,
       1,     3,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     5,     4,     2,     1,     1,     1,     2,
       3,     2,     1,     1,     3,     2,     1,     1,     4,     3,
       5,     4,     2,     1,     3,     1,     3,     2,     1,     0,
       1,     3,     4,     3,     5,     4,     4,     1,     2,     1,
       3,     1,     3,     2,     1,     1,     3,     1,     2,     1,
       1,     2,     3,     2,     3,     3,     4,     2,     3,     3,
       4,     1,     3,     4,     1,     3,     1,     1,     1,     1,
       1,     1,     2,     3,     4,     3,     2,     3,     3,     4,
       4,     5,     5,     6,     0,     0,     1,     2,     1,     2,
       1,     2,     5,     7,     5,     5,     7,     6,     7,     3,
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
#line 116 "src/parser.y"
                 {
        if ((currentTable->lookup((yyvsp[0].symbol)->id) == nullptr) && ((yyvsp[0].symbol)->id != "printf") && ((yyvsp[0].symbol)->id != "scanf")) {
            yyerror(("Use of undeclared variable: " + string((yyvsp[0].symbol)->id)).c_str());
            parse_errors++;
        }
        (yyvsp[0].symbol) = currentTable->findAndAdd((yyvsp[0].symbol)->id);
        (yyval.expression) = new Expression();
        (yyval.expression)->type = (yyvsp[0].symbol)->symbolType;
        (yyval.expression)->place = (yyvsp[0].symbol);
        (yyval.expression)->isLvalue = true;
    }
#line 2040 "src/parser.tab.c"
    break;

  case 3: /* primary_expression: constant  */
#line 127 "src/parser.y"
               {
        (yyval.expression) = new Expression();
        (yyval.expression)->type = (yyvsp[0].symbol)->symbolType;
        (yyval.expression)->place = (yyvsp[0].symbol);
        (yyval.expression)->isLvalue = false;
    }
#line 2051 "src/parser.tab.c"
    break;

  case 4: /* primary_expression: STRING_LITERAL  */
#line 133 "src/parser.y"
                     {
        Type* tempType = new Type();
        tempType->isPrimitive = false;
        tempType->isPointer = true;
        tempType->baseType = new Type();
        tempType->baseType->isPrimitive = true;
        tempType->baseType->primitiveType = CHAR_T;
        typeSet.insert(tempType->baseType);
        typeSet.insert(tempType);

        (yyval.expression) = new Expression();
        (yyval.expression)->place = currentTable->generateTemp(tempType, (yyvsp[0].string_value));
        intermediateCode.push_back(Code((yyval.expression)->place->id, (yyvsp[0].string_value)));
        (yyval.expression)->type = tempType;
        (yyval.expression)->isLvalue = false;
    }
#line 2072 "src/parser.tab.c"
    break;

  case 5: /* primary_expression: LEFT_PAREN expression RIGHT_PAREN  */
#line 149 "src/parser.y"
                                        {
        (yyval.expression) = (yyvsp[-1].expression);
    }
#line 2080 "src/parser.tab.c"
    break;

  case 6: /* constant: CHAR_LITERAL  */
#line 155 "src/parser.y"
                   {
        Type* tempType = new Type();
        tempType->isPrimitive = true;
        tempType->primitiveType = CHAR_T;
        typeSet.insert(tempType);
        (yyval.symbol) = currentTable->generateTemp(tempType, (yyvsp[0].string_value));

        intermediateCode.push_back(Code((yyval.symbol)->id, (yyvsp[0].string_value)));
    }
#line 2094 "src/parser.tab.c"
    break;

  case 7: /* constant: NUMBER_FLOAT  */
#line 164 "src/parser.y"
                   {
        Type* tempType = new Type();
        tempType->isPrimitive = true;
        tempType->primitiveType = FLOAT_T;
        typeSet.insert(tempType);
        (yyval.symbol) = currentTable->generateTemp(tempType, (yyvsp[0].string_value));

        intermediateCode.push_back(Code((yyval.symbol)->id, (yyvsp[0].string_value)));
    }
#line 2108 "src/parser.tab.c"
    break;

  case 8: /* constant: NUMBER_INT  */
#line 173 "src/parser.y"
                 {
        Type* tempType = new Type();
        tempType->isPrimitive = true;
        tempType->primitiveType = INT_T;
        typeSet.insert(tempType);
        (yyval.symbol) = currentTable->generateTemp(tempType, to_string((yyvsp[0].int_value)));

        intermediateCode.push_back(Code((yyval.symbol)->id, to_string((yyvsp[0].int_value))));
    }
#line 2122 "src/parser.tab.c"
    break;

  case 9: /* postfix_expression: primary_expression  */
#line 185 "src/parser.y"
                         {
        (yyval.expression) = (yyvsp[0].expression);
    }
#line 2130 "src/parser.tab.c"
    break;

  case 10: /* postfix_expression: postfix_expression LEFT_BRACKET expression RIGHT_BRACKET  */
#line 188 "src/parser.y"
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

        Symbol* temp1 = currentTable->generateTemp(intType, "");
        intermediateCode.push_back(Code(temp1->id, (yyvsp[-1].expression)->place->id, "*", to_string((yyvsp[-3].expression)->type->baseType->size)));
        Symbol* temp2 = currentTable->generateTemp(intType, "");
        intermediateCode.push_back(Code(temp2->id, (yyvsp[-3].expression)->place->id, "+", temp1->id));

        Symbol* temp3 = currentTable->findAndAdd("*" + temp2->id);
        temp3->symbolType = tempType;

        (yyval.expression)->place = temp3;
    }
#line 2165 "src/parser.tab.c"
    break;

  case 13: /* postfix_expression: postfix_expression DOT IDENTIFIER  */
#line 220 "src/parser.y"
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
#line 2189 "src/parser.tab.c"
    break;

  case 14: /* postfix_expression: postfix_expression ARROW_OP IDENTIFIER  */
#line 239 "src/parser.y"
                                             { }
#line 2195 "src/parser.tab.c"
    break;

  case 15: /* postfix_expression: postfix_expression INCREMENT_OP  */
#line 240 "src/parser.y"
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
#line 2215 "src/parser.tab.c"
    break;

  case 16: /* postfix_expression: postfix_expression DECREMENT_OP  */
#line 255 "src/parser.y"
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
#line 2235 "src/parser.tab.c"
    break;

  case 19: /* unary_expression: postfix_expression  */
#line 278 "src/parser.y"
                         { (yyval.expression) = (yyvsp[0].expression); }
#line 2241 "src/parser.tab.c"
    break;

  case 20: /* unary_expression: INCREMENT_OP unary_expression  */
#line 279 "src/parser.y"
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
#line 2259 "src/parser.tab.c"
    break;

  case 21: /* unary_expression: DECREMENT_OP unary_expression  */
#line 292 "src/parser.y"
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
#line 2279 "src/parser.tab.c"
    break;

  case 22: /* unary_expression: unary_operator cast_expression  */
#line 307 "src/parser.y"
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
            if (!((yyvsp[0].expression)->type->isBool())) {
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
#line 2364 "src/parser.tab.c"
    break;

  case 25: /* unary_operator: BITWISE_AND_OP  */
#line 392 "src/parser.y"
                     {(yyval.string_value) = (yyvsp[0].string_value);}
#line 2370 "src/parser.tab.c"
    break;

  case 26: /* unary_operator: MULTIPLY_OP  */
#line 393 "src/parser.y"
                  {(yyval.string_value) = (yyvsp[0].string_value);}
#line 2376 "src/parser.tab.c"
    break;

  case 27: /* unary_operator: PLUS_OP  */
#line 394 "src/parser.y"
              {(yyval.string_value) = (yyvsp[0].string_value);}
#line 2382 "src/parser.tab.c"
    break;

  case 28: /* unary_operator: MINUS_OP  */
#line 395 "src/parser.y"
               {(yyval.string_value) = (yyvsp[0].string_value);}
#line 2388 "src/parser.tab.c"
    break;

  case 29: /* unary_operator: LOGICAL_NOT_OP  */
#line 396 "src/parser.y"
                     {(yyval.string_value) = (yyvsp[0].string_value);}
#line 2394 "src/parser.tab.c"
    break;

  case 30: /* unary_operator: BITWISE_COMPLEMENT  */
#line 397 "src/parser.y"
                         {(yyval.string_value) = (yyvsp[0].string_value);}
#line 2400 "src/parser.tab.c"
    break;

  case 31: /* cast_expression: unary_expression  */
#line 401 "src/parser.y"
                       {(yyval.expression) = (yyvsp[0].expression);}
#line 2406 "src/parser.tab.c"
    break;

  case 32: /* cast_expression: LEFT_PAREN type_name RIGHT_PAREN cast_expression  */
#line 402 "src/parser.y"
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
#line 2451 "src/parser.tab.c"
    break;

  case 33: /* multiplicative_expression: cast_expression  */
#line 445 "src/parser.y"
                      {
        (yyval.expression) = (yyvsp[0].expression);
    }
#line 2459 "src/parser.tab.c"
    break;

  case 34: /* multiplicative_expression: multiplicative_expression MULTIPLY_OP cast_expression  */
#line 448 "src/parser.y"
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
#line 2485 "src/parser.tab.c"
    break;

  case 35: /* multiplicative_expression: multiplicative_expression DIVIDE_OP cast_expression  */
#line 469 "src/parser.y"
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
#line 2511 "src/parser.tab.c"
    break;

  case 36: /* multiplicative_expression: multiplicative_expression MODULO_OP cast_expression  */
#line 490 "src/parser.y"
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
#line 2533 "src/parser.tab.c"
    break;

  case 37: /* additive_expression: multiplicative_expression  */
#line 510 "src/parser.y"
                                { (yyval.expression) = (yyvsp[0].expression); }
#line 2539 "src/parser.tab.c"
    break;

  case 38: /* additive_expression: additive_expression PLUS_OP multiplicative_expression  */
#line 511 "src/parser.y"
                                                            {
        (yyval.expression) = new Expression();

        if ((yyvsp[-2].expression)->type->isIntInt() && (yyvsp[0].expression)->type->isPointer) {
            int sz = (yyvsp[0].expression)->type->baseType->size;
            
            Type* intType = new Type();
            intType->isPrimitive = true;
            intType->primitiveType = INT_T;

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
#line 2595 "src/parser.tab.c"
    break;

  case 39: /* additive_expression: additive_expression MINUS_OP multiplicative_expression  */
#line 562 "src/parser.y"
                                                             {
        (yyval.expression) = new Expression();

        if ((yyvsp[-2].expression)->type->isIntInt() && (yyvsp[0].expression)->type->isPointer) {
            int sz = (yyvsp[0].expression)->type->baseType->size;
            
            Type* intType = new Type();
            intType->isPrimitive = true;
            intType->primitiveType = INT_T;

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
#line 2671 "src/parser.tab.c"
    break;

  case 40: /* shift_expression: additive_expression  */
#line 636 "src/parser.y"
                          { (yyval.expression) = (yyvsp[0].expression); }
#line 2677 "src/parser.tab.c"
    break;

  case 41: /* shift_expression: shift_expression LEFT_SHIFT_OP additive_expression  */
#line 637 "src/parser.y"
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
#line 2699 "src/parser.tab.c"
    break;

  case 42: /* shift_expression: shift_expression RIGHT_SHIFT_OP additive_expression  */
#line 654 "src/parser.y"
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
#line 2721 "src/parser.tab.c"
    break;

  case 51: /* and_expression: equality_expression  */
#line 688 "src/parser.y"
                          { (yyval.expression) = (yyvsp[0].expression); }
#line 2727 "src/parser.tab.c"
    break;

  case 52: /* and_expression: and_expression BITWISE_AND_OP equality_expression  */
#line 689 "src/parser.y"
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
#line 2749 "src/parser.tab.c"
    break;

  case 53: /* exclusive_or_expression: and_expression  */
#line 709 "src/parser.y"
                     { (yyval.expression) = (yyvsp[0].expression); }
#line 2755 "src/parser.tab.c"
    break;

  case 54: /* exclusive_or_expression: exclusive_or_expression BITWISE_XOR_OP and_expression  */
#line 710 "src/parser.y"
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
#line 2777 "src/parser.tab.c"
    break;

  case 55: /* inclusive_or_expression: exclusive_or_expression  */
#line 730 "src/parser.y"
                              { (yyval.expression) = (yyvsp[0].expression); }
#line 2783 "src/parser.tab.c"
    break;

  case 56: /* inclusive_or_expression: inclusive_or_expression BITWISE_OR_OP exclusive_or_expression  */
#line 731 "src/parser.y"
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
#line 2805 "src/parser.tab.c"
    break;

  case 63: /* assignment_expression: conditional_expression  */
#line 766 "src/parser.y"
                             { (yyval.expression) = (yyvsp[0].expression); }
#line 2811 "src/parser.tab.c"
    break;

  case 64: /* assignment_expression: unary_expression assignment_operator assignment_expression  */
#line 767 "src/parser.y"
                                                                 {
        if (!((yyvsp[-2].expression)->isLvalue)) {
            yyerror("Left-hand side of assignment must be an lvalue.");
            parse_errors++;
        } else if ((yyvsp[-2].expression)->type->isArray) {
            yyerror("Cannot assign to array type.");
            parse_errors++;
        } else if (!(*((yyvsp[-2].expression)->type) == *((yyvsp[0].expression)->type))) {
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
#line 2851 "src/parser.tab.c"
    break;

  case 65: /* assignment_operator: ASSIGNMENT_OP  */
#line 805 "src/parser.y"
                    {(yyval.string_value) = (yyvsp[0].string_value);}
#line 2857 "src/parser.tab.c"
    break;

  case 66: /* assignment_operator: PLUS_ASSIGN_OP  */
#line 806 "src/parser.y"
                     {(yyval.string_value) = (yyvsp[0].string_value);}
#line 2863 "src/parser.tab.c"
    break;

  case 67: /* assignment_operator: MINUS_ASSIGN_OP  */
#line 807 "src/parser.y"
                      {(yyval.string_value) = (yyvsp[0].string_value);}
#line 2869 "src/parser.tab.c"
    break;

  case 68: /* assignment_operator: MUL_ASSIGN_OP  */
#line 808 "src/parser.y"
                    {(yyval.string_value) = (yyvsp[0].string_value);}
#line 2875 "src/parser.tab.c"
    break;

  case 69: /* assignment_operator: DIV_ASSIGN_OP  */
#line 809 "src/parser.y"
                    {(yyval.string_value) = (yyvsp[0].string_value);}
#line 2881 "src/parser.tab.c"
    break;

  case 70: /* assignment_operator: MOD_ASSIGN_OP  */
#line 810 "src/parser.y"
                    {(yyval.string_value) = (yyvsp[0].string_value);}
#line 2887 "src/parser.tab.c"
    break;

  case 71: /* assignment_operator: AND_ASSIGN_OP  */
#line 811 "src/parser.y"
                    {(yyval.string_value) = (yyvsp[0].string_value);}
#line 2893 "src/parser.tab.c"
    break;

  case 72: /* assignment_operator: OR_ASSIGN_OP  */
#line 812 "src/parser.y"
                   {(yyval.string_value) = (yyvsp[0].string_value);}
#line 2899 "src/parser.tab.c"
    break;

  case 73: /* assignment_operator: XOR_ASSIGN_OP  */
#line 813 "src/parser.y"
                    {(yyval.string_value) = (yyvsp[0].string_value);}
#line 2905 "src/parser.tab.c"
    break;

  case 74: /* assignment_operator: LEFT_SHIFT_ASSIGN_OP  */
#line 814 "src/parser.y"
                           {(yyval.string_value) = (yyvsp[0].string_value);}
#line 2911 "src/parser.tab.c"
    break;

  case 75: /* assignment_operator: RIGHT_SHIFT_ASSIGN_OP  */
#line 815 "src/parser.y"
                            {(yyval.string_value) = (yyvsp[0].string_value);}
#line 2917 "src/parser.tab.c"
    break;

  case 94: /* storage_class_specifier: KEYWORD_STATIC  */
#line 855 "src/parser.y"
                         { isStatic = 1; }
#line 2923 "src/parser.tab.c"
    break;

  case 95: /* type_specifier: TYPE_VOID  */
#line 859 "src/parser.y"
                { currentType = new Type();  currentType->isPrimitive = true; currentType->primitiveType = VOID_T; typeSet.insert(currentType);}
#line 2929 "src/parser.tab.c"
    break;

  case 96: /* type_specifier: TYPE_BOOL  */
#line 860 "src/parser.y"
                { currentType = new Type();  currentType->isPrimitive = true; currentType->primitiveType = BOOL_T; typeSet.insert(currentType);}
#line 2935 "src/parser.tab.c"
    break;

  case 97: /* type_specifier: TYPE_CHAR  */
#line 861 "src/parser.y"
                { currentType = new Type();  currentType->isPrimitive = true; currentType->primitiveType = CHAR_T; typeSet.insert(currentType);}
#line 2941 "src/parser.tab.c"
    break;

  case 98: /* type_specifier: TYPE_FLOAT  */
#line 862 "src/parser.y"
                 { currentType = new Type();  currentType->isPrimitive = true; currentType->primitiveType = FLOAT_T; typeSet.insert(currentType); }
#line 2947 "src/parser.tab.c"
    break;

  case 99: /* type_specifier: TYPE_INT  */
#line 863 "src/parser.y"
               { currentType = new Type();  currentType->isPrimitive = true; currentType->primitiveType = INT_T; typeSet.insert(currentType); }
#line 2953 "src/parser.tab.c"
    break;

  case 102: /* unsigned_specifier: TYPE_UNSIGNED  */
#line 869 "src/parser.y"
                    {}
#line 2959 "src/parser.tab.c"
    break;

  case 103: /* struct_or_union_specifier: struct_or_union IDENTIFIER LEFT_BRACE struct_declaration_list RIGHT_BRACE  */
#line 873 "src/parser.y"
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
#line 2974 "src/parser.tab.c"
    break;

  case 104: /* struct_or_union_specifier: struct_or_union LEFT_BRACE struct_declaration_list RIGHT_BRACE  */
#line 883 "src/parser.y"
                                                                     {
        currentStructType->isDefined = true;
        currentType = currentStructType;
    }
#line 2983 "src/parser.tab.c"
    break;

  case 105: /* struct_or_union_specifier: struct_or_union IDENTIFIER  */
#line 887 "src/parser.y"
                                 {
        currentType = currentStructType;
        if (currentTable->findStruct((yyvsp[0].symbol)->id)) {
            currentType = currentTable->findStruct((yyvsp[0].symbol)->id);
        } else {
            currentTable->structs[(yyvsp[0].symbol)->id] = currentType;
        }
    }
#line 2996 "src/parser.tab.c"
    break;

  case 106: /* struct_or_union: KEYWORD_STRUCT  */
#line 898 "src/parser.y"
                     { currentStructType = new Type(); currentStructType->isPrimitive = false; currentStructType->isStruct = true; currentStructType->isDefined = false; typeSet.insert(currentStructType); }
#line 3002 "src/parser.tab.c"
    break;

  case 113: /* struct_declarator_list: struct_declarator  */
#line 917 "src/parser.y"
                            {
        if (currentStructType->structMembers.find((yyvsp[0].symbol)->id) != currentStructType->structMembers.end()) {
            yyerror(("Redefinition of member in struct: " + (yyvsp[0].symbol)->id).c_str());
            parse_errors++;
        }
        currentStructType->structMembers[(yyvsp[0].symbol)->id] = (yyvsp[0].symbol)->symbolType;
    }
#line 3014 "src/parser.tab.c"
    break;

  case 114: /* struct_declarator_list: struct_declarator_list COMMA struct_declarator  */
#line 924 "src/parser.y"
                                                         {
        if (currentStructType->structMembers.find((yyvsp[0].symbol)->id) != currentStructType->structMembers.end()) {
            yyerror(("Redefinition of member in struct: " + (yyvsp[0].symbol)->id).c_str());
            parse_errors++;
        }
        currentStructType->structMembers[(yyvsp[0].symbol)->id] = (yyvsp[0].symbol)->symbolType;
    }
#line 3026 "src/parser.tab.c"
    break;

  case 115: /* struct_declarator: pointer struct_direct_declarator  */
#line 934 "src/parser.y"
                                       {
        (yyval.symbol) = (yyvsp[0].symbol);
    }
#line 3034 "src/parser.tab.c"
    break;

  case 116: /* struct_declarator: struct_direct_declarator  */
#line 937 "src/parser.y"
                               {
        (yyval.symbol) = (yyvsp[0].symbol);
    }
#line 3042 "src/parser.tab.c"
    break;

  case 117: /* struct_direct_declarator: IDENTIFIER  */
#line 943 "src/parser.y"
                 {
        (yyvsp[0].symbol)->symbolType = currentType;
        (yyval.symbol) = (yyvsp[0].symbol);
        currentSymbol = (yyvsp[0].symbol);
    }
#line 3052 "src/parser.tab.c"
    break;

  case 118: /* struct_direct_declarator: struct_direct_declarator LEFT_BRACKET NUMBER_INT RIGHT_BRACKET  */
#line 948 "src/parser.y"
                                                                     {
        Type* temp = new Type();
        temp->isPrimitive = false;
        temp->baseType = (yyvsp[-3].symbol)->symbolType;
        temp->isArray = true;
        temp->width = (yyvsp[-1].int_value);
        (yyvsp[-3].symbol)->symbolType = temp;
        typeSet.insert((yyvsp[-3].symbol)->symbolType);

        (yyval.symbol) = (yyvsp[-3].symbol);
    }
#line 3068 "src/parser.tab.c"
    break;

  case 119: /* struct_direct_declarator: struct_direct_declarator LEFT_BRACKET RIGHT_BRACKET  */
#line 959 "src/parser.y"
                                                          {
        Type* temp = new Type();
        temp->isPrimitive = false;
        temp->baseType = (yyvsp[-2].symbol)->symbolType;
        temp->isArray = true;
        temp->width = 0;
        (yyvsp[-2].symbol)->symbolType = temp;
        typeSet.insert((yyvsp[-2].symbol)->symbolType);

        (yyval.symbol) = (yyvsp[-2].symbol);
    }
#line 3084 "src/parser.tab.c"
    break;

  case 127: /* declarator: pointer direct_declarator  */
#line 989 "src/parser.y"
                                    {
        (yyval.symbol) = (yyvsp[0].symbol);
    }
#line 3092 "src/parser.tab.c"
    break;

  case 128: /* declarator: direct_declarator  */
#line 992 "src/parser.y"
                        {
        (yyval.symbol) = (yyvsp[0].symbol);
    }
#line 3100 "src/parser.tab.c"
    break;

  case 129: /* change_table: %empty  */
#line 998 "src/parser.y"
             {
        SymbolTable* temp;
        if (currentSymbol->nestedTable == nullptr) {
            char table_name[100];
            snprintf(table_name, sizeof(table_name), "%s_symbol_table", 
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
#line 3125 "src/parser.tab.c"
    break;

  case 130: /* direct_declarator: IDENTIFIER  */
#line 1021 "src/parser.y"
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
#line 3156 "src/parser.tab.c"
    break;

  case 131: /* direct_declarator: LEFT_PAREN declarator RIGHT_PAREN  */
#line 1047 "src/parser.y"
                                        {
        (yyval.symbol) = (yyvsp[-1].symbol);
    }
#line 3164 "src/parser.tab.c"
    break;

  case 132: /* direct_declarator: direct_declarator LEFT_BRACKET NUMBER_INT RIGHT_BRACKET  */
#line 1050 "src/parser.y"
                                                              {
        Type* temp = new Type();
        temp->isPrimitive = false;
        temp->baseType = (yyvsp[-3].symbol)->symbolType;
        temp->isArray = true;
        temp->width = (yyvsp[-1].int_value);
        (yyvsp[-3].symbol)->symbolType = temp;
        typeSet.insert((yyvsp[-3].symbol)->symbolType);

        (yyval.symbol) = (yyvsp[-3].symbol);
    }
#line 3180 "src/parser.tab.c"
    break;

  case 133: /* direct_declarator: direct_declarator LEFT_BRACKET RIGHT_BRACKET  */
#line 1061 "src/parser.y"
                                                   {
        Type* temp = new Type();
        temp->isPrimitive = false;
        temp->baseType = (yyvsp[-2].symbol)->symbolType;
        temp->isArray = true;
        temp->width = 0;
        (yyvsp[-2].symbol)->symbolType = temp;
        typeSet.insert((yyvsp[-2].symbol)->symbolType);

        (yyval.symbol) = (yyvsp[-2].symbol);
    }
#line 3196 "src/parser.tab.c"
    break;

  case 134: /* direct_declarator: direct_declarator LEFT_PAREN change_table parameter_type_list RIGHT_PAREN  */
#line 1072 "src/parser.y"
                                                                                {
        Type* temp = new Type();
        temp->isPrimitive = false;
        temp->baseType = (yyvsp[-4].symbol)->symbolType;
        temp->isFunction = true;
        temp->argTypes = *((yyvsp[-1].paramTypes));
        (yyvsp[-4].symbol)->symbolType = temp;
        typeSet.insert((yyvsp[-4].symbol)->symbolType);

        switchTable(currentTable->parent);
        (yyval.symbol) = (yyvsp[-4].symbol);
        currentSymbol = (yyval.symbol);
    }
#line 3214 "src/parser.tab.c"
    break;

  case 135: /* direct_declarator: direct_declarator LEFT_PAREN identifier_list RIGHT_PAREN  */
#line 1085 "src/parser.y"
                                                               {
        (yyval.symbol) = (yyvsp[-3].symbol);
    }
#line 3222 "src/parser.tab.c"
    break;

  case 136: /* direct_declarator: direct_declarator LEFT_PAREN change_table RIGHT_PAREN  */
#line 1088 "src/parser.y"
                                                            {
        Type* temp = new Type();
        temp->isPrimitive = false;
        temp->baseType = (yyvsp[-3].symbol)->symbolType;
        temp->isFunction = true;
        (yyvsp[-3].symbol)->symbolType = temp;
        typeSet.insert((yyvsp[-3].symbol)->symbolType);

        switchTable(currentTable->parent);
        (yyval.symbol) = (yyvsp[-3].symbol);
        currentSymbol = (yyval.symbol);
    }
#line 3239 "src/parser.tab.c"
    break;

  case 137: /* pointer: MULTIPLY_OP  */
#line 1104 "src/parser.y"
                      { 
        Type* temp = new Type();
        temp->isPrimitive = false;
        temp->baseType = currentType;
        temp->isPointer = true;
        currentType = temp;
        typeSet.insert(currentType);
    }
#line 3252 "src/parser.tab.c"
    break;

  case 138: /* pointer: MULTIPLY_OP pointer  */
#line 1112 "src/parser.y"
                              {
        Type* temp = new Type();
        temp->isPrimitive = false;
        temp->baseType = currentType;
        temp->isPointer = true;
        currentType = temp;
        typeSet.insert(currentType);
    }
#line 3265 "src/parser.tab.c"
    break;

  case 141: /* parameter_list: parameter_declaration  */
#line 1128 "src/parser.y"
                            {
        vector<Type*>* temp = new vector<Type*>();
        temp->push_back((yyvsp[0].symbol)->symbolType);
        (yyval.paramTypes) = temp;
    }
#line 3275 "src/parser.tab.c"
    break;

  case 142: /* parameter_list: parameter_list COMMA parameter_declaration  */
#line 1133 "src/parser.y"
                                                 {
        vector<Type*>* temp = (yyvsp[-2].paramTypes);
        temp->push_back((yyvsp[0].symbol)->symbolType);
        (yyval.paramTypes) = temp;
    }
#line 3285 "src/parser.tab.c"
    break;

  case 143: /* parameter_declaration: declaration_specifiers declarator  */
#line 1141 "src/parser.y"
                                        {
        (yyval.symbol) = (yyvsp[0].symbol);
    }
#line 3293 "src/parser.tab.c"
    break;

  case 184: /* push_scope: %empty  */
#line 1216 "src/parser.y"
             {
        char scope_name[100];
        snprintf(scope_name, sizeof(scope_name), "Block_%d", noOfSymbolTables++);
        
        SymbolTable* newScope = new SymbolTable(scope_name);
        newScope->parent = currentTable;
        
        // Add this new scope to parent's children
        currentTable->childScopes.push_back(newScope);
        
        switchTable(newScope);
    }
#line 3310 "src/parser.tab.c"
    break;

  case 185: /* pop_scope: %empty  */
#line 1232 "src/parser.y"
             {
        if (currentTable->parent != nullptr) {
            switchTable(currentTable->parent);
        }
    }
#line 3320 "src/parser.tab.c"
    break;

  case 208: /* function_definition: declaration_specifiers declarator declaration_list change_table function_compound_statement  */
#line 1286 "src/parser.y"
                                                                                                  {
        switchTable(currentTable->parent);
    }
#line 3328 "src/parser.tab.c"
    break;

  case 209: /* function_definition: declaration_specifiers declarator change_table function_compound_statement  */
#line 1289 "src/parser.y"
                                                                                 {
        switchTable(currentTable->parent);
    }
#line 3336 "src/parser.tab.c"
    break;

  case 210: /* function_definition: declarator declaration_list change_table function_compound_statement  */
#line 1292 "src/parser.y"
                                                                           {
        switchTable(currentTable->parent);
    }
#line 3344 "src/parser.tab.c"
    break;

  case 211: /* function_definition: declarator change_table function_compound_statement  */
#line 1295 "src/parser.y"
                                                          {
        switchTable(currentTable->parent);
    }
#line 3352 "src/parser.tab.c"
    break;


#line 3356 "src/parser.tab.c"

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

#line 1300 "src/parser.y"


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
