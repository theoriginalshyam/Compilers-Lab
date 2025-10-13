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
  YYSYMBOL_compound_statement = 164,       /* compound_statement  */
  YYSYMBOL_push_scope = 165,               /* push_scope  */
  YYSYMBOL_pop_scope = 166,                /* pop_scope  */
  YYSYMBOL_declaration_list = 167,         /* declaration_list  */
  YYSYMBOL_statement_list = 168,           /* statement_list  */
  YYSYMBOL_expression_statement = 169,     /* expression_statement  */
  YYSYMBOL_selection_statement = 170,      /* selection_statement  */
  YYSYMBOL_iteration_statement = 171,      /* iteration_statement  */
  YYSYMBOL_jump_statement = 172,           /* jump_statement  */
  YYSYMBOL_translation_unit = 173,         /* translation_unit  */
  YYSYMBOL_external_declaration = 174,     /* external_declaration  */
  YYSYMBOL_function_definition = 175       /* function_definition  */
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
#define YYLAST   1173

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  108
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  68
/* YYNRULES -- Number of rules.  */
#define YYNRULES  210
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  358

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
       0,   116,   116,   117,   118,   119,   123,   124,   125,   129,
     130,   131,   132,   133,   134,   135,   136,   140,   141,   145,
     146,   147,   148,   149,   150,   154,   155,   156,   157,   158,
     159,   163,   164,   168,   169,   170,   171,   175,   176,   177,
     181,   182,   183,   187,   188,   189,   190,   191,   195,   196,
     197,   201,   202,   206,   207,   211,   212,   216,   217,   221,
     222,   226,   227,   231,   232,   236,   237,   238,   239,   240,
     241,   242,   243,   244,   245,   246,   250,   251,   255,   259,
     260,   261,   265,   266,   267,   268,   269,   270,   274,   275,
     279,   280,   284,   285,   286,   290,   291,   292,   293,   294,
     295,   296,   297,   298,   299,   303,   325,   335,   339,   350,
     351,   355,   356,   360,   364,   365,   369,   376,   386,   389,
     395,   400,   411,   425,   426,   427,   431,   432,   436,   437,
     441,   444,   450,   473,   499,   502,   513,   524,   537,   540,
     556,   564,   575,   576,   580,   585,   593,   596,   600,   601,
     605,   606,   610,   611,   612,   616,   617,   618,   619,   620,
     621,   622,   623,   624,   628,   629,   630,   634,   635,   639,
     640,   641,   642,   643,   644,   645,   649,   650,   651,   655,
     656,   657,   658,   661,   677,   685,   686,   690,   691,   695,
     696,   700,   701,   702,   706,   707,   708,   709,   713,   714,
     715,   716,   717,   721,   722,   726,   727,   731,   734,   737,
     740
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
  "compound_statement", "push_scope", "pop_scope", "declaration_list",
  "statement_list", "expression_statement", "selection_statement",
  "iteration_statement", "jump_statement", "translation_unit",
  "external_declaration", "function_definition", YY_NULLPTR
};

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  return yytname[yysymbol];
}
#endif

