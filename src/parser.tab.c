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

extern FILE *yyin, *output_file, *error_file, *debug_file;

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


#line 98 "src/parser.tab.c"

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
#define YYFINAL  54
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   1441

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  108
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  69
/* YYNRULES -- Number of rules.  */
#define YYNRULES  214
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  366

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
       0,   116,   116,   124,   125,   126,   130,   131,   132,   136,
     137,   138,   139,   140,   141,   142,   143,   147,   148,   152,
     153,   154,   155,   156,   157,   161,   162,   163,   164,   165,
     166,   170,   171,   175,   176,   177,   178,   182,   183,   184,
     188,   189,   190,   194,   195,   196,   197,   198,   202,   203,
     204,   208,   209,   213,   214,   218,   219,   223,   224,   228,
     229,   233,   234,   238,   239,   243,   244,   245,   246,   247,
     248,   249,   250,   251,   252,   253,   257,   258,   262,   266,
     267,   268,   272,   273,   274,   275,   276,   277,   281,   282,
     286,   308,   341,   342,   343,   347,   348,   349,   350,   351,
     352,   353,   354,   355,   356,   360,   382,   392,   396,   407,
     408,   412,   413,   417,   421,   422,   426,   433,   443,   446,
     452,   457,   468,   482,   483,   484,   488,   489,   493,   494,
     498,   501,   507,   530,   556,   559,   570,   581,   594,   597,
     613,   621,   632,   633,   637,   642,   650,   653,   657,   658,
     662,   663,   667,   668,   669,   673,   674,   675,   676,   677,
     678,   679,   680,   681,   685,   686,   687,   691,   692,   696,
     697,   698,   699,   700,   701,   702,   706,   707,   708,   712,
     713,   714,   715,   719,   720,   721,   722,   725,   741,   749,
     750,   754,   755,   759,   760,   764,   765,   766,   770,   771,
     772,   773,   777,   778,   779,   780,   781,   785,   786,   790,
     791,   795,   798,   801,   804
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