#define YYPACT_NINF (-262)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-133)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
     684,   -59,  -262,     9,  -262,  -262,  -262,  -262,  -262,  -262,
    -262,  -262,  -262,  -262,  -262,  -262,  -262,   -35,    61,  -262,
      58,  1118,  1102,  -262,    20,  -262,   589,    55,     1,   605,
    -262,  -262,  -262,   -20,    80,  -262,    -3,  -262,   -52,  -262,
     506,  -262,  -262,  -262,  1118,    12,   145,  -262,    58,    50,
     589,   118,     4,    55,  -262,  -262,    80,    93,   -36,  -262,
    -262,    61,  -262,   662,    50,   589,  -262,   145,   145,   732,
    -262,    17,    99,  -262,  -262,  -262,    50,  -262,  1047,    26,
      78,  -262,    -6,   917,    80,  -262,  -262,  -262,  -262,  -262,
    -262,   953,  -262,   976,   976,  -262,  -262,  -262,  -262,  -262,
    -262,   822,   662,  -262,  -262,   -30,   201,   917,  -262,   189,
     144,   164,    96,   182,   104,   117,   139,   113,   -47,  -262,
    -262,  -262,  -262,    50,   847,  -262,  -262,  -262,  -262,   190,
    -262,   129,   200,   247,  -262,  -262,    61,   111,   146,  -262,
     244,  -262,  -262,  -262,  -262,  -262,  -262,  -262,   822,  -262,
     917,  -262,  -262,  -262,   109,    74,   158,  -262,    22,  -262,
    -262,   750,   917,   279,   307,  -262,  -262,  -262,  -262,  -262,
    -262,  -262,  -262,  -262,  -262,  -262,   917,  -262,   917,   917,
     917,   917,   917,   917,   917,   917,   917,   917,   917,   917,
     917,   917,   917,   917,   917,   917,   917,  -262,  -262,    17,
    -262,     5,   129,   221,   213,   243,   245,   248,   528,   251,
     917,   260,   253,   254,   346,   858,  -262,  -262,   192,  -262,
    -262,  -262,   308,   369,  -262,  -262,  -262,  -262,  -262,  -262,
     942,  -262,   270,   917,  -262,  1031,    13,    67,  -262,    75,
     917,   623,  -262,  -262,   120,  -262,   -66,  -262,  -262,  -262,
    -262,  -262,  -262,   189,   189,   144,   144,   164,   164,   164,
     164,    96,    96,   182,   104,   117,   139,   113,   -67,  -262,
     267,  -262,  -262,   528,   917,   881,   917,   277,   365,   917,
     274,   528,  -262,  -262,   297,  -262,   194,  -262,  -262,  -262,
     430,  -262,  -262,  -262,  -262,  -262,  -262,  -262,   296,   298,
    -262,   295,    75,  1063,   414,  -262,  -262,  -262,   917,  -262,
    -262,   917,  -262,  -262,   122,   881,   124,  -262,   304,   131,
     528,  -262,  -262,  -262,  -262,  -262,  -262,  -262,  -262,  -262,
    -262,   305,  -262,   300,  -262,  -262,   528,   762,   528,   917,
     528,  -262,  -262,  -262,  -262,   395,   528,   133,  -262,   141,
    -262,   528,  -262,   528,   313,  -262,  -262,  -262
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_uint8 yydefact[] =
{
       0,     0,   133,     0,    94,    93,   109,   110,    92,   100,
      97,    96,   102,   101,    99,    98,    95,   140,     0,   206,
       0,    82,    84,   103,     0,   104,     0,   131,     0,     0,
     203,   205,    81,   125,     0,   141,     0,    79,     0,    88,
       0,    83,   105,    86,    85,   108,     0,   185,     0,     0,
       0,   132,     0,   130,     1,   204,     0,   128,     0,   126,
     134,     0,    80,     0,     0,     0,    87,     0,   115,     0,
     111,     0,    90,   183,   210,   186,     0,   148,     0,     0,
       0,   136,     0,     0,     0,   124,    89,     2,     8,     6,
       4,     0,     7,     0,     0,    29,    25,    30,    27,    28,
      26,     0,     0,     9,     3,    19,    31,     0,    33,    37,
      40,    43,    48,    51,    53,    55,    57,    59,    61,    63,
     164,    91,   208,     0,     0,   114,   107,   112,   120,     0,
     116,   119,     0,     0,   209,   139,   147,     0,   142,   144,
       0,   138,   135,   123,    31,    78,   129,   127,     0,    23,
       0,    20,    21,    76,     0,   150,     0,   167,     0,    15,
      16,     0,     0,     0,     0,    65,    66,    67,    68,    69,
      70,    71,    72,    73,    74,    75,     0,    22,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   207,   106,     0,
     113,     0,   118,     0,     2,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   189,   184,     0,   187,
     169,   170,     0,     0,   171,   172,   173,   174,   146,   137,
       0,   149,     0,     0,     5,     0,     0,   152,   151,   153,
       0,     0,   165,    11,     0,    17,     0,    13,    14,    64,
      34,    35,    36,    38,    39,    41,    42,    46,    47,    44,
      45,    49,    50,    52,    54,    56,    58,    60,     0,   117,
       0,   122,    81,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   200,   199,     0,   201,     0,   179,   190,   184,
       0,   184,   188,   143,   145,    24,    77,   160,     0,     0,
     156,     0,   154,     0,     0,    32,   166,   168,     0,    12,
      10,     0,   121,   176,     0,     0,     0,   175,     0,     0,
       0,   178,   198,   202,   181,   184,   180,   161,   155,   157,
     162,     0,   158,     0,    18,    62,     0,     0,     0,     0,
       0,   177,   182,   163,   159,   191,     0,     0,   194,     0,
     193,     0,   196,     0,     0,   192,   197,   195
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
    -262,  -262,  -262,  -262,  -262,   -55,  -262,   -94,   149,   150,
      24,   116,   217,   218,   216,   219,   220,  -262,   -68,   -62,
    -262,   -99,  -186,     3,     0,  -262,   350,  -262,    43,  -262,
    -262,  -262,   345,   -44,   -58,  -262,   215,   289,  -262,   366,
     339,    27,    16,   396,   -12,  -224,  -262,   195,  -262,   280,
     197,   202,   -96,  -262,  -132,  -262,   108,  -262,  -243,   -33,
     205,  -261,  -262,  -262,  -262,  -262,   408,  -262
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int16 yydefgoto[] =
{
       0,   103,   104,   105,   244,   106,   107,   108,   109,   110,
     111,   112,   113,   114,   115,   116,   117,   118,   119,   153,
     176,   218,   146,    47,    48,    38,    39,    21,    22,    44,
      23,    24,    69,    70,    71,   129,   130,   131,    25,    58,
      59,    26,    49,    27,    28,   137,   138,   139,    79,   156,
     238,   239,   121,   158,   219,   220,   221,   133,   287,    50,
     223,   224,   225,   226,   227,    29,    30,    31
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
      20,   120,   154,    19,     2,    35,   157,    65,    80,   270,
     125,   298,    33,   177,   315,   145,    87,    88,    89,    90,
     128,    41,    43,    45,   280,   127,   233,   233,   144,    20,
     159,   160,    19,   195,   310,    32,   149,   311,   151,   152,
     120,    61,    62,   155,    66,    36,   324,    40,   326,   154,
     301,   154,   144,    75,   337,    17,    64,    84,   196,   132,
      91,     2,    85,   246,     2,   161,    76,    78,    75,   162,
      92,   163,   164,    93,    94,    72,   278,    56,   136,   331,
     127,   123,   342,    57,   250,   251,   252,    84,    72,    68,
     155,   292,   143,    60,    95,    96,    18,   268,    97,   245,
     222,    98,    99,   100,    81,   271,    34,    17,   101,    67,
      68,    68,    68,   300,   249,   241,   286,    46,   333,   140,
     242,    77,   141,   144,   144,   144,   144,   144,   144,   144,
     144,   144,   144,   144,   144,   144,   144,   144,   144,   144,
     144,   313,   145,   237,    68,   307,   305,    73,    17,   321,
      51,    17,    37,    18,    52,   144,    18,    74,   292,    83,
     185,   186,   235,   228,    17,    63,   236,    68,   145,   235,
     303,   296,   122,   236,   304,   314,     3,   316,   142,   120,
     319,   144,   187,   188,   134,   144,   191,   132,   341,     6,
       7,    68,   194,     9,    10,    11,    12,    13,    14,    15,
      16,   192,   233,   128,   345,   234,   348,   229,   350,   257,
     258,   259,   260,   308,   352,   233,   309,   233,   336,   355,
     338,   356,   193,   237,   233,    75,   233,   340,   201,   353,
     136,   197,   181,   182,   233,   136,   145,   354,   347,   230,
     349,   183,   184,   335,   189,   190,   334,   231,   203,   144,
     204,    88,    89,    90,   240,   205,   144,   206,   207,   208,
     209,   210,   211,   212,   213,   214,   215,   165,   166,   167,
     168,   169,   170,   171,   172,   173,   174,   175,     3,   178,
     179,   180,   247,   199,   200,   233,   288,   233,   323,     4,
       5,     6,     7,     8,    91,     9,    10,    11,    12,    13,
      14,    15,    16,   136,    92,   261,   262,    93,    94,   203,
     248,   204,    88,    89,    90,   272,   205,   273,   206,   207,
     208,   209,   210,   211,   212,   213,   214,   215,    95,    96,
     253,   254,    97,   255,   256,    98,    99,   100,   274,     3,
     275,   216,   101,   276,    73,   217,   279,   282,   283,   284,
       4,     5,     6,     7,     8,    91,     9,    10,    11,    12,
      13,    14,    15,    16,   281,    92,   295,   312,    93,    94,
     277,   317,   204,    88,    89,    90,   318,   205,   320,   206,
     207,   208,   209,   210,   211,   212,   213,   214,   215,    95,
      96,   322,   327,    97,   328,   329,    98,    99,   100,   339,
     344,   343,   216,   101,   351,    73,   289,   357,   263,   265,
     264,    86,   124,   266,   269,   267,    91,    87,    88,    89,
      90,   202,    82,   147,    53,   294,    92,   290,   232,    93,
      94,   277,   299,   204,    88,    89,    90,    55,   205,   302,
     206,   207,   208,   209,   210,   211,   212,   213,   214,   215,
      95,    96,     0,     0,    97,     0,     0,    98,    99,   100,
       0,    91,     0,   216,   101,     0,    73,   291,     0,     0,
       0,    92,     0,     0,    93,    94,     0,    91,     0,     0,
       0,     0,     0,     0,     0,     0,     0,    92,     0,     0,
      93,    94,     0,     0,     0,    95,    96,     0,     0,    97,
       0,     0,    98,    99,   100,     0,     0,     1,     0,   101,
       0,    95,    96,     0,   332,    97,     0,     0,    98,    99,
     100,     0,     0,     0,   216,   101,     0,    73,   325,   277,
       0,   204,    88,    89,    90,     0,   205,     3,   206,   207,
     208,   209,   210,   211,   212,   213,   214,   215,     4,     5,
       6,     7,     8,     0,     9,    10,    11,    12,    13,    14,
      15,    16,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,    63,     0,     0,    91,     0,     0,     0,     0,
       0,     0,     0,     0,     0,    92,     0,     0,    93,    94,
       1,     0,     0,     0,     0,     0,     0,     0,     0,   -90,
     -90,     0,     0,  -132,     0,    54,     1,     0,     2,    95,
      96,     0,     0,    97,     0,     0,    98,    99,   100,     0,
       3,     0,   216,   101,     0,    73,    87,    88,    89,    90,
       0,     4,     5,     6,     7,     8,     3,     9,    10,    11,
      12,    13,    14,    15,    16,     0,     0,     4,     5,     6,
       7,     8,     0,     9,    10,    11,    12,    13,    14,    15,
      16,     0,     0,     0,     0,    87,    88,    89,    90,     0,
      91,     0,     0,     0,     0,     0,     0,     0,     0,     0,
      92,     0,     0,    93,    94,     1,  -132,     2,     0,     0,
       0,     0,     0,     0,     0,    17,     0,     0,     0,     0,
      18,     0,     0,     0,    95,    96,     0,     0,    97,    91,
       0,    98,    99,   100,     0,     3,     0,     0,   101,    92,
     102,   306,    93,    94,     0,     0,     4,     5,     6,     7,
       8,     0,     9,    10,    11,    12,    13,    14,    15,    16,
       0,     0,     0,    95,    96,     0,     0,    97,     0,     0,
      98,    99,   100,    87,    88,    89,    90,   101,     0,   102,
       0,     0,     0,     3,     0,    87,    88,    89,    90,     0,
       0,     0,     0,     0,    17,     0,     6,     7,     0,    18,
       9,    10,    11,    12,    13,    14,    15,    16,     0,     0,
       0,     0,     0,     0,     0,     0,     0,    91,     0,     0,
       0,     0,     0,     0,     0,     0,     0,    92,     0,    91,
      93,    94,     0,     0,     0,     0,     0,     0,     0,    92,
       0,     0,    93,    94,     0,    87,    88,    89,    90,     0,
     126,    95,    96,     0,     0,    97,     0,     0,    98,    99,
     100,     0,     0,    95,    96,   101,   243,    97,     0,     0,
      98,    99,   100,     3,     0,     0,     0,   101,   346,     0,
       0,    87,    88,    89,    90,     0,     6,     7,     0,    91,
       9,    10,    11,    12,    13,    14,    15,    16,     3,    92,
       0,     0,    93,    94,    87,    88,    89,    90,     0,     0,
       0,     6,     7,     0,     0,     9,    10,    11,    12,    13,
      14,    15,    16,    95,    96,    91,     0,    97,     0,     0,
      98,    99,   100,     0,     0,    92,     0,   101,    93,    94,
      87,    88,    89,    90,     0,     0,     0,     0,    91,     0,
       0,     0,     0,     0,     0,     0,     0,     0,    92,    95,
      96,    93,    94,    97,     0,   198,    98,    99,   100,   293,
       0,     0,   285,   101,     0,     0,    87,    88,    89,    90,
       0,     0,    95,    96,    91,     0,    97,     0,     0,    98,
      99,   100,     0,     3,    92,   216,   101,    93,    94,    87,
      88,    89,    90,     0,     4,     5,     6,     7,     8,     0,
       9,    10,    11,    12,    13,    14,    15,    16,    95,    96,
      91,     0,    97,     0,     0,    98,    99,   100,     0,     0,
      92,     0,   101,    93,    94,     0,     0,     0,     0,     0,
       0,     0,     0,    91,     0,     0,     0,     0,     0,     0,
       0,     0,     0,    92,    95,    96,    93,    94,    97,     0,
       0,    98,    99,   100,     0,     0,     0,     0,   148,     0,
       0,     0,     0,     0,     0,     0,     0,    95,    96,     0,
       0,    97,     3,     0,    98,    99,   100,     0,     0,     0,
       0,   150,     0,     4,     5,     6,     7,     8,     3,     9,
      10,    11,    12,    13,    14,    15,    16,     0,     0,     4,
       5,     6,     7,     8,     3,     9,    10,    11,    12,    13,
      14,    15,    16,     0,     0,     4,     5,     6,     7,     8,
       0,     9,    10,    11,    12,    13,    14,    15,    16,     0,
       0,    17,     0,     0,     0,     0,   235,   297,     0,     0,
     236,     0,     0,     3,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   135,     4,     5,     6,     7,     8,     3,
       9,    10,    11,    12,    13,    14,    15,    16,    42,   330,
       4,     5,     6,     7,     8,     0,     9,    10,    11,    12,
      13,    14,    15,    16
};

static const yytype_int16 yycheck[] =
{
       0,    63,   101,     0,     3,    17,   102,    40,     4,     4,
      68,   235,     3,   107,   275,    83,     3,     4,     5,     6,
       3,    21,    22,     3,   210,    69,    93,    93,    83,    29,
      60,    61,    29,    80,   100,    94,    91,   104,    93,    94,
     102,    93,    94,   101,    44,    18,   289,    20,   291,   148,
     236,   150,   107,    50,   315,    90,    40,    93,   105,    71,
      47,     3,    98,   162,     3,    95,    50,    51,    65,    99,
      57,   101,   102,    60,    61,    48,   208,    97,    78,   303,
     124,    65,   325,     3,   178,   179,   180,    93,    61,    46,
     148,   223,    98,    96,    81,    82,    95,   196,    85,   161,
     133,    88,    89,    90,   100,   100,    97,    90,    95,    97,
      67,    68,    69,   100,   176,    93,   215,    97,   304,    93,
      98,     3,    96,   178,   179,   180,   181,   182,   183,   184,
     185,   186,   187,   188,   189,   190,   191,   192,   193,   194,
     195,   273,   210,   155,   101,   241,   240,    97,    90,   281,
      95,    90,    94,    95,    99,   210,    95,    49,   290,    66,
      64,    65,    95,   136,    90,    66,    99,   124,   236,    95,
      95,   233,    64,    99,    99,   274,    31,   276,   100,   241,
     279,   236,    86,    87,    76,   240,    82,   199,   320,    44,
      45,   148,    79,    48,    49,    50,    51,    52,    53,    54,
      55,    84,    93,     3,   336,    96,   338,    96,   340,   185,
     186,   187,   188,    93,   346,    93,    96,    93,    96,   351,
      96,   353,    83,   235,    93,   222,    93,    96,    99,    96,
     230,   123,    88,    89,    93,   235,   304,    96,   337,    93,
     339,    77,    78,   311,    62,    63,   308,     3,     1,   304,
       3,     4,     5,     6,    96,     8,   311,    10,    11,    12,
      13,    14,    15,    16,    17,    18,    19,    66,    67,    68,
      69,    70,    71,    72,    73,    74,    75,    76,    31,    90,
      91,    92,     3,    93,    94,    93,    94,    93,    94,    42,
      43,    44,    45,    46,    47,    48,    49,    50,    51,    52,
      53,    54,    55,   303,    57,   189,   190,    60,    61,     1,
       3,     3,     4,     5,     6,    94,     8,   104,    10,    11,
      12,    13,    14,    15,    16,    17,    18,    19,    81,    82,
     181,   182,    85,   183,   184,    88,    89,    90,    95,    31,
      95,    94,    95,    95,    97,    98,    95,    94,    94,     3,
      42,    43,    44,    45,    46,    47,    48,    49,    50,    51,
      52,    53,    54,    55,   104,    57,    96,   100,    60,    61,
       1,    94,     3,     4,     5,     6,    11,     8,   104,    10,
      11,    12,    13,    14,    15,    16,    17,    18,    19,    81,
      82,    94,    96,    85,    96,   100,    88,    89,    90,    95,
     100,    96,    94,    95,     9,    97,    98,    94,   191,   193,
     192,    61,    67,   194,   199,   195,    47,     3,     4,     5,
       6,   132,    56,    84,    28,   230,    57,   222,   148,    60,
      61,     1,   235,     3,     4,     5,     6,    29,     8,   237,
      10,    11,    12,    13,    14,    15,    16,    17,    18,    19,
      81,    82,    -1,    -1,    85,    -1,    -1,    88,    89,    90,
      -1,    47,    -1,    94,    95,    -1,    97,    98,    -1,    -1,
      -1,    57,    -1,    -1,    60,    61,    -1,    47,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    57,    -1,    -1,
      60,    61,    -1,    -1,    -1,    81,    82,    -1,    -1,    85,
      -1,    -1,    88,    89,    90,    -1,    -1,     1,    -1,    95,
      -1,    81,    82,    -1,   100,    85,    -1,    -1,    88,    89,
      90,    -1,    -1,    -1,    94,    95,    -1,    97,    98,     1,
      -1,     3,     4,     5,     6,    -1,     8,    31,    10,    11,
      12,    13,    14,    15,    16,    17,    18,    19,    42,    43,
      44,    45,    46,    -1,    48,    49,    50,    51,    52,    53,
      54,    55,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    66,    -1,    -1,    47,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    57,    -1,    -1,    60,    61,
       1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    93,
      94,    -1,    -1,    97,    -1,     0,     1,    -1,     3,    81,
      82,    -1,    -1,    85,    -1,    -1,    88,    89,    90,    -1,
      31,    -1,    94,    95,    -1,    97,     3,     4,     5,     6,
      -1,    42,    43,    44,    45,    46,    31,    48,    49,    50,
      51,    52,    53,    54,    55,    -1,    -1,    42,    43,    44,
      45,    46,    -1,    48,    49,    50,    51,    52,    53,    54,
      55,    -1,    -1,    -1,    -1,     3,     4,     5,     6,    -1,
      47,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      57,    -1,    -1,    60,    61,     1,    97,     3,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    90,    -1,    -1,    -1,    -1,
      95,    -1,    -1,    -1,    81,    82,    -1,    -1,    85,    47,
      -1,    88,    89,    90,    -1,    31,    -1,    -1,    95,    57,
      97,    98,    60,    61,    -1,    -1,    42,    43,    44,    45,
      46,    -1,    48,    49,    50,    51,    52,    53,    54,    55,
      -1,    -1,    -1,    81,    82,    -1,    -1,    85,    -1,    -1,
      88,    89,    90,     3,     4,     5,     6,    95,    -1,    97,
      -1,    -1,    -1,    31,    -1,     3,     4,     5,     6,    -1,
      -1,    -1,    -1,    -1,    90,    -1,    44,    45,    -1,    95,
      48,    49,    50,    51,    52,    53,    54,    55,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    47,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    57,    -1,    47,
      60,    61,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    57,
      -1,    -1,    60,    61,    -1,     3,     4,     5,     6,    -1,
      98,    81,    82,    -1,    -1,    85,    -1,    -1,    88,    89,
      90,    -1,    -1,    81,    82,    95,    96,    85,    -1,    -1,
      88,    89,    90,    31,    -1,    -1,    -1,    95,    96,    -1,
      -1,     3,     4,     5,     6,    -1,    44,    45,    -1,    47,
      48,    49,    50,    51,    52,    53,    54,    55,    31,    57,
      -1,    -1,    60,    61,     3,     4,     5,     6,    -1,    -1,
      -1,    44,    45,    -1,    -1,    48,    49,    50,    51,    52,
      53,    54,    55,    81,    82,    47,    -1,    85,    -1,    -1,
      88,    89,    90,    -1,    -1,    57,    -1,    95,    60,    61,
       3,     4,     5,     6,    -1,    -1,    -1,    -1,    47,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    57,    81,
      82,    60,    61,    85,    -1,    98,    88,    89,    90,     7,
      -1,    -1,    94,    95,    -1,    -1,     3,     4,     5,     6,
      -1,    -1,    81,    82,    47,    -1,    85,    -1,    -1,    88,
      89,    90,    -1,    31,    57,    94,    95,    60,    61,     3,
       4,     5,     6,    -1,    42,    43,    44,    45,    46,    -1,
      48,    49,    50,    51,    52,    53,    54,    55,    81,    82,
      47,    -1,    85,    -1,    -1,    88,    89,    90,    -1,    -1,
      57,    -1,    95,    60,    61,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    47,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    57,    81,    82,    60,    61,    85,    -1,
      -1,    88,    89,    90,    -1,    -1,    -1,    -1,    95,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    81,    82,    -1,
      -1,    85,    31,    -1,    88,    89,    90,    -1,    -1,    -1,
      -1,    95,    -1,    42,    43,    44,    45,    46,    31,    48,
      49,    50,    51,    52,    53,    54,    55,    -1,    -1,    42,
      43,    44,    45,    46,    31,    48,    49,    50,    51,    52,
      53,    54,    55,    -1,    -1,    42,    43,    44,    45,    46,
      -1,    48,    49,    50,    51,    52,    53,    54,    55,    -1,
      -1,    90,    -1,    -1,    -1,    -1,    95,    96,    -1,    -1,
      99,    -1,    -1,    31,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    96,    42,    43,    44,    45,    46,    31,
      48,    49,    50,    51,    52,    53,    54,    55,    56,    96,
      42,    43,    44,    45,    46,    -1,    48,    49,    50,    51,
      52,    53,    54,    55
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_uint8 yystos[] =
{
       0,     1,     3,    31,    42,    43,    44,    45,    46,    48,
      49,    50,    51,    52,    53,    54,    55,    90,    95,   131,
     132,   135,   136,   138,   139,   146,   149,   151,   152,   173,
     174,   175,    94,     3,    97,   152,   149,    94,   133,   134,
     149,   132,    56,   132,   137,     3,    97,   131,   132,   150,
     167,    95,    99,   151,     0,   174,    97,     3,   147,   148,
      96,    93,    94,    66,   150,   167,   132,    97,   136,   140,
     141,   142,   149,    97,   164,   131,   150,     3,   150,   156,
       4,   100,   147,    66,    93,    98,   134,     3,     4,     5,
       6,    47,    57,    60,    61,    81,    82,    85,    88,    89,
      90,    95,    97,   109,   110,   111,   113,   114,   115,   116,
     117,   118,   119,   120,   121,   122,   123,   124,   125,   126,
     127,   160,   164,   150,   140,   142,    98,   141,     3,   143,
     144,   145,   152,   165,   164,    96,   132,   153,   154,   155,
      93,    96,   100,    98,   113,   126,   130,   148,    95,   113,
      95,   113,   113,   127,   129,   142,   157,   160,   161,    60,
      61,    95,    99,   101,   102,    66,    67,    68,    69,    70,
      71,    72,    73,    74,    75,    76,   128,   115,    90,    91,
      92,    88,    89,    77,    78,    64,    65,    86,    87,    62,
      63,    82,    84,    83,    79,    80,   105,   164,    98,    93,
      94,    99,   145,     1,     3,     8,    10,    11,    12,    13,
      14,    15,    16,    17,    18,    19,    94,    98,   129,   162,
     163,   164,   167,   168,   169,   170,   171,   172,   149,    96,
      93,     3,   157,    93,    96,    95,    99,   152,   158,   159,
      96,    93,    98,    96,   112,   127,   129,     3,     3,   127,
     115,   115,   115,   116,   116,   117,   117,   118,   118,   118,
     118,   119,   119,   120,   121,   122,   123,   124,   129,   144,
       4,   100,    94,   104,    95,    95,    95,     1,   162,    95,
     130,   104,    94,    94,     3,    94,   129,   166,    94,    98,
     168,    98,   162,     7,   155,    96,   127,    96,   153,   158,
     100,   130,   159,    95,    99,   115,    98,   160,    93,    96,
     100,   104,   100,   162,   129,   169,   129,    94,    11,   129,
     104,   162,    94,    94,   166,    98,   166,    96,    96,   100,
      96,   153,   100,   130,   127,   126,    96,   169,    96,    95,
      96,   162,   166,    96,   100,   162,    96,   129,   162,   129,
     162,     9,   162,    96,    96,   162,   162,    94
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
     164,   164,   164,   165,   166,   167,   167,   168,   168,   169,
     169,   170,   170,   170,   171,   171,   171,   171,   172,   172,
     172,   172,   172,   173,   173,   174,   174,   175,   175,   175,
     175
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
       1,     1,     1,     1,     1,     2,     3,     4,     3,     4,
       5,     5,     6,     0,     0,     1,     2,     1,     2,     1,
       2,     5,     7,     5,     5,     7,     6,     7,     3,     2,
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
  case 94: /* storage_class_specifier: KEYWORD_STATIC  */
#line 286 "src/parser.y"
                         { isStatic = 1; }
#line 1988 "src/parser.tab.c"
    break;

  case 95: /* type_specifier: TYPE_VOID  */
#line 290 "src/parser.y"
                { currentType = new Type();  currentType->isPrimitive = true; currentType->primitiveType = VOID_T; typeSet.insert(currentType);}
#line 1994 "src/parser.tab.c"
    break;

  case 96: /* type_specifier: TYPE_BOOL  */
#line 291 "src/parser.y"
                { currentType = new Type();  currentType->isPrimitive = true; currentType->primitiveType = BOOL_T; typeSet.insert(currentType);}
#line 2000 "src/parser.tab.c"
    break;

  case 97: /* type_specifier: TYPE_CHAR  */
#line 292 "src/parser.y"
                { currentType = new Type();  currentType->isPrimitive = true; currentType->primitiveType = CHAR_T; typeSet.insert(currentType);}
#line 2006 "src/parser.tab.c"
    break;

  case 98: /* type_specifier: TYPE_DOUBLE  */
#line 293 "src/parser.y"
                  { currentType = new Type();  currentType->isPrimitive = true; currentType->primitiveType = DOUBLE_T; typeSet.insert(currentType); }
#line 2012 "src/parser.tab.c"
    break;

  case 99: /* type_specifier: TYPE_FLOAT  */
#line 294 "src/parser.y"
                 { currentType = new Type();  currentType->isPrimitive = true; currentType->primitiveType = FLOAT_T; typeSet.insert(currentType); }
#line 2018 "src/parser.tab.c"
    break;

  case 100: /* type_specifier: TYPE_INT  */
#line 295 "src/parser.y"
               { currentType = new Type();  currentType->isPrimitive = true; currentType->primitiveType = INT_T; typeSet.insert(currentType); }
#line 2024 "src/parser.tab.c"
    break;

  case 101: /* type_specifier: TYPE_LONG  */
#line 296 "src/parser.y"
                { currentType = new Type();  currentType->isPrimitive = true; currentType->primitiveType = LONG_T; typeSet.insert(currentType);}
#line 2030 "src/parser.tab.c"
    break;

  case 102: /* type_specifier: TYPE_SHORT  */
#line 297 "src/parser.y"
                 { currentType = new Type();  currentType->isPrimitive = true; currentType->primitiveType = SHORT_T; typeSet.insert(currentType); }
#line 2036 "src/parser.tab.c"
    break;

  case 105: /* unsigned_specifier: TYPE_UNSIGNED  */
#line 303 "src/parser.y"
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
#line 2060 "src/parser.tab.c"
    break;

  case 106: /* struct_or_union_specifier: struct_or_union IDENTIFIER LEFT_BRACE struct_declaration_list RIGHT_BRACE  */
#line 325 "src/parser.y"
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
#line 2075 "src/parser.tab.c"
    break;

  case 107: /* struct_or_union_specifier: struct_or_union LEFT_BRACE struct_declaration_list RIGHT_BRACE  */
#line 335 "src/parser.y"
                                                                     {
        currentStructType->isDefined = true;
        currentType = currentStructType;
    }
#line 2084 "src/parser.tab.c"
    break;

  case 108: /* struct_or_union_specifier: struct_or_union IDENTIFIER  */
#line 339 "src/parser.y"
                                 {
        currentType = currentStructType;
        if (currentTable->structs.find((yyvsp[0].symbol)->id) == currentTable->structs.end()) {
            currentTable->structs[(yyvsp[0].symbol)->id] = currentType;
        } else {
            currentType = currentTable->structs[(yyvsp[0].symbol)->id];
        }
    }
#line 2097 "src/parser.tab.c"
    break;

  case 109: /* struct_or_union: KEYWORD_STRUCT  */
#line 350 "src/parser.y"
                     { currentStructType = new Type(); currentStructType->isPrimitive = false; currentStructType->isStruct = true; currentStructType->isDefined = false; typeSet.insert(currentStructType); }
#line 2103 "src/parser.tab.c"
    break;

  case 116: /* struct_declarator_list: struct_declarator  */
#line 369 "src/parser.y"
                            {
        if (currentStructType->structMembers.find((yyvsp[0].symbol)->id) != currentStructType->structMembers.end()) {
            yyerror(("Redefinition of member in struct: " + (yyvsp[0].symbol)->id).c_str());
            parse_errors++;
        }
        currentStructType->structMembers[(yyvsp[0].symbol)->id] = (yyvsp[0].symbol)->symbolType;
    }
#line 2115 "src/parser.tab.c"
    break;

  case 117: /* struct_declarator_list: struct_declarator_list COMMA struct_declarator  */
#line 376 "src/parser.y"
                                                         {
        if (currentStructType->structMembers.find((yyvsp[0].symbol)->id) != currentStructType->structMembers.end()) {
            yyerror(("Redefinition of member in struct: " + (yyvsp[0].symbol)->id).c_str());
            parse_errors++;
        }
        currentStructType->structMembers[(yyvsp[0].symbol)->id] = (yyvsp[0].symbol)->symbolType;
    }
#line 2127 "src/parser.tab.c"
    break;

  case 118: /* struct_declarator: pointer struct_direct_declarator  */
#line 386 "src/parser.y"
                                       {
        (yyval.symbol) = (yyvsp[0].symbol);
    }
#line 2135 "src/parser.tab.c"
    break;

  case 119: /* struct_declarator: struct_direct_declarator  */
#line 389 "src/parser.y"
                               {
        (yyval.symbol) = (yyvsp[0].symbol);
    }
#line 2143 "src/parser.tab.c"
    break;

  case 120: /* struct_direct_declarator: IDENTIFIER  */
#line 395 "src/parser.y"
                 {
        (yyvsp[0].symbol)->symbolType = currentType;
        (yyval.symbol) = (yyvsp[0].symbol);
        currentSymbol = (yyvsp[0].symbol);
    }
#line 2153 "src/parser.tab.c"
    break;

  case 121: /* struct_direct_declarator: struct_direct_declarator LEFT_BRACKET NUMBER_INT RIGHT_BRACKET  */
#line 400 "src/parser.y"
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
#line 2169 "src/parser.tab.c"
    break;

  case 122: /* struct_direct_declarator: struct_direct_declarator LEFT_BRACKET RIGHT_BRACKET  */
#line 411 "src/parser.y"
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
#line 2185 "src/parser.tab.c"
    break;

  case 130: /* declarator: pointer direct_declarator  */
#line 441 "src/parser.y"
                                    {
        (yyval.symbol) = (yyvsp[0].symbol);
    }
#line 2193 "src/parser.tab.c"
    break;

  case 131: /* declarator: direct_declarator  */
#line 444 "src/parser.y"
                        {
        (yyval.symbol) = (yyvsp[0].symbol);
    }
#line 2201 "src/parser.tab.c"
    break;

  case 132: /* change_table: %empty  */
#line 450 "src/parser.y"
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
#line 2226 "src/parser.tab.c"
    break;

  case 133: /* direct_declarator: IDENTIFIER  */
#line 473 "src/parser.y"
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
#line 2257 "src/parser.tab.c"
    break;

  case 134: /* direct_declarator: LEFT_PAREN declarator RIGHT_PAREN  */
#line 499 "src/parser.y"
                                        {
        (yyval.symbol) = (yyvsp[-1].symbol);
    }
#line 2265 "src/parser.tab.c"
    break;

  case 135: /* direct_declarator: direct_declarator LEFT_BRACKET NUMBER_INT RIGHT_BRACKET  */
#line 502 "src/parser.y"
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
#line 2281 "src/parser.tab.c"
    break;

  case 136: /* direct_declarator: direct_declarator LEFT_BRACKET RIGHT_BRACKET  */
#line 513 "src/parser.y"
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
#line 2297 "src/parser.tab.c"
    break;

  case 137: /* direct_declarator: direct_declarator LEFT_PAREN change_table parameter_type_list RIGHT_PAREN  */
#line 524 "src/parser.y"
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
#line 2315 "src/parser.tab.c"
    break;

  case 138: /* direct_declarator: direct_declarator LEFT_PAREN identifier_list RIGHT_PAREN  */
#line 537 "src/parser.y"
                                                               {
        (yyval.symbol) = (yyvsp[-3].symbol);
    }
#line 2323 "src/parser.tab.c"
    break;

  case 139: /* direct_declarator: direct_declarator LEFT_PAREN change_table RIGHT_PAREN  */
#line 540 "src/parser.y"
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
#line 2340 "src/parser.tab.c"
    break;

  case 140: /* pointer: MULTIPLY_OP  */
#line 556 "src/parser.y"
                      { 
        Type* temp = new Type();
        temp->isPrimitive = false;
        temp->baseType = currentType;
        temp->isPointer = true;
        currentType = temp;
        typeSet.insert(currentType);
    }
#line 2353 "src/parser.tab.c"
    break;

  case 141: /* pointer: MULTIPLY_OP pointer  */
#line 564 "src/parser.y"
                              {
        Type* temp = new Type();
        temp->isPrimitive = false;
        temp->baseType = currentType;
        temp->isPointer = true;
        currentType = temp;
        typeSet.insert(currentType);
    }
#line 2366 "src/parser.tab.c"
    break;

  case 144: /* parameter_list: parameter_declaration  */
#line 580 "src/parser.y"
                            {
        vector<Type*>* temp = new vector<Type*>();
        temp->push_back((yyvsp[0].symbol)->symbolType);
        (yyval.paramTypes) = temp;
    }
#line 2376 "src/parser.tab.c"
    break;

  case 145: /* parameter_list: parameter_list COMMA parameter_declaration  */
#line 585 "src/parser.y"
                                                 {
        vector<Type*>* temp = (yyvsp[-2].paramTypes);
        temp->push_back((yyvsp[0].symbol)->symbolType);
        (yyval.paramTypes) = temp;
    }
#line 2386 "src/parser.tab.c"
    break;

  case 146: /* parameter_declaration: declaration_specifiers declarator  */
#line 593 "src/parser.y"
                                        {
        (yyval.symbol) = (yyvsp[0].symbol);
    }
#line 2394 "src/parser.tab.c"
    break;

  case 183: /* push_scope: %empty  */
#line 661 "src/parser.y"
             {
        char scope_name[100];
        snprintf(scope_name, sizeof(scope_name), "Block_%d", noOfSymbolTables++);
        
        SymbolTable* newScope = new SymbolTable(scope_name);
        newScope->parent = currentTable;
        
        // Add this new scope to parent's children
        currentTable->childScopes.push_back(newScope);
        
        switchTable(newScope);
    }
#line 2411 "src/parser.tab.c"
    break;

  case 184: /* pop_scope: %empty  */
#line 677 "src/parser.y"
             {
        if (currentTable->parent != nullptr) {
            switchTable(currentTable->parent);
        }
    }
#line 2421 "src/parser.tab.c"
    break;

  case 207: /* function_definition: declaration_specifiers declarator declaration_list change_table compound_statement  */
#line 731 "src/parser.y"
                                                                                         {
        switchTable(currentTable->parent);
    }
#line 2429 "src/parser.tab.c"
    break;

  case 208: /* function_definition: declaration_specifiers declarator change_table compound_statement  */
#line 734 "src/parser.y"
                                                                        {
        switchTable(currentTable->parent);
    }
#line 2437 "src/parser.tab.c"
    break;

  case 209: /* function_definition: declarator declaration_list change_table compound_statement  */
#line 737 "src/parser.y"
                                                                  {
        switchTable(currentTable->parent);
    }
#line 2445 "src/parser.tab.c"
    break;

  case 210: /* function_definition: declarator change_table compound_statement  */
#line 740 "src/parser.y"
                                                 {
        switchTable(currentTable->parent);
    }
#line 2453 "src/parser.tab.c"
    break;


#line 2457 "src/parser.tab.c"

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

#line 745 "src/parser.y"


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