#define YYPACT_NINF (-302)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-133)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
     968,   -74,  -302,     9,  -302,  -302,  -302,  -302,  -302,  -302,
    -302,  -302,  -302,  -302,  -302,  -302,  -302,   -64,    24,  -302,
      22,  1384,  1223,  -302,    10,  -302,   888,    -4,    13,   913,
    -302,  -302,  -302,   -33,    69,  -302,   -14,  -302,   -35,  -302,
     832,  -302,  -302,  -302,  1384,   -22,   584,  -302,    22,   -13,
     888,    89,     3,    -4,  -302,  -302,    69,    43,   -60,  -302,
    -302,    24,  -302,   983,   -13,   888,  -302,   584,   584,   216,
    -302,     8,    72,   278,  -302,  -302,   -13,  -302,  1329,    25,
      42,  -302,   -31,  1199,    69,  -302,  -302,  -302,  -302,  -302,
    -302,  1235,  -302,  1258,  1258,  -302,  -302,  -302,  -302,  -302,
    -302,  1104,   983,  -302,  -302,    50,   906,  1199,  -302,   126,
      11,    12,   116,    64,    66,    62,    71,    96,   -56,  -302,
    -302,  -302,  -302,   -13,   523,  -302,  -302,  -302,  -302,   120,
    -302,    87,   195,   111,   106,   112,   124,   128,   811,   138,
    1199,   131,   143,   147,   239,  1140,  -302,  -302,  -302,  -302,
     127,  -302,  -302,  -302,   339,   522,  -302,  -302,  -302,  -302,
    -302,  -302,    24,   148,   150,  -302,   242,  -302,  -302,  -302,
    -302,  -302,  -302,  -302,  1104,  -302,  1199,  -302,  -302,    54,
     -67,   152,  -302,   -17,  -302,  -302,  1032,  1199,   246,   247,
    -302,  -302,  -302,  -302,  -302,  -302,  -302,  -302,  -302,  -302,
    -302,  1199,  -302,  1199,  1199,  1199,  1199,  1199,  1199,  1199,
    1199,  1199,  1199,  1199,  1199,  1199,  1199,  1199,  1199,  1199,
    1199,  1199,  -302,  -302,     8,  -302,     4,    87,  -302,   811,
    1199,  1163,  1199,   157,   244,  1199,   149,   811,  -302,  -302,
     163,  -302,   132,   400,  1199,  -302,  -302,   583,  -302,  -302,
    -302,  -302,  1129,  -302,   162,  -302,  1313,   689,     2,  -302,
      29,  1199,   944,  -302,  -302,    60,  -302,   -23,  -302,  -302,
    -302,  -302,  -302,  -302,   126,   126,    11,    11,    12,    12,
      12,    12,   116,   116,    64,    66,    62,    71,    96,   -30,
    -302,   159,  -302,  -302,    92,  1163,    94,  -302,   168,    99,
     811,  -302,  -302,  -302,  -302,   461,   644,  -302,  -302,  -302,
    -302,  -302,  -302,   176,   178,  -302,   175,    29,  1345,   750,
    -302,  -302,  -302,  1199,  -302,  -302,  1199,  -302,   811,  1044,
     811,  1199,   811,  -302,  -302,  -302,   705,  -302,  -302,  -302,
    -302,  -302,   180,  -302,   177,  -302,  -302,   269,   811,   103,
    -302,   104,  -302,  -302,  -302,  -302,  -302,  -302,   811,  -302,
     811,   191,  -302,  -302,  -302,  -302
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_uint8 yydefact[] =
{
       0,     0,   133,     0,    94,    93,   109,   110,    92,   100,
      97,    96,   102,   101,    99,    98,    95,   140,     0,   210,
       0,    82,    84,   103,     0,   104,     0,   131,     0,     0,
     207,   209,    81,   125,     0,   141,     0,    79,     0,    88,
       0,    83,   105,    86,    85,   108,     0,   189,     0,     0,
       0,   132,     0,   130,     1,   208,     0,   128,     0,   126,
     134,     0,    80,     0,     0,     0,    87,     0,   115,     0,
     111,     0,    90,     0,   214,   190,     0,   148,     0,     0,
       0,   136,     0,     0,     0,   124,    89,     2,     8,     6,
       4,     0,     7,     0,     0,    29,    25,    30,    27,    28,
      26,     0,     0,     9,     3,    19,    31,     0,    33,    37,
      40,    43,    48,    51,    53,    55,    57,    59,    61,    63,
     164,    91,   212,     0,     0,   114,   107,   112,   120,     0,
     116,   119,     0,     0,     2,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   193,   187,   179,    76,
       0,   191,   169,   170,     0,     0,   171,   172,   173,   174,
     213,   139,   147,     0,   142,   144,     0,   138,   135,   123,
      31,    78,   129,   127,     0,    23,     0,    20,    21,     0,
     150,     0,   167,     0,    15,    16,     0,     0,     0,     0,
      65,    66,    67,    68,    69,    70,    71,    72,    73,    74,
      75,     0,    22,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   211,   106,     0,   113,     0,   118,    81,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   204,   203,
       0,   205,     0,     0,     0,   194,   181,     0,   180,   192,
     146,   137,     0,   149,     0,     5,     0,     0,   152,   151,
     153,     0,     0,   165,    11,     0,    17,     0,    13,    14,
      64,    34,    35,    36,    38,    39,    41,    42,    46,    47,
      44,    45,    49,    50,    52,    54,    56,    58,    60,     0,
     117,     0,   122,   176,     0,     0,     0,   175,     0,     0,
       0,   178,   202,   206,   188,     0,     0,    77,   182,   143,
     145,    24,   160,     0,     0,   156,     0,   154,     0,     0,
      32,   166,   168,     0,    12,    10,     0,   121,     0,     0,
       0,     0,     0,   177,   183,   188,     0,   188,   161,   155,
     157,   162,     0,   158,     0,    18,    62,   195,     0,     0,
     198,     0,   197,   185,   188,   184,   163,   159,     0,   200,
       0,     0,   186,   196,   201,   199
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
    -302,  -302,  -302,  -302,  -302,   -46,  -302,   -72,    21,    23,
     -76,    15,    82,    70,    81,    83,    80,  -302,   -80,   -61,
    -302,   -91,  -135,     1,     0,  -302,   240,  -302,    19,  -302,
    -302,  -302,   236,   -51,   -59,  -302,    84,   172,  -302,   249,
     223,    32,     6,   282,    -2,  -239,  -302,    59,  -302,   139,
      56,    57,   -83,  -302,  -124,  -302,   -21,  -302,  -302,  -301,
     -34,  -114,  -227,  -302,  -302,  -302,  -302,   287,  -302
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int16 yydefgoto[] =
{
       0,   103,   104,   105,   265,   106,   107,   108,   109,   110,
     111,   112,   113,   114,   115,   116,   117,   118,   119,   149,
     201,   150,   172,    47,    48,    38,    39,    21,    22,    44,
      23,    24,    69,    70,    71,   129,   130,   131,    25,    58,
      59,    26,    49,    27,    28,   163,   164,   165,    79,   181,
     259,   260,   121,   183,   151,   152,    74,   153,   243,   334,
      50,   155,   156,   157,   158,   159,    29,    30,    31
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
      20,    19,   120,   171,   295,   236,    65,    80,   291,   125,
     179,   128,    33,    45,   234,    35,     2,   313,   127,   182,
      32,    41,    43,    17,   220,     2,    17,     2,   256,    20,
      19,   249,   257,    84,   353,   202,   355,   170,    85,   154,
     247,   120,   180,   122,    66,   175,    64,   177,   178,   221,
      36,    75,    40,   362,   242,   160,    76,    78,    61,    62,
     171,   170,    84,   244,    56,    68,    75,   169,   329,   132,
     244,   123,    57,   127,   326,    67,   262,   325,   162,   342,
      72,   263,    60,   179,    73,   179,    68,    68,    68,   208,
     209,    51,    77,    72,   170,    52,   267,   256,    17,   206,
     207,   257,   222,    81,   292,   293,    34,    46,    18,    83,
     184,   185,    17,   301,    17,   180,    37,    18,   166,    18,
      68,   167,   316,   249,   318,   266,   214,   215,   319,   306,
     289,   271,   272,   273,   278,   279,   280,   281,    63,   294,
     270,   296,   168,    68,   299,   186,   217,   244,   216,   187,
     255,   188,   189,   323,   218,    75,   324,   170,   170,   170,
     170,   170,   170,   170,   170,   170,   170,   170,   170,   170,
     170,   170,   170,   170,   170,   219,   333,   171,   258,   322,
     210,   211,   249,   307,   344,   244,   226,   244,   328,   320,
     330,   336,   244,    68,   250,   332,   244,   244,   128,   360,
     361,   120,   212,   213,   347,   228,   350,   230,   352,   305,
     229,   170,   249,   224,   225,   170,   203,   204,   205,   231,
     244,   245,   132,   232,   359,   244,   303,   274,   275,   282,
     283,   276,   277,   235,   363,   237,   364,   238,   349,   171,
     351,   239,   240,   252,   251,   253,   346,     3,   261,   268,
     269,   297,   162,   300,   258,   298,   162,   302,   311,   327,
       6,     7,   345,   331,     9,    10,    11,    12,    13,    14,
      15,    16,   338,   170,   339,   340,   356,   357,   358,   133,
     170,   134,    88,    89,    90,   365,   135,   285,   136,   137,
     138,   139,   140,   141,   142,   143,   144,   145,   284,   286,
     288,    86,   287,   124,   227,    82,    75,   173,   290,     3,
      53,   310,   314,   254,   126,   317,    55,     0,   162,     0,
       4,     5,     6,     7,     8,    91,     9,    10,    11,    12,
      13,    14,    15,    16,     0,    92,     0,     0,    93,    94,
     133,     0,   134,    88,    89,    90,     0,   135,     0,   136,
     137,   138,   139,   140,   141,   142,   143,   144,   145,    95,
      96,     0,     0,    97,     0,     0,    98,    99,   100,     0,
       3,     0,   146,   101,     0,   147,   148,     0,     0,     0,
       0,     4,     5,     6,     7,     8,    91,     9,    10,    11,
      12,    13,    14,    15,    16,     0,    92,     0,     0,    93,
      94,   133,     0,   134,    88,    89,    90,     0,   135,     0,
     136,   137,   138,   139,   140,   141,   142,   143,   144,   145,
      95,    96,     0,     0,    97,     0,     0,    98,    99,   100,
       0,     3,     0,   146,   101,     0,   147,   246,     0,     0,
       0,     0,     4,     5,     6,     7,     8,    91,     9,    10,
      11,    12,    13,    14,    15,    16,     0,    92,     0,     0,
      93,    94,   133,     0,   134,    88,    89,    90,     0,   135,
       0,   136,   137,   138,   139,   140,   141,   142,   143,   144,
     145,    95,    96,     0,     0,    97,     0,     0,    98,    99,
     100,     0,     3,     0,   146,   101,     0,   147,   304,     0,
       0,     0,     0,     4,     5,     6,     7,     8,    91,     9,
      10,    11,    12,    13,    14,    15,    16,     0,    92,     0,
       0,    93,    94,   233,     0,   134,    88,    89,    90,     0,
     135,     0,   136,   137,   138,   139,   140,   141,   142,   143,
     144,   145,    95,    96,     0,     0,    97,     0,     0,    98,
      99,   100,     0,     0,     3,   146,   101,     0,   147,   335,
       0,     0,     0,     0,     0,     0,     0,     6,     7,    91,
       0,     9,    10,    11,    12,    13,    14,    15,    16,    92,
       0,     0,    93,    94,   233,     0,   134,    88,    89,    90,
       0,   135,     0,   136,   137,   138,   139,   140,   141,   142,
     143,   144,   145,    95,    96,     0,     0,    97,     0,     0,
      98,    99,   100,     0,     0,     3,   146,   101,     0,   147,
     248,   223,     0,     0,     0,     0,     0,     0,     6,     7,
      91,     0,     9,    10,    11,    12,    13,    14,    15,    16,
      92,     0,     0,    93,    94,   233,     0,   134,    88,    89,
      90,     0,   135,     0,   136,   137,   138,   139,   140,   141,
     142,   143,   144,   145,    95,    96,     0,     0,    97,     0,
       0,    98,    99,   100,     0,     0,     0,   146,   101,     0,
     147,   308,     0,     0,     0,     0,     0,     0,     0,     0,
       0,    91,    87,    88,    89,    90,     0,     0,     0,     0,
       0,    92,     0,     0,    93,    94,   233,     0,   134,    88,
      89,    90,     0,   135,     0,   136,   137,   138,   139,   140,
     141,   142,   143,   144,   145,    95,    96,     0,     0,    97,
       0,     0,    98,    99,   100,     0,    91,     0,   146,   101,
       0,   147,   337,     0,     0,     0,    92,     0,     0,    93,
      94,     0,    91,    87,    88,    89,    90,     0,     0,     0,
       0,     0,    92,     0,     0,    93,    94,     0,     0,     0,
      95,    96,     0,     0,    97,     0,     0,    98,    99,   100,
       0,     0,     0,     0,   101,     0,    95,    96,     0,   315,
      97,     0,     0,    98,    99,   100,     0,    91,     0,   146,
     101,     0,   147,   354,     0,     0,     0,    92,     0,     0,
      93,    94,   233,     0,   134,    88,    89,    90,     0,   135,
       0,   136,   137,   138,   139,   140,   141,   142,   143,   144,
     145,    95,    96,     1,     0,    97,     0,     0,    98,    99,
     100,     0,     0,     0,     0,   101,     0,     0,     0,     0,
     343,     0,     0,     0,     0,     0,     0,     0,    91,     0,
       0,     0,     0,     3,     0,     0,     0,     0,    92,     0,
       0,    93,    94,     0,     4,     5,     6,     7,     8,     0,
       9,    10,    11,    12,    13,    14,    15,    16,     0,     1,
       0,     0,    95,    96,     0,     0,    97,     0,    63,    98,
      99,   100,     0,     0,     0,   146,   101,     0,   147,     0,
       0,     0,     0,    54,     1,     0,     2,     0,     0,     3,
       0,     0,     0,     0,     0,   -90,   -90,     0,     0,  -132,
       4,     5,     6,     7,     8,     0,     9,    10,    11,    12,
      13,    14,    15,    16,     3,     0,     0,    87,    88,    89,
      90,     0,     0,     0,     0,     4,     5,     6,     7,     8,
       0,     9,    10,    11,    12,    13,    14,    15,    16,     1,
       0,     2,   190,   191,   192,   193,   194,   195,   196,   197,
     198,   199,   200,     0,     0,  -132,    87,    88,    89,    90,
       0,    91,     0,     0,     0,     0,     0,     0,     0,     3,
       0,    92,     0,    17,    93,    94,     0,     0,    18,     0,
       4,     5,     6,     7,     8,     0,     9,    10,    11,    12,
      13,    14,    15,    16,     0,    95,    96,     0,     0,    97,
      91,     0,    98,    99,   100,    87,    88,    89,    90,   101,
      92,   102,   321,    93,    94,     0,     0,    87,    88,    89,
      90,     0,     0,     0,     0,     0,     0,     0,    17,     0,
       0,     0,     0,    18,    95,    96,     0,     0,    97,     0,
       0,    98,    99,   100,     0,     0,     0,     0,   101,    91,
     102,     0,     0,     0,     0,     0,     0,     0,     0,    92,
       0,    91,    93,    94,     0,     0,     0,     0,     0,     0,
       0,    92,     0,     0,    93,    94,     0,    87,    88,    89,
      90,     0,     0,    95,    96,     0,     0,    97,     0,     0,
      98,    99,   100,     0,     0,    95,    96,   101,   264,    97,
       0,     0,    98,    99,   100,     3,   309,     0,     0,   101,
     348,     0,     0,    87,    88,    89,    90,     0,     6,     7,
       0,    91,     9,    10,    11,    12,    13,    14,    15,    16,
       3,    92,     0,     0,    93,    94,    87,    88,    89,    90,
       0,     4,     5,     6,     7,     8,     0,     9,    10,    11,
      12,    13,    14,    15,    16,    95,    96,    91,     0,    97,
       0,     0,    98,    99,   100,     0,     0,    92,     0,   101,
      93,    94,    87,    88,    89,    90,     0,     0,     0,     0,
      91,     0,     0,     0,     0,     0,     0,     0,     0,     0,
      92,    95,    96,    93,    94,    97,     0,     0,    98,    99,
     100,     0,     0,     0,   241,   101,     0,     0,    87,    88,
      89,    90,     0,     0,    95,    96,    91,     0,    97,     0,
       0,    98,    99,   100,     3,     0,    92,   146,   101,    93,
      94,    87,    88,    89,    90,     4,     5,     6,     7,     8,
       0,     9,    10,    11,    12,    13,    14,    15,    16,    42,
      95,    96,    91,     0,    97,     0,     0,    98,    99,   100,
       0,     0,    92,     0,   101,    93,    94,     0,     0,     0,
       0,     0,     0,     0,     0,    91,     0,     0,     0,     0,
       0,     0,     0,     0,     0,    92,    95,    96,    93,    94,
      97,     0,     0,    98,    99,   100,     0,     0,     0,     0,
     174,     0,     0,     0,     0,     0,     0,     0,     0,    95,
      96,     0,     0,    97,     3,     0,    98,    99,   100,     0,
       0,     0,     0,   176,     0,     4,     5,     6,     7,     8,
       3,     9,    10,    11,    12,    13,    14,    15,    16,     0,
       0,     4,     5,     6,     7,     8,     3,     9,    10,    11,
      12,    13,    14,    15,    16,     0,     0,     4,     5,     6,
       7,     8,     0,     9,    10,    11,    12,    13,    14,    15,
      16,     0,     0,    17,     0,     0,     0,     0,   256,   312,
       0,     0,   257,     0,     0,     3,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   161,     4,     5,     6,     7,
       8,     0,     9,    10,    11,    12,    13,    14,    15,    16,
       0,   341
};

static const yytype_int16 yycheck[] =
{
       0,     0,    63,    83,   231,   140,    40,     4,     4,    68,
     101,     3,     3,     3,   138,    17,     3,   256,    69,   102,
      94,    21,    22,    90,    80,     3,    90,     3,    95,    29,
      29,   155,    99,    93,   335,   107,   337,    83,    98,    73,
     154,   102,   101,    64,    44,    91,    40,    93,    94,   105,
      18,    50,    20,   354,   145,    76,    50,    51,    93,    94,
     140,   107,    93,    93,    97,    46,    65,    98,   295,    71,
      93,    65,     3,   124,   104,    97,    93,   100,    78,   318,
      48,    98,    96,   174,    97,   176,    67,    68,    69,    77,
      78,    95,     3,    61,   140,    99,   187,    95,    90,    88,
      89,    99,   123,   100,   100,   229,    97,    97,    95,    66,
      60,    61,    90,   237,    90,   174,    94,    95,    93,    95,
     101,    96,   257,   247,    95,   186,    62,    63,    99,   243,
     221,   203,   204,   205,   210,   211,   212,   213,    66,   230,
     201,   232,   100,   124,   235,    95,    84,    93,    82,    99,
      96,   101,   102,    93,    83,   154,    96,   203,   204,   205,
     206,   207,   208,   209,   210,   211,   212,   213,   214,   215,
     216,   217,   218,   219,   220,    79,   300,   257,   180,   262,
      64,    65,   306,   244,   319,    93,    99,    93,    96,   261,
      96,   305,    93,   174,   162,    96,    93,    93,     3,    96,
      96,   262,    86,    87,   328,    94,   330,    95,   332,   243,
     104,   257,   336,    93,    94,   261,    90,    91,    92,    95,
      93,    94,   224,    95,   348,    93,    94,   206,   207,   214,
     215,   208,   209,    95,   358,   104,   360,    94,   329,   319,
     331,    94,     3,    93,    96,     3,   326,    31,    96,     3,
       3,    94,   252,   104,   256,    11,   256,    94,    96,   100,
      44,    45,   323,    95,    48,    49,    50,    51,    52,    53,
      54,    55,    96,   319,    96,   100,    96,   100,     9,     1,
     326,     3,     4,     5,     6,    94,     8,   217,    10,    11,
      12,    13,    14,    15,    16,    17,    18,    19,   216,   218,
     220,    61,   219,    67,   132,    56,   305,    84,   224,    31,
      28,   252,   256,   174,    98,   258,    29,    -1,   318,    -1,
      42,    43,    44,    45,    46,    47,    48,    49,    50,    51,
      52,    53,    54,    55,    -1,    57,    -1,    -1,    60,    61,
       1,    -1,     3,     4,     5,     6,    -1,     8,    -1,    10,
      11,    12,    13,    14,    15,    16,    17,    18,    19,    81,
      82,    -1,    -1,    85,    -1,    -1,    88,    89,    90,    -1,
      31,    -1,    94,    95,    -1,    97,    98,    -1,    -1,    -1,
      -1,    42,    43,    44,    45,    46,    47,    48,    49,    50,
      51,    52,    53,    54,    55,    -1,    57,    -1,    -1,    60,
      61,     1,    -1,     3,     4,     5,     6,    -1,     8,    -1,
      10,    11,    12,    13,    14,    15,    16,    17,    18,    19,
      81,    82,    -1,    -1,    85,    -1,    -1,    88,    89,    90,
      -1,    31,    -1,    94,    95,    -1,    97,    98,    -1,    -1,
      -1,    -1,    42,    43,    44,    45,    46,    47,    48,    49,
      50,    51,    52,    53,    54,    55,    -1,    57,    -1,    -1,
      60,    61,     1,    -1,     3,     4,     5,     6,    -1,     8,
      -1,    10,    11,    12,    13,    14,    15,    16,    17,    18,
      19,    81,    82,    -1,    -1,    85,    -1,    -1,    88,    89,
      90,    -1,    31,    -1,    94,    95,    -1,    97,    98,    -1,
      -1,    -1,    -1,    42,    43,    44,    45,    46,    47,    48,
      49,    50,    51,    52,    53,    54,    55,    -1,    57,    -1,
      -1,    60,    61,     1,    -1,     3,     4,     5,     6,    -1,
       8,    -1,    10,    11,    12,    13,    14,    15,    16,    17,
      18,    19,    81,    82,    -1,    -1,    85,    -1,    -1,    88,
      89,    90,    -1,    -1,    31,    94,    95,    -1,    97,    98,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    44,    45,    47,
      -1,    48,    49,    50,    51,    52,    53,    54,    55,    57,
      -1,    -1,    60,    61,     1,    -1,     3,     4,     5,     6,
      -1,     8,    -1,    10,    11,    12,    13,    14,    15,    16,
      17,    18,    19,    81,    82,    -1,    -1,    85,    -1,    -1,
      88,    89,    90,    -1,    -1,    31,    94,    95,    -1,    97,
      98,    98,    -1,    -1,    -1,    -1,    -1,    -1,    44,    45,
      47,    -1,    48,    49,    50,    51,    52,    53,    54,    55,
      57,    -1,    -1,    60,    61,     1,    -1,     3,     4,     5,
       6,    -1,     8,    -1,    10,    11,    12,    13,    14,    15,
      16,    17,    18,    19,    81,    82,    -1,    -1,    85,    -1,
      -1,    88,    89,    90,    -1,    -1,    -1,    94,    95,    -1,
      97,    98,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    47,     3,     4,     5,     6,    -1,    -1,    -1,    -1,
      -1,    57,    -1,    -1,    60,    61,     1,    -1,     3,     4,
       5,     6,    -1,     8,    -1,    10,    11,    12,    13,    14,
      15,    16,    17,    18,    19,    81,    82,    -1,    -1,    85,
      -1,    -1,    88,    89,    90,    -1,    47,    -1,    94,    95,
      -1,    97,    98,    -1,    -1,    -1,    57,    -1,    -1,    60,
      61,    -1,    47,     3,     4,     5,     6,    -1,    -1,    -1,
      -1,    -1,    57,    -1,    -1,    60,    61,    -1,    -1,    -1,
      81,    82,    -1,    -1,    85,    -1,    -1,    88,    89,    90,
      -1,    -1,    -1,    -1,    95,    -1,    81,    82,    -1,   100,
      85,    -1,    -1,    88,    89,    90,    -1,    47,    -1,    94,
      95,    -1,    97,    98,    -1,    -1,    -1,    57,    -1,    -1,
      60,    61,     1,    -1,     3,     4,     5,     6,    -1,     8,
      -1,    10,    11,    12,    13,    14,    15,    16,    17,    18,
      19,    81,    82,     1,    -1,    85,    -1,    -1,    88,    89,
      90,    -1,    -1,    -1,    -1,    95,    -1,    -1,    -1,    -1,
     100,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    47,    -1,
      -1,    -1,    -1,    31,    -1,    -1,    -1,    -1,    57,    -1,
      -1,    60,    61,    -1,    42,    43,    44,    45,    46,    -1,
      48,    49,    50,    51,    52,    53,    54,    55,    -1,     1,
      -1,    -1,    81,    82,    -1,    -1,    85,    -1,    66,    88,
      89,    90,    -1,    -1,    -1,    94,    95,    -1,    97,    -1,
      -1,    -1,    -1,     0,     1,    -1,     3,    -1,    -1,    31,
      -1,    -1,    -1,    -1,    -1,    93,    94,    -1,    -1,    97,
      42,    43,    44,    45,    46,    -1,    48,    49,    50,    51,
      52,    53,    54,    55,    31,    -1,    -1,     3,     4,     5,
       6,    -1,    -1,    -1,    -1,    42,    43,    44,    45,    46,
      -1,    48,    49,    50,    51,    52,    53,    54,    55,     1,
      -1,     3,    66,    67,    68,    69,    70,    71,    72,    73,
      74,    75,    76,    -1,    -1,    97,     3,     4,     5,     6,
      -1,    47,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    31,
      -1,    57,    -1,    90,    60,    61,    -1,    -1,    95,    -1,
      42,    43,    44,    45,    46,    -1,    48,    49,    50,    51,
      52,    53,    54,    55,    -1,    81,    82,    -1,    -1,    85,
      47,    -1,    88,    89,    90,     3,     4,     5,     6,    95,
      57,    97,    98,    60,    61,    -1,    -1,     3,     4,     5,
       6,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    90,    -1,
      -1,    -1,    -1,    95,    81,    82,    -1,    -1,    85,    -1,
      -1,    88,    89,    90,    -1,    -1,    -1,    -1,    95,    47,
      97,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    57,
      -1,    47,    60,    61,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    57,    -1,    -1,    60,    61,    -1,     3,     4,     5,
       6,    -1,    -1,    81,    82,    -1,    -1,    85,    -1,    -1,
      88,    89,    90,    -1,    -1,    81,    82,    95,    96,    85,
      -1,    -1,    88,    89,    90,    31,     7,    -1,    -1,    95,
      96,    -1,    -1,     3,     4,     5,     6,    -1,    44,    45,
      -1,    47,    48,    49,    50,    51,    52,    53,    54,    55,
      31,    57,    -1,    -1,    60,    61,     3,     4,     5,     6,
      -1,    42,    43,    44,    45,    46,    -1,    48,    49,    50,
      51,    52,    53,    54,    55,    81,    82,    47,    -1,    85,
      -1,    -1,    88,    89,    90,    -1,    -1,    57,    -1,    95,
      60,    61,     3,     4,     5,     6,    -1,    -1,    -1,    -1,
      47,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      57,    81,    82,    60,    61,    85,    -1,    -1,    88,    89,
      90,    -1,    -1,    -1,    94,    95,    -1,    -1,     3,     4,
       5,     6,    -1,    -1,    81,    82,    47,    -1,    85,    -1,
      -1,    88,    89,    90,    31,    -1,    57,    94,    95,    60,
      61,     3,     4,     5,     6,    42,    43,    44,    45,    46,
      -1,    48,    49,    50,    51,    52,    53,    54,    55,    56,
      81,    82,    47,    -1,    85,    -1,    -1,    88,    89,    90,
      -1,    -1,    57,    -1,    95,    60,    61,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    47,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    57,    81,    82,    60,    61,
      85,    -1,    -1,    88,    89,    90,    -1,    -1,    -1,    -1,
      95,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    81,
      82,    -1,    -1,    85,    31,    -1,    88,    89,    90,    -1,
      -1,    -1,    -1,    95,    -1,    42,    43,    44,    45,    46,
      31,    48,    49,    50,    51,    52,    53,    54,    55,    -1,
      -1,    42,    43,    44,    45,    46,    31,    48,    49,    50,
      51,    52,    53,    54,    55,    -1,    -1,    42,    43,    44,
      45,    46,    -1,    48,    49,    50,    51,    52,    53,    54,
      55,    -1,    -1,    90,    -1,    -1,    -1,    -1,    95,    96,
      -1,    -1,    99,    -1,    -1,    31,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    96,    42,    43,    44,    45,
      46,    -1,    48,    49,    50,    51,    52,    53,    54,    55,
      -1,    96
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_uint8 yystos[] =
{
       0,     1,     3,    31,    42,    43,    44,    45,    46,    48,
      49,    50,    51,    52,    53,    54,    55,    90,    95,   131,
     132,   135,   136,   138,   139,   146,   149,   151,   152,   174,
     175,   176,    94,     3,    97,   152,   149,    94,   133,   134,
     149,   132,    56,   132,   137,     3,    97,   131,   132,   150,
     168,    95,    99,   151,     0,   175,    97,     3,   147,   148,
      96,    93,    94,    66,   150,   168,   132,    97,   136,   140,
     141,   142,   149,    97,   164,   131,   150,     3,   150,   156,
       4,   100,   147,    66,    93,    98,   134,     3,     4,     5,
       6,    47,    57,    60,    61,    81,    82,    85,    88,    89,
      90,    95,    97,   109,   110,   111,   113,   114,   115,   116,
     117,   118,   119,   120,   121,   122,   123,   124,   125,   126,
     127,   160,   164,   150,   140,   142,    98,   141,     3,   143,
     144,   145,   152,     1,     3,     8,    10,    11,    12,    13,
      14,    15,    16,    17,    18,    19,    94,    97,    98,   127,
     129,   162,   163,   165,   168,   169,   170,   171,   172,   173,
     164,    96,   132,   153,   154,   155,    93,    96,   100,    98,
     113,   126,   130,   148,    95,   113,    95,   113,   113,   129,
     142,   157,   160,   161,    60,    61,    95,    99,   101,   102,
      66,    67,    68,    69,    70,    71,    72,    73,    74,    75,
      76,   128,   115,    90,    91,    92,    88,    89,    77,    78,
      64,    65,    86,    87,    62,    63,    82,    84,    83,    79,
      80,   105,   164,    98,    93,    94,    99,   145,    94,   104,
      95,    95,    95,     1,   162,    95,   130,   104,    94,    94,
       3,    94,   129,   166,    93,    94,    98,   169,    98,   162,
     149,    96,    93,     3,   157,    96,    95,    99,   152,   158,
     159,    96,    93,    98,    96,   112,   127,   129,     3,     3,
     127,   115,   115,   115,   116,   116,   117,   117,   118,   118,
     118,   118,   119,   119,   120,   121,   122,   123,   124,   129,
     144,     4,   100,   162,   129,   170,   129,    94,    11,   129,
     104,   162,    94,    94,    98,   168,   169,   127,    98,     7,
     155,    96,    96,   153,   158,   100,   130,   159,    95,    99,
     115,    98,   160,    93,    96,   100,   104,   100,    96,   170,
      96,    95,    96,   162,   167,    98,   169,    98,    96,    96,
     100,    96,   153,   100,   130,   127,   126,   162,    96,   129,
     162,   129,   162,   167,    98,   167,    96,   100,     9,   162,
      96,    96,   167,   162,   162,    94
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
     136,   136,   136,   136,   136,   137,   138,   138,   138,   139,
     139,   140,   140,   141,   142,   142,   143,   143,   144,   144,
     145,   145,   145,   146,   146,   146,   147,   147,   148,   148,
     149,   149,   150,   151,   151,   151,   151,   151,   151,   151,
     152,   152,   153,   153,   154,   154,   155,   155,   156,   156,
     157,   157,   158,   158,   158,   159,   159,   159,   159,   159,
     159,   159,   159,   159,   160,   160,   160,   161,   161,   162,
     162,   162,   162,   162,   162,   162,   163,   163,   163,   164,
     164,   164,   164,   165,   165,   165,   165,   166,   167,   168,
     168,   169,   169,   170,   170,   171,   171,   171,   172,   172,
     172,   172,   173,   173,   173,   173,   173,   174,   174,   175,
     175,   176,   176,   176,   176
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
       1,     1,     1,     1,     1,     1,     5,     4,     2,     1,
       1,     1,     2,     3,     2,     1,     1,     3,     2,     1,
       1,     4,     3,     5,     4,     2,     1,     3,     1,     3,
       2,     1,     0,     1,     3,     4,     3,     5,     4,     4,
       1,     2,     1,     3,     1,     3,     2,     1,     1,     3,
       1,     2,     1,     1,     2,     3,     2,     3,     3,     4,
       2,     3,     3,     4,     1,     3,     4,     1,     3,     1,
       1,     1,     1,     1,     1,     2,     3,     4,     3,     2,
       3,     3,     4,     4,     5,     5,     6,     0,     0,     1,
       2,     1,     2,     1,     2,     5,     7,     5,     5,     7,
       6,     7,     3,     2,     2,     2,     3,     1,     2,     1,
       1,     5,     4,     4,     3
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
        // Validate that identifier is declared
        Symbol* sym = currentTable->lookup((yyvsp[0].symbol)->id);
        if (!sym) {
            yyerror(("Undeclared variable: " + string((yyvsp[0].symbol)->id)).c_str());
            parse_errors++;
        }
    }
#line 2054 "src/parser.tab.c"
    break;

  case 90: /* init_declarator: declarator  */
#line 286 "src/parser.y"
                 {
        // Handle static variables
        if ((yyvsp[0].symbol)->isStatic) {
            // Only generate mangled name for local static variables (not in global scope)
            if (currentTable != globalTable) {
                // Generate mangled name for local static
                (yyvsp[0].symbol)->mangledName = generateMangledName((yyvsp[0].symbol)->id, currentTable);
                
                // Add to global symbol table with mangled name
                Symbol* globalStatic = globalTable->findAndAdd((yyvsp[0].symbol)->mangledName);
                globalStatic->symbolType = (yyvsp[0].symbol)->symbolType;
                globalStatic->isStatic = true;
                globalStatic->isStaticInitialized = false;
                globalStatic->id = (yyvsp[0].symbol)->mangledName;
                
                // Keep local symbol as a reference/alias
                // This allows local scope to still reference it
            }
            // For global static, just keep it as is in the global scope
        }
        (yyval.symbol) = (yyvsp[0].symbol);
    }
#line 2081 "src/parser.tab.c"
    break;

  case 91: /* init_declarator: declarator ASSIGNMENT_OP initializer  */
#line 308 "src/parser.y"
                                           {
        // Handle static variables with initialization
        if ((yyvsp[-2].symbol)->isStatic) {
            // Only generate mangled name for local static variables (not in global scope)
            if (currentTable != globalTable) {
                // Generate mangled name for local static
                (yyvsp[-2].symbol)->mangledName = generateMangledName((yyvsp[-2].symbol)->id, currentTable);
                
                // Add to global symbol table with mangled name
                Symbol* globalStatic = globalTable->findAndAdd((yyvsp[-2].symbol)->mangledName);
                globalStatic->symbolType = (yyvsp[-2].symbol)->symbolType;
                globalStatic->isStatic = true;
                globalStatic->isStaticInitialized = true;  // Mark as initialized
                globalStatic->id = (yyvsp[-2].symbol)->mangledName;
                
                // Store the initializer value if it's a simple constant
                if ((yyvsp[0].symbol)) {
                    globalStatic->initialValue = "initialized";
                }
                
                // Keep local symbol as a reference/alias
            } else {
                // For global static with initialization
                if ((yyvsp[0].symbol)) {
                    (yyvsp[-2].symbol)->initialValue = "initialized";
                }
            }
        }
        (yyval.symbol) = (yyvsp[-2].symbol);
    }
#line 2116 "src/parser.tab.c"
    break;

  case 94: /* storage_class_specifier: KEYWORD_STATIC  */
#line 343 "src/parser.y"
                         { isStatic = 1; }
#line 2122 "src/parser.tab.c"
    break;

  case 95: /* type_specifier: TYPE_VOID  */
#line 347 "src/parser.y"
                { currentType = new Type();  currentType->isPrimitive = true; currentType->primitiveType = VOID_T; typeSet.insert(currentType);}
#line 2128 "src/parser.tab.c"
    break;

  case 96: /* type_specifier: TYPE_BOOL  */
#line 348 "src/parser.y"
                { currentType = new Type();  currentType->isPrimitive = true; currentType->primitiveType = BOOL_T; typeSet.insert(currentType);}
#line 2134 "src/parser.tab.c"
    break;

  case 97: /* type_specifier: TYPE_CHAR  */
#line 349 "src/parser.y"
                { currentType = new Type();  currentType->isPrimitive = true; currentType->primitiveType = CHAR_T; typeSet.insert(currentType);}
#line 2140 "src/parser.tab.c"
    break;

  case 98: /* type_specifier: TYPE_DOUBLE  */
#line 350 "src/parser.y"
                  { currentType = new Type();  currentType->isPrimitive = true; currentType->primitiveType = DOUBLE_T; typeSet.insert(currentType); }
#line 2146 "src/parser.tab.c"
    break;

  case 99: /* type_specifier: TYPE_FLOAT  */
#line 351 "src/parser.y"
                 { currentType = new Type();  currentType->isPrimitive = true; currentType->primitiveType = FLOAT_T; typeSet.insert(currentType); }
#line 2152 "src/parser.tab.c"
    break;

  case 100: /* type_specifier: TYPE_INT  */
#line 352 "src/parser.y"
               { currentType = new Type();  currentType->isPrimitive = true; currentType->primitiveType = INT_T; typeSet.insert(currentType); }
#line 2158 "src/parser.tab.c"
    break;

  case 101: /* type_specifier: TYPE_LONG  */
#line 353 "src/parser.y"
                { currentType = new Type();  currentType->isPrimitive = true; currentType->primitiveType = LONG_T; typeSet.insert(currentType);}
#line 2164 "src/parser.tab.c"
    break;

  case 102: /* type_specifier: TYPE_SHORT  */
#line 354 "src/parser.y"
                 { currentType = new Type();  currentType->isPrimitive = true; currentType->primitiveType = SHORT_T; typeSet.insert(currentType); }
#line 2170 "src/parser.tab.c"
    break;

  case 105: /* unsigned_specifier: TYPE_UNSIGNED  */
#line 360 "src/parser.y"
                    {
        if (!currentType) {
            yyerror("No base type to apply 'unsigned' to.");
            parse_errors++;
        } else if (!currentType->isPrimitive) {
            yyerror("Unsigned can only be applied to primitive types.");
            parse_errors++;
        } else {
            switch (currentType->primitiveType) {
                case CHAR_T:   currentType->primitiveType = U_CHAR_T;   break;
                case SHORT_T:  currentType->primitiveType = U_SHORT_T;  break;
                case INT_T:    currentType->primitiveType = U_INT_T;    break;
                case LONG_T:   currentType->primitiveType = U_LONG_T;   break;
                default:
                    yyerror("Unsigned type does not make sense.");
                    parse_errors++;
            }
        }
    }
#line 2194 "src/parser.tab.c"
    break;

  case 106: /* struct_or_union_specifier: struct_or_union IDENTIFIER LEFT_BRACE struct_declaration_list RIGHT_BRACE  */
#line 382 "src/parser.y"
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
#line 2209 "src/parser.tab.c"
    break;

  case 107: /* struct_or_union_specifier: struct_or_union LEFT_BRACE struct_declaration_list RIGHT_BRACE  */
#line 392 "src/parser.y"
                                                                     {
        currentStructType->isDefined = true;
        currentType = currentStructType;
    }
#line 2218 "src/parser.tab.c"
    break;

  case 108: /* struct_or_union_specifier: struct_or_union IDENTIFIER  */
#line 396 "src/parser.y"
                                 {
        currentType = currentStructType;
        if (currentTable->findStruct((yyvsp[0].symbol)->id)) {
            currentType = currentTable->findStruct((yyvsp[0].symbol)->id);
        } else {
            currentTable->structs[(yyvsp[0].symbol)->id] = currentType;
        }
    }
#line 2231 "src/parser.tab.c"
    break;

  case 109: /* struct_or_union: KEYWORD_STRUCT  */
#line 407 "src/parser.y"
                     { currentStructType = new Type(); currentStructType->isPrimitive = false; currentStructType->isStruct = true; currentStructType->isDefined = false; typeSet.insert(currentStructType); }
#line 2237 "src/parser.tab.c"
    break;

  case 116: /* struct_declarator_list: struct_declarator  */
#line 426 "src/parser.y"
                            {
        if (currentStructType->structMembers.find((yyvsp[0].symbol)->id) != currentStructType->structMembers.end()) {
            yyerror(("Redefinition of member in struct: " + (yyvsp[0].symbol)->id).c_str());
            parse_errors++;
        }
        currentStructType->structMembers[(yyvsp[0].symbol)->id] = (yyvsp[0].symbol)->symbolType;
    }
#line 2249 "src/parser.tab.c"
    break;

  case 117: /* struct_declarator_list: struct_declarator_list COMMA struct_declarator  */
#line 433 "src/parser.y"
                                                         {
        if (currentStructType->structMembers.find((yyvsp[0].symbol)->id) != currentStructType->structMembers.end()) {
            yyerror(("Redefinition of member in struct: " + (yyvsp[0].symbol)->id).c_str());
            parse_errors++;
        }
        currentStructType->structMembers[(yyvsp[0].symbol)->id] = (yyvsp[0].symbol)->symbolType;
    }
#line 2261 "src/parser.tab.c"
    break;

  case 118: /* struct_declarator: pointer struct_direct_declarator  */
#line 443 "src/parser.y"
                                       {
        (yyval.symbol) = (yyvsp[0].symbol);
    }
#line 2269 "src/parser.tab.c"
    break;

  case 119: /* struct_declarator: struct_direct_declarator  */
#line 446 "src/parser.y"
                               {
        (yyval.symbol) = (yyvsp[0].symbol);
    }
#line 2277 "src/parser.tab.c"
    break;

  case 120: /* struct_direct_declarator: IDENTIFIER  */
#line 452 "src/parser.y"
                 {
        (yyvsp[0].symbol)->symbolType = currentType;
        (yyval.symbol) = (yyvsp[0].symbol);
        currentSymbol = (yyvsp[0].symbol);
    }
#line 2287 "src/parser.tab.c"
    break;

  case 121: /* struct_direct_declarator: struct_direct_declarator LEFT_BRACKET NUMBER_INT RIGHT_BRACKET  */
#line 457 "src/parser.y"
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
#line 2303 "src/parser.tab.c"
    break;

  case 122: /* struct_direct_declarator: struct_direct_declarator LEFT_BRACKET RIGHT_BRACKET  */
#line 468 "src/parser.y"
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
#line 2319 "src/parser.tab.c"
    break;

  case 130: /* declarator: pointer direct_declarator  */
#line 498 "src/parser.y"
                                    {
        (yyval.symbol) = (yyvsp[0].symbol);
    }
#line 2327 "src/parser.tab.c"
    break;

  case 131: /* declarator: direct_declarator  */
#line 501 "src/parser.y"
                        {
        (yyval.symbol) = (yyvsp[0].symbol);
    }
#line 2335 "src/parser.tab.c"
    break;

  case 132: /* change_table: %empty  */
#line 507 "src/parser.y"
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
#line 2360 "src/parser.tab.c"
    break;

  case 133: /* direct_declarator: IDENTIFIER  */
#line 530 "src/parser.y"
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
#line 2391 "src/parser.tab.c"
    break;

  case 134: /* direct_declarator: LEFT_PAREN declarator RIGHT_PAREN  */
#line 556 "src/parser.y"
                                        {
        (yyval.symbol) = (yyvsp[-1].symbol);
    }
#line 2399 "src/parser.tab.c"
    break;

  case 135: /* direct_declarator: direct_declarator LEFT_BRACKET NUMBER_INT RIGHT_BRACKET  */
#line 559 "src/parser.y"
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
#line 2415 "src/parser.tab.c"
    break;

  case 136: /* direct_declarator: direct_declarator LEFT_BRACKET RIGHT_BRACKET  */
#line 570 "src/parser.y"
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
#line 2431 "src/parser.tab.c"
    break;

  case 137: /* direct_declarator: direct_declarator LEFT_PAREN change_table parameter_type_list RIGHT_PAREN  */
#line 581 "src/parser.y"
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
#line 2449 "src/parser.tab.c"
    break;

  case 138: /* direct_declarator: direct_declarator LEFT_PAREN identifier_list RIGHT_PAREN  */
#line 594 "src/parser.y"
                                                               {
        (yyval.symbol) = (yyvsp[-3].symbol);
    }
#line 2457 "src/parser.tab.c"
    break;

  case 139: /* direct_declarator: direct_declarator LEFT_PAREN change_table RIGHT_PAREN  */
#line 597 "src/parser.y"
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
#line 2474 "src/parser.tab.c"
    break;

  case 140: /* pointer: MULTIPLY_OP  */
#line 613 "src/parser.y"
                      { 
        Type* temp = new Type();
        temp->isPrimitive = false;
        temp->baseType = currentType;
        temp->isPointer = true;
        currentType = temp;
        typeSet.insert(currentType);
    }
#line 2487 "src/parser.tab.c"
    break;

  case 141: /* pointer: MULTIPLY_OP pointer  */
#line 621 "src/parser.y"
                              {
        Type* temp = new Type();
        temp->isPrimitive = false;
        temp->baseType = currentType;
        temp->isPointer = true;
        currentType = temp;
        typeSet.insert(currentType);
    }
#line 2500 "src/parser.tab.c"
    break;

  case 144: /* parameter_list: parameter_declaration  */
#line 637 "src/parser.y"
                            {
        vector<Type*>* temp = new vector<Type*>();
        temp->push_back((yyvsp[0].symbol)->symbolType);
        (yyval.paramTypes) = temp;
    }
#line 2510 "src/parser.tab.c"
    break;

  case 145: /* parameter_list: parameter_list COMMA parameter_declaration  */
#line 642 "src/parser.y"
                                                 {
        vector<Type*>* temp = (yyvsp[-2].paramTypes);
        temp->push_back((yyvsp[0].symbol)->symbolType);
        (yyval.paramTypes) = temp;
    }
#line 2520 "src/parser.tab.c"
    break;

  case 146: /* parameter_declaration: declaration_specifiers declarator  */
#line 650 "src/parser.y"
                                        {
        (yyval.symbol) = (yyvsp[0].symbol);
    }
#line 2528 "src/parser.tab.c"
    break;

  case 187: /* push_scope: %empty  */
#line 725 "src/parser.y"
             {
        char scope_name[100];
        snprintf(scope_name, sizeof(scope_name), "Block_%d", noOfSymbolTables++);
        
        SymbolTable* newScope = new SymbolTable(scope_name);
        newScope->parent = currentTable;
        
        // Add this new scope to parent's children
        currentTable->childScopes.push_back(newScope);
        
        switchTable(newScope);
    }
#line 2545 "src/parser.tab.c"
    break;

  case 188: /* pop_scope: %empty  */
#line 741 "src/parser.y"
             {
        if (currentTable->parent != nullptr) {
            switchTable(currentTable->parent);
        }
    }
#line 2555 "src/parser.tab.c"
    break;

  case 211: /* function_definition: declaration_specifiers declarator declaration_list change_table function_compound_statement  */
#line 795 "src/parser.y"
                                                                                                  {
        switchTable(currentTable->parent);
    }
#line 2563 "src/parser.tab.c"
    break;

  case 212: /* function_definition: declaration_specifiers declarator change_table function_compound_statement  */
#line 798 "src/parser.y"
                                                                                 {
        switchTable(currentTable->parent);
    }
#line 2571 "src/parser.tab.c"
    break;

  case 213: /* function_definition: declarator declaration_list change_table function_compound_statement  */
#line 801 "src/parser.y"
                                                                           {
        switchTable(currentTable->parent);
    }
#line 2579 "src/parser.tab.c"
    break;

  case 214: /* function_definition: declarator change_table function_compound_statement  */
#line 804 "src/parser.y"
                                                          {
        switchTable(currentTable->parent);
    }
#line 2587 "src/parser.tab.c"
    break;


#line 2591 "src/parser.tab.c"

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

#line 809 "src/parser.y"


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
    /* debug_file = fopen(argv[4], "w"); */

    if (!yyin || !output_file || !error_file) {
        printf("Error opening files\n");
        return 1;
    }

    globalTable = new SymbolTable("Global");
    currentTable = globalTable;
    currentSymbol = new Symbol("");
    
    yyparse();

    printSymbolTable(globalTable, output_file);

    fclose(yyin);
    fclose(output_file);
    fclose(error_file);
    /* fclose(debug_file); */
    
    return 0;
}
