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
extern int noOfSymbolTables;
extern unordered_set<Type*> typeSet;
bool isStatic = 0;
extern Type* currentType;


#line 97 "src/parser.tab.c"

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
  YYSYMBOL_enum_specifier = 144,           /* enum_specifier  */
  YYSYMBOL_enumerator_list = 145,          /* enumerator_list  */
  YYSYMBOL_enumerator = 146,               /* enumerator  */
  YYSYMBOL_declarator = 147,               /* declarator  */
  YYSYMBOL_change_table = 148,             /* change_table  */
  YYSYMBOL_direct_declarator = 149,        /* direct_declarator  */
  YYSYMBOL_pointer = 150,                  /* pointer  */
  YYSYMBOL_parameter_type_list = 151,      /* parameter_type_list  */
  YYSYMBOL_parameter_list = 152,           /* parameter_list  */
  YYSYMBOL_parameter_declaration = 153,    /* parameter_declaration  */
  YYSYMBOL_identifier_list = 154,          /* identifier_list  */
  YYSYMBOL_type_name = 155,                /* type_name  */
  YYSYMBOL_abstract_declarator = 156,      /* abstract_declarator  */
  YYSYMBOL_direct_abstract_declarator = 157, /* direct_abstract_declarator  */
  YYSYMBOL_initializer = 158,              /* initializer  */
  YYSYMBOL_initializer_list = 159,         /* initializer_list  */
  YYSYMBOL_statement = 160,                /* statement  */
  YYSYMBOL_labeled_statement = 161,        /* labeled_statement  */
  YYSYMBOL_compound_statement = 162,       /* compound_statement  */
  YYSYMBOL_declaration_list = 163,         /* declaration_list  */
  YYSYMBOL_statement_list = 164,           /* statement_list  */
  YYSYMBOL_expression_statement = 165,     /* expression_statement  */
  YYSYMBOL_selection_statement = 166,      /* selection_statement  */
  YYSYMBOL_iteration_statement = 167,      /* iteration_statement  */
  YYSYMBOL_jump_statement = 168,           /* jump_statement  */
  YYSYMBOL_translation_unit = 169,         /* translation_unit  */
  YYSYMBOL_external_declaration = 170,     /* external_declaration  */
  YYSYMBOL_function_definition = 171       /* function_definition  */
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
#define YYLAST   1171

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  108
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  64
/* YYNRULES -- Number of rules.  */
#define YYNRULES  203
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  345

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
       0,   115,   115,   116,   117,   118,   122,   123,   124,   128,
     129,   130,   131,   132,   133,   134,   135,   139,   140,   144,
     145,   146,   147,   148,   149,   153,   154,   155,   156,   157,
     158,   162,   163,   167,   168,   169,   170,   174,   175,   176,
     180,   181,   182,   186,   187,   188,   189,   190,   194,   195,
     196,   200,   201,   205,   206,   210,   211,   215,   216,   220,
     221,   225,   226,   230,   231,   235,   236,   237,   238,   239,
     240,   241,   242,   243,   244,   245,   249,   250,   254,   258,
     259,   260,   264,   265,   266,   267,   268,   269,   273,   274,
     278,   279,   283,   284,   285,   289,   290,   291,   292,   293,
     294,   295,   296,   297,   298,   302,   330,   338,   339,   349,
     350,   354,   355,   359,   363,   364,   368,   375,   379,   380,
     381,   385,   386,   390,   391,   395,   398,   404,   418,   435,
     436,   447,   458,   471,   472,   487,   495,   506,   507,   511,
     516,   524,   527,   531,   532,   536,   537,   541,   542,   543,
     547,   548,   549,   550,   551,   552,   553,   554,   555,   559,
     560,   561,   565,   566,   570,   571,   572,   573,   574,   575,
     576,   580,   581,   582,   586,   587,   588,   589,   593,   594,
     598,   599,   603,   604,   608,   609,   610,   614,   615,   616,
     617,   621,   622,   623,   624,   625,   629,   630,   634,   635,
     639,   642,   645,   648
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
  "specifier_qualifier_list", "struct_declarator_list", "enum_specifier",
  "enumerator_list", "enumerator", "declarator", "change_table",
  "direct_declarator", "pointer", "parameter_type_list", "parameter_list",
  "parameter_declaration", "identifier_list", "type_name",
  "abstract_declarator", "direct_abstract_declarator", "initializer",
  "initializer_list", "statement", "labeled_statement",
  "compound_statement", "declaration_list", "statement_list",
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

#define YYPACT_NINF (-238)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-128)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
     716,   -71,  -238,     5,  -238,  -238,  -238,  -238,  -238,  -238,
    -238,  -238,  -238,  -238,  -238,  -238,  -238,   -44,    24,  -238,
      17,  1091,   910,  -238,    13,  -238,   636,   -14,    14,   661,
    -238,  -238,  -238,   -45,    56,  -238,   -26,  -238,    58,  -238,
     580,  -238,  -238,  -238,  1091,   -29,   946,  -238,    17,    43,
     636,    91,     6,   -14,  -238,  -238,    56,    49,   -33,  -238,
    -238,    24,  -238,   175,    43,   636,  -238,   946,   946,    93,
    -238,    24,   107,   270,  -238,  -238,    43,  -238,  1059,   -60,
       3,  -238,   -21,   922,    56,  -238,  -238,  -238,  -238,  -238,
    -238,   945,  -238,   981,   981,  -238,  -238,  -238,  -238,  -238,
    -238,   850,   175,  -238,  -238,    -6,   224,   922,  -238,    -8,
      80,   105,    85,   122,   104,   111,   106,   138,   -52,  -238,
    -238,  -238,  -238,    43,   677,  -238,  -238,  -238,    94,  -238,
     126,   124,   134,   136,   143,   559,   145,   922,   142,   154,
     158,   250,   827,  -238,  -238,  -238,    99,  -238,  -238,  -238,
     331,   392,  -238,  -238,  -238,  -238,  -238,  -238,    24,   159,
     161,  -238,   255,  -238,  -238,  -238,  -238,  -238,  -238,  -238,
     850,  -238,   922,  -238,  -238,    12,   -28,   163,  -238,    -1,
    -238,  -238,   731,   922,   258,   259,  -238,  -238,  -238,  -238,
    -238,  -238,  -238,  -238,  -238,  -238,  -238,   922,  -238,   922,
     922,   922,   922,   922,   922,   922,   922,   922,   922,   922,
     922,   922,   922,   922,   922,   922,   922,   922,  -238,  -238,
      24,  -238,  -238,   559,   922,   886,   922,   172,   256,   922,
     164,   559,  -238,  -238,   183,  -238,   130,   922,  -238,  -238,
     453,  -238,  -238,  -238,  -238,   815,  -238,   173,  -238,  1001,
     437,    18,  -238,    36,   922,   692,  -238,  -238,    30,  -238,
     -58,  -238,  -238,  -238,  -238,  -238,  -238,    -8,    -8,    80,
      80,   105,   105,   105,   105,    85,    85,   122,   104,   111,
     106,   138,   -67,  -238,  -238,    32,   886,    69,  -238,   184,
      70,   559,  -238,  -238,  -238,  -238,  -238,  -238,  -238,  -238,
    -238,   206,   207,  -238,   205,    36,  1075,   498,  -238,  -238,
    -238,   922,  -238,  -238,   922,   559,   790,   559,   922,   559,
    -238,  -238,  -238,  -238,  -238,   211,  -238,   208,  -238,  -238,
     300,   559,    71,  -238,    81,  -238,  -238,  -238,   559,  -238,
     559,   216,  -238,  -238,  -238
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_uint8 yydefact[] =
{
       0,     0,   128,     0,    94,    93,   109,   110,    92,   100,
      97,    96,   102,   101,    99,    98,    95,   135,     0,   199,
       0,    82,    84,   103,     0,   104,     0,   126,     0,     0,
     196,   198,    81,   120,     0,   136,     0,    79,     0,    88,
       0,    83,   105,    86,    85,   108,     0,   178,     0,     0,
       0,   127,     0,   125,     1,   197,     0,   123,     0,   121,
     129,     0,    80,     0,     0,     0,    87,     0,   115,     0,
     111,     0,    90,     0,   203,   179,     0,   143,     0,     0,
       0,   131,     0,     0,     0,   119,    89,     2,     8,     6,
       4,     0,     7,     0,     0,    29,    25,    30,    27,    28,
      26,     0,     0,     9,     3,    19,    31,     0,    33,    37,
      40,    43,    48,    51,    53,    55,    57,    59,    61,    63,
     159,    91,   201,     0,     0,   114,   107,   112,     0,   116,
       0,     2,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   182,   174,    76,     0,   180,   164,   165,
       0,     0,   166,   167,   168,   169,   202,   134,   142,     0,
     137,   139,     0,   133,   130,   118,    31,    78,   124,   122,
       0,    23,     0,    20,    21,     0,   145,     0,   162,     0,
      15,    16,     0,     0,     0,     0,    65,    66,    67,    68,
      69,    70,    71,    72,    73,    74,    75,     0,    22,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   200,   106,
       0,   113,    81,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   193,   192,     0,   194,     0,     0,   183,   176,
       0,   175,   181,   141,   132,     0,   144,     0,     5,     0,
       0,   147,   146,   148,     0,     0,   160,    11,     0,    17,
       0,    13,    14,    64,    34,    35,    36,    38,    39,    41,
      42,    46,    47,    44,    45,    49,    50,    52,    54,    56,
      58,    60,     0,   117,   171,     0,     0,     0,   170,     0,
       0,     0,   173,   191,   195,    77,   177,   138,   140,    24,
     155,     0,     0,   151,     0,   149,     0,     0,    32,   161,
     163,     0,    12,    10,     0,     0,     0,     0,     0,     0,
     172,   156,   150,   152,   157,     0,   153,     0,    18,    62,
     184,     0,     0,   187,     0,   186,   158,   154,     0,   189,
       0,     0,   185,   190,   188
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
    -238,  -238,  -238,  -238,  -238,    -3,  -238,  -100,    23,    37,
     -51,    33,   114,   115,   119,   123,   113,  -238,   -80,   -61,
    -238,   -97,  -132,    11,     0,  -238,   279,  -238,   -37,  -238,
    -238,  -238,   286,   -50,   -54,  -238,  -238,   298,   272,    -5,
      -2,   329,   -16,  -237,  -238,   116,  -238,   193,   117,   118,
     -96,  -238,  -101,  -238,   -25,   -15,   220,  -207,  -238,  -238,
    -238,  -238,   342,  -238
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int16 yydefgoto[] =
{
       0,   103,   104,   105,   258,   106,   107,   108,   109,   110,
     111,   112,   113,   114,   115,   116,   117,   118,   119,   145,
     197,   146,   168,    47,    48,    38,    39,    21,    22,    44,
      23,    24,    69,    70,    71,   128,    25,    58,    59,    26,
      49,    27,    28,   159,   160,   161,    79,   177,   252,   253,
     121,   179,   147,   148,   149,    50,   151,   152,   153,   154,
     155,    29,    30,    31
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
      20,    35,   120,   167,   175,   230,   178,   198,    33,    68,
      80,    19,   301,    36,   125,    40,    45,     2,   286,   127,
       2,    41,    43,    32,    74,    65,   237,     2,   216,    20,
      68,    68,    68,   162,   228,   237,   163,   314,    64,   122,
      19,   120,   313,    72,    66,   236,    17,   176,    76,    78,
     242,   156,    56,   217,   180,   181,    72,   167,   150,    57,
      84,    75,    17,   123,    68,    85,   129,   249,    67,   325,
      60,   250,    84,   175,   127,   175,    75,   165,   158,   316,
     166,    51,   199,   200,   201,    52,   260,    68,   171,   182,
     173,   174,   255,   183,    77,   184,   185,   256,   218,   264,
     265,   266,    34,   164,   166,   237,    81,    17,   248,    18,
      46,    37,    18,   249,    17,    83,   176,   250,   304,    18,
     282,   259,   284,   311,     3,   237,   312,   285,   315,   287,
     292,   306,   290,    68,   166,   307,   263,     6,     7,   242,
      73,     9,    10,    11,    12,    13,    14,    15,    16,   206,
     207,    61,    62,   243,   308,   271,   272,   273,   274,   310,
     251,    75,   237,   237,   237,   317,   319,   340,   202,   203,
     167,   208,   209,    63,   237,   327,   295,   341,    87,    88,
      89,    90,   204,   205,   210,   211,   212,   220,   221,   214,
     320,   126,   237,   238,   120,   213,   166,   166,   166,   166,
     166,   166,   166,   166,   166,   166,   166,   166,   166,   166,
     166,   166,   166,   166,   330,   283,   333,   215,   335,   332,
     222,   334,    91,   237,   294,   267,   268,   167,   223,   224,
     339,   225,    92,   251,   329,    93,    94,   342,   226,   343,
     229,   269,   270,   275,   276,   158,   231,   166,   232,   158,
     328,   166,   233,   234,   245,   244,    95,    96,   246,   254,
      97,   261,   262,    98,    99,   100,   288,   289,   291,   299,
     101,   130,   102,   131,    88,    89,    90,   293,   132,   318,
     133,   134,   135,   136,   137,   138,   139,   140,   141,   142,
     186,   187,   188,   189,   190,   191,   192,   193,   194,   195,
     196,     3,   321,   322,   166,   323,   158,   336,   337,   338,
     344,   166,     4,     5,     6,     7,     8,    91,     9,    10,
      11,    12,    13,    14,    15,    16,   277,    92,   278,   281,
      93,    94,   130,   279,   131,    88,    89,    90,   280,   132,
      86,   133,   134,   135,   136,   137,   138,   139,   140,   141,
     142,    95,    96,   124,    82,    97,   169,    53,    98,    99,
     100,   298,     3,   247,   143,   101,   302,    73,   144,   305,
     240,    55,     0,     4,     5,     6,     7,     8,    91,     9,
      10,    11,    12,    13,    14,    15,    16,     0,    92,     0,
       0,    93,    94,   227,     0,   131,    88,    89,    90,     0,
     132,     0,   133,   134,   135,   136,   137,   138,   139,   140,
     141,   142,    95,    96,     0,     0,    97,     0,     0,    98,
      99,   100,     0,     0,     0,   143,   101,     0,    73,   239,
       0,     0,     0,     0,     0,     0,     0,     0,     0,    91,
      87,    88,    89,    90,     0,     0,     0,     0,     0,    92,
       0,     0,    93,    94,   227,     0,   131,    88,    89,    90,
       0,   132,     0,   133,   134,   135,   136,   137,   138,   139,
     140,   141,   142,    95,    96,     0,     0,    97,     0,     0,
      98,    99,   100,     0,    91,     0,   143,   101,     0,    73,
     241,     0,     0,     0,    92,     0,     0,    93,    94,     0,
      91,    87,    88,    89,    90,     0,     0,     0,     0,     0,
      92,     0,     0,    93,    94,     0,     0,     0,    95,    96,
       0,     0,    97,     0,     0,    98,    99,   100,     0,     0,
       0,     0,   101,     0,    95,    96,     0,   303,    97,     0,
       0,    98,    99,   100,     0,    91,     0,   143,   101,     0,
      73,   296,     0,     0,     0,    92,     0,     0,    93,    94,
     227,     0,   131,    88,    89,    90,     0,   132,     0,   133,
     134,   135,   136,   137,   138,   139,   140,   141,   142,    95,
      96,     1,     0,    97,     0,     0,    98,    99,   100,     0,
       0,     0,     0,   101,     0,     0,     0,     0,   326,     0,
       0,     0,     0,     0,     0,     0,    91,     0,     0,     0,
       0,     3,     0,     0,     0,     0,    92,     0,     0,    93,
      94,     0,     4,     5,     6,     7,     8,     0,     9,    10,
      11,    12,    13,    14,    15,    16,     0,     1,     0,     0,
      95,    96,     0,     0,    97,     0,    63,    98,    99,   100,
       0,     0,     0,   143,   101,     0,    73,     0,     0,     0,
       0,    54,     1,     0,     2,     0,     0,     3,     0,     0,
       0,     0,     0,   -90,   -90,     0,     0,  -127,     4,     5,
       6,     7,     8,     0,     9,    10,    11,    12,    13,    14,
      15,    16,     3,     0,     0,    87,    88,    89,    90,     0,
       0,     0,     0,     4,     5,     6,     7,     8,     3,     9,
      10,    11,    12,    13,    14,    15,    16,     1,     0,     2,
       0,     6,     7,     0,     0,     9,    10,    11,    12,    13,
      14,    15,    16,  -127,    87,    88,    89,    90,     0,    91,
       0,     0,     0,     0,     0,     0,     0,     3,     0,    92,
       0,    17,    93,    94,     0,     0,    18,     0,     4,     5,
       6,     7,     8,     0,     9,    10,    11,    12,    13,    14,
      15,    16,     0,    95,    96,   219,     0,    97,    91,     0,
      98,    99,   100,     0,     0,     0,     0,   101,    92,   102,
     309,    93,    94,    87,    88,    89,    90,     0,     0,     0,
       0,     0,     0,     0,     0,     0,    17,     0,     0,     0,
       0,    18,    95,    96,     0,     0,    97,     0,     0,    98,
      99,   100,   297,     0,     0,     0,   101,   257,     0,     0,
      87,    88,    89,    90,     0,     0,     0,    91,     0,     0,
       0,     0,     0,     0,     0,     0,     3,    92,     0,     0,
      93,    94,     0,    87,    88,    89,    90,     4,     5,     6,
       7,     8,     0,     9,    10,    11,    12,    13,    14,    15,
      16,    95,    96,     0,    91,    97,     0,     0,    98,    99,
     100,     3,     0,     0,    92,   101,   331,    93,    94,    87,
      88,    89,    90,     0,     6,     7,     0,    91,     9,    10,
      11,    12,    13,    14,    15,    16,     0,    92,    95,    96,
      93,    94,    97,     0,     0,    98,    99,   100,     0,     0,
       0,   235,   101,     0,     0,    87,    88,    89,    90,     0,
       0,    95,    96,    91,     0,    97,     0,     0,    98,    99,
     100,     3,     0,    92,     0,   101,    93,    94,    87,    88,
      89,    90,     4,     5,     6,     7,     8,     0,     9,    10,
      11,    12,    13,    14,    15,    16,    42,    95,    96,    91,
       0,    97,     0,     0,    98,    99,   100,     3,     0,    92,
     143,   101,    93,    94,    87,    88,    89,    90,     0,     0,
       6,     7,    91,     0,     9,    10,    11,    12,    13,    14,
      15,    16,    92,    95,    96,    93,    94,    97,     0,     0,
      98,    99,   100,     0,     0,     0,     0,   101,     0,     0,
       0,     0,     0,     0,     0,     0,    95,    96,    91,     0,
      97,     0,     3,    98,    99,   100,     0,     0,    92,     0,
     170,    93,    94,     4,     5,     6,     7,     8,     0,     9,
      10,    11,    12,    13,    14,    15,    16,     0,     0,     0,
       0,     0,    95,    96,     0,     0,    97,     0,     0,    98,
      99,   100,     0,     0,     0,     0,   172,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       3,    17,     0,     0,     0,     0,   249,   300,     0,     0,
     250,     4,     5,     6,     7,     8,     3,     9,    10,    11,
      12,    13,    14,    15,    16,     0,     0,     4,     5,     6,
       7,     8,     3,     9,    10,    11,    12,    13,    14,    15,
      16,     0,     0,     4,     5,     6,     7,     8,     0,     9,
      10,    11,    12,    13,    14,    15,    16,     0,     0,     0,
       0,     0,     0,     0,     0,   157,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   324
};

static const yytype_int16 yycheck[] =
{
       0,    17,    63,    83,   101,   137,   102,   107,     3,    46,
       4,     0,   249,    18,    68,    20,     3,     3,   225,    69,
       3,    21,    22,    94,    49,    40,    93,     3,    80,    29,
      67,    68,    69,    93,   135,    93,    96,   104,    40,    64,
      29,   102,   100,    48,    44,   142,    90,   101,    50,    51,
     151,    76,    97,   105,    60,    61,    61,   137,    73,     3,
      93,    50,    90,    65,   101,    98,    71,    95,    97,   306,
      96,    99,    93,   170,   124,   172,    65,    98,    78,   286,
      83,    95,    90,    91,    92,    99,   183,   124,    91,    95,
      93,    94,    93,    99,     3,   101,   102,    98,   123,   199,
     200,   201,    97,   100,   107,    93,   100,    90,    96,    95,
      97,    94,    95,    95,    90,    66,   170,    99,   250,    95,
     217,   182,   223,    93,    31,    93,    96,   224,    96,   226,
     231,    95,   229,   170,   137,    99,   197,    44,    45,   240,
      97,    48,    49,    50,    51,    52,    53,    54,    55,    64,
      65,    93,    94,   158,   254,   206,   207,   208,   209,   255,
     176,   150,    93,    93,    93,    96,    96,    96,    88,    89,
     250,    86,    87,    66,    93,   307,   237,    96,     3,     4,
       5,     6,    77,    78,    62,    63,    82,    93,    94,    83,
     291,    98,    93,    94,   255,    84,   199,   200,   201,   202,
     203,   204,   205,   206,   207,   208,   209,   210,   211,   212,
     213,   214,   215,   216,   315,   220,   317,    79,   319,   316,
      94,   318,    47,    93,    94,   202,   203,   307,   104,    95,
     331,    95,    57,   249,   314,    60,    61,   338,    95,   340,
      95,   204,   205,   210,   211,   245,   104,   250,    94,   249,
     311,   254,    94,     3,    93,    96,    81,    82,     3,    96,
      85,     3,     3,    88,    89,    90,    94,    11,   104,    96,
      95,     1,    97,     3,     4,     5,     6,    94,     8,    95,
      10,    11,    12,    13,    14,    15,    16,    17,    18,    19,
      66,    67,    68,    69,    70,    71,    72,    73,    74,    75,
      76,    31,    96,    96,   307,   100,   306,    96,   100,     9,
      94,   314,    42,    43,    44,    45,    46,    47,    48,    49,
      50,    51,    52,    53,    54,    55,   212,    57,   213,   216,
      60,    61,     1,   214,     3,     4,     5,     6,   215,     8,
      61,    10,    11,    12,    13,    14,    15,    16,    17,    18,
      19,    81,    82,    67,    56,    85,    84,    28,    88,    89,
      90,   245,    31,   170,    94,    95,   249,    97,    98,   251,
     150,    29,    -1,    42,    43,    44,    45,    46,    47,    48,
      49,    50,    51,    52,    53,    54,    55,    -1,    57,    -1,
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
      -1,    -1,    -1,    -1,    -1,    -1,    47,    -1,    -1,    -1,
      -1,    31,    -1,    -1,    -1,    -1,    57,    -1,    -1,    60,
      61,    -1,    42,    43,    44,    45,    46,    -1,    48,    49,
      50,    51,    52,    53,    54,    55,    -1,     1,    -1,    -1,
      81,    82,    -1,    -1,    85,    -1,    66,    88,    89,    90,
      -1,    -1,    -1,    94,    95,    -1,    97,    -1,    -1,    -1,
      -1,     0,     1,    -1,     3,    -1,    -1,    31,    -1,    -1,
      -1,    -1,    -1,    93,    94,    -1,    -1,    97,    42,    43,
      44,    45,    46,    -1,    48,    49,    50,    51,    52,    53,
      54,    55,    31,    -1,    -1,     3,     4,     5,     6,    -1,
      -1,    -1,    -1,    42,    43,    44,    45,    46,    31,    48,
      49,    50,    51,    52,    53,    54,    55,     1,    -1,     3,
      -1,    44,    45,    -1,    -1,    48,    49,    50,    51,    52,
      53,    54,    55,    97,     3,     4,     5,     6,    -1,    47,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    31,    -1,    57,
      -1,    90,    60,    61,    -1,    -1,    95,    -1,    42,    43,
      44,    45,    46,    -1,    48,    49,    50,    51,    52,    53,
      54,    55,    -1,    81,    82,    98,    -1,    85,    47,    -1,
      88,    89,    90,    -1,    -1,    -1,    -1,    95,    57,    97,
      98,    60,    61,     3,     4,     5,     6,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    90,    -1,    -1,    -1,
      -1,    95,    81,    82,    -1,    -1,    85,    -1,    -1,    88,
      89,    90,     7,    -1,    -1,    -1,    95,    96,    -1,    -1,
       3,     4,     5,     6,    -1,    -1,    -1,    47,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    31,    57,    -1,    -1,
      60,    61,    -1,     3,     4,     5,     6,    42,    43,    44,
      45,    46,    -1,    48,    49,    50,    51,    52,    53,    54,
      55,    81,    82,    -1,    47,    85,    -1,    -1,    88,    89,
      90,    31,    -1,    -1,    57,    95,    96,    60,    61,     3,
       4,     5,     6,    -1,    44,    45,    -1,    47,    48,    49,
      50,    51,    52,    53,    54,    55,    -1,    57,    81,    82,
      60,    61,    85,    -1,    -1,    88,    89,    90,    -1,    -1,
      -1,    94,    95,    -1,    -1,     3,     4,     5,     6,    -1,
      -1,    81,    82,    47,    -1,    85,    -1,    -1,    88,    89,
      90,    31,    -1,    57,    -1,    95,    60,    61,     3,     4,
       5,     6,    42,    43,    44,    45,    46,    -1,    48,    49,
      50,    51,    52,    53,    54,    55,    56,    81,    82,    47,
      -1,    85,    -1,    -1,    88,    89,    90,    31,    -1,    57,
      94,    95,    60,    61,     3,     4,     5,     6,    -1,    -1,
      44,    45,    47,    -1,    48,    49,    50,    51,    52,    53,
      54,    55,    57,    81,    82,    60,    61,    85,    -1,    -1,
      88,    89,    90,    -1,    -1,    -1,    -1,    95,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    81,    82,    47,    -1,
      85,    -1,    31,    88,    89,    90,    -1,    -1,    57,    -1,
      95,    60,    61,    42,    43,    44,    45,    46,    -1,    48,
      49,    50,    51,    52,    53,    54,    55,    -1,    -1,    -1,
      -1,    -1,    81,    82,    -1,    -1,    85,    -1,    -1,    88,
      89,    90,    -1,    -1,    -1,    -1,    95,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      31,    90,    -1,    -1,    -1,    -1,    95,    96,    -1,    -1,
      99,    42,    43,    44,    45,    46,    31,    48,    49,    50,
      51,    52,    53,    54,    55,    -1,    -1,    42,    43,    44,
      45,    46,    31,    48,    49,    50,    51,    52,    53,    54,
      55,    -1,    -1,    42,    43,    44,    45,    46,    -1,    48,
      49,    50,    51,    52,    53,    54,    55,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    96,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    96
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_uint8 yystos[] =
{
       0,     1,     3,    31,    42,    43,    44,    45,    46,    48,
      49,    50,    51,    52,    53,    54,    55,    90,    95,   131,
     132,   135,   136,   138,   139,   144,   147,   149,   150,   169,
     170,   171,    94,     3,    97,   150,   147,    94,   133,   134,
     147,   132,    56,   132,   137,     3,    97,   131,   132,   148,
     163,    95,    99,   149,     0,   170,    97,     3,   145,   146,
      96,    93,    94,    66,   148,   163,   132,    97,   136,   140,
     141,   142,   147,    97,   162,   131,   148,     3,   148,   154,
       4,   100,   145,    66,    93,    98,   134,     3,     4,     5,
       6,    47,    57,    60,    61,    81,    82,    85,    88,    89,
      90,    95,    97,   109,   110,   111,   113,   114,   115,   116,
     117,   118,   119,   120,   121,   122,   123,   124,   125,   126,
     127,   158,   162,   148,   140,   142,    98,   141,   143,   147,
       1,     3,     8,    10,    11,    12,    13,    14,    15,    16,
      17,    18,    19,    94,    98,   127,   129,   160,   161,   162,
     163,   164,   165,   166,   167,   168,   162,    96,   132,   151,
     152,   153,    93,    96,   100,    98,   113,   126,   130,   146,
      95,   113,    95,   113,   113,   129,   142,   155,   158,   159,
      60,    61,    95,    99,   101,   102,    66,    67,    68,    69,
      70,    71,    72,    73,    74,    75,    76,   128,   115,    90,
      91,    92,    88,    89,    77,    78,    64,    65,    86,    87,
      62,    63,    82,    84,    83,    79,    80,   105,   162,    98,
      93,    94,    94,   104,    95,    95,    95,     1,   160,    95,
     130,   104,    94,    94,     3,    94,   129,    93,    94,    98,
     164,    98,   160,   147,    96,    93,     3,   155,    96,    95,
      99,   150,   156,   157,    96,    93,    98,    96,   112,   127,
     129,     3,     3,   127,   115,   115,   115,   116,   116,   117,
     117,   118,   118,   118,   118,   119,   119,   120,   121,   122,
     123,   124,   129,   147,   160,   129,   165,   129,    94,    11,
     129,   104,   160,    94,    94,   127,    98,     7,   153,    96,
      96,   151,   156,   100,   130,   157,    95,    99,   115,    98,
     158,    93,    96,   100,   104,    96,   165,    96,    95,    96,
     160,    96,    96,   100,    96,   151,   100,   130,   127,   126,
     160,    96,   129,   160,   129,   160,    96,   100,     9,   160,
      96,    96,   160,   160,    94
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
     144,   145,   145,   146,   146,   147,   147,   148,   149,   149,
     149,   149,   149,   149,   149,   150,   150,   151,   151,   152,
     152,   153,   153,   154,   154,   155,   155,   156,   156,   156,
     157,   157,   157,   157,   157,   157,   157,   157,   157,   158,
     158,   158,   159,   159,   160,   160,   160,   160,   160,   160,
     160,   161,   161,   161,   162,   162,   162,   162,   163,   163,
     164,   164,   165,   165,   166,   166,   166,   167,   167,   167,
     167,   168,   168,   168,   168,   168,   169,   169,   170,   170,
     171,   171,   171,   171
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
       1,     1,     2,     3,     2,     1,     1,     3,     5,     4,
       2,     1,     3,     1,     3,     2,     1,     0,     1,     3,
       4,     3,     5,     4,     4,     1,     2,     1,     3,     1,
       3,     2,     1,     1,     3,     1,     2,     1,     1,     2,
       3,     2,     3,     3,     4,     2,     3,     3,     4,     1,
       3,     4,     1,     3,     1,     1,     1,     1,     1,     1,
       2,     3,     4,     3,     2,     3,     3,     4,     1,     2,
       1,     2,     1,     2,     5,     7,     5,     5,     7,     6,
       7,     3,     2,     2,     2,     3,     1,     2,     1,     1,
       5,     4,     4,     3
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
#line 285 "src/parser.y"
                         { isStatic = 1; }
#line 1976 "src/parser.tab.c"
    break;

  case 95: /* type_specifier: TYPE_VOID  */
#line 289 "src/parser.y"
                { currentType = new Type();  currentType->isPrimitive = true; currentType->primitiveType = VOID_T; typeSet.insert(currentType);}
#line 1982 "src/parser.tab.c"
    break;

  case 96: /* type_specifier: TYPE_BOOL  */
#line 290 "src/parser.y"
                { currentType = new Type();  currentType->isPrimitive = true; currentType->primitiveType = BOOL_T; typeSet.insert(currentType);}
#line 1988 "src/parser.tab.c"
    break;

  case 97: /* type_specifier: TYPE_CHAR  */
#line 291 "src/parser.y"
                { currentType = new Type();  currentType->isPrimitive = true; currentType->primitiveType = CHAR_T; typeSet.insert(currentType);}
#line 1994 "src/parser.tab.c"
    break;

  case 98: /* type_specifier: TYPE_DOUBLE  */
#line 292 "src/parser.y"
                  { currentType = new Type();  currentType->isPrimitive = true; currentType->primitiveType = DOUBLE_T; typeSet.insert(currentType); }
#line 2000 "src/parser.tab.c"
    break;

  case 99: /* type_specifier: TYPE_FLOAT  */
#line 293 "src/parser.y"
                 { currentType = new Type();  currentType->isPrimitive = true; currentType->primitiveType = FLOAT_T; typeSet.insert(currentType); }
#line 2006 "src/parser.tab.c"
    break;

  case 100: /* type_specifier: TYPE_INT  */
#line 294 "src/parser.y"
               { currentType = new Type();  currentType->isPrimitive = true; currentType->primitiveType = INT_T; typeSet.insert(currentType); }
#line 2012 "src/parser.tab.c"
    break;

  case 101: /* type_specifier: TYPE_LONG  */
#line 295 "src/parser.y"
                { currentType = new Type();  currentType->isPrimitive = true; currentType->primitiveType = LONG_T; typeSet.insert(currentType);}
#line 2018 "src/parser.tab.c"
    break;

  case 102: /* type_specifier: TYPE_SHORT  */
#line 296 "src/parser.y"
                 { currentType = new Type();  currentType->isPrimitive = true; currentType->primitiveType = SHORT_T; typeSet.insert(currentType); }
#line 2024 "src/parser.tab.c"
    break;

  case 105: /* unsigned_specifier: TYPE_UNSIGNED  */
#line 302 "src/parser.y"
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
#line 2048 "src/parser.tab.c"
    break;

  case 106: /* struct_or_union_specifier: struct_or_union IDENTIFIER LEFT_BRACE struct_declaration_list RIGHT_BRACE  */
#line 330 "src/parser.y"
                                                                                {
        if (currentTable->structs.find((yyvsp[-3].symbol)->id) != currentTable->structs.end() || currentTable->structs[(yyvsp[-3].symbol)->id]->isDefined) {
            yyerror(("Redefinition of struct/union: " + string((yyvsp[-3].symbol)->id)).c_str());
            parse_errors++;
        } else {
            currentTable->structs[(yyvsp[-3].symbol)->id] = currentType;
        }
    }
#line 2061 "src/parser.tab.c"
    break;

  case 108: /* struct_or_union_specifier: struct_or_union IDENTIFIER  */
#line 339 "src/parser.y"
                                 {
        if (currentTable->structs.find((yyvsp[0].symbol)->id) == currentTable->structs.end()) {
            currentTable->structs[(yyvsp[0].symbol)->id] = currentType;
        } else {
            currentType = currentTable->structs[(yyvsp[0].symbol)->id];
        }
    }
#line 2073 "src/parser.tab.c"
    break;

  case 109: /* struct_or_union: KEYWORD_STRUCT  */
#line 349 "src/parser.y"
                     { currentType = new Type(); currentType->isPrimitive = false; currentType->isStruct = true; currentType->isDefined = false; typeSet.insert(currentType); }
#line 2079 "src/parser.tab.c"
    break;

  case 116: /* struct_declarator_list: declarator  */
#line 368 "src/parser.y"
                     {
        if (currentType->structMembers.find((yyvsp[0].symbol)->id) != currentType->structMembers.end()) {
            yyerror(("Redefinition of member in struct: " + (yyvsp[0].symbol)->id).c_str());
            parse_errors++;
        }
        currentType->structMembers[(yyvsp[0].symbol)->id] = (yyvsp[0].symbol)->symbolType;
    }
#line 2091 "src/parser.tab.c"
    break;

  case 125: /* declarator: pointer direct_declarator  */
#line 395 "src/parser.y"
                                    {
        (yyval.symbol) = (yyvsp[0].symbol);
    }
#line 2099 "src/parser.tab.c"
    break;

  case 126: /* declarator: direct_declarator  */
#line 398 "src/parser.y"
                        {
        (yyval.symbol) = (yyvsp[0].symbol);
    }
#line 2107 "src/parser.tab.c"
    break;

  case 127: /* change_table: %empty  */
#line 404 "src/parser.y"
             {
        SymbolTable* temp;
        if (currentSymbol->nestedTable == nullptr) {
            temp = new SymbolTable((currentSymbol->id + "_symbol_table").c_str());
        } else {
            temp = currentSymbol->nestedTable;
        }
        temp->parent = currentTable;
        currentSymbol->nestedTable = temp;
        switchTable(currentSymbol->nestedTable);
    }
#line 2123 "src/parser.tab.c"
    break;

  case 128: /* direct_declarator: IDENTIFIER  */
#line 418 "src/parser.y"
                 {
        if (!currentTable->findForRedeclaration((yyvsp[0].symbol)->id)) {
            (yyvsp[0].symbol) = currentTable->findAndAdd((yyvsp[0].symbol)->id);
        } else {
            yyerror(("Redefinition of variable '" + string((yyvsp[0].symbol)->id) + "'").c_str());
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
#line 2145 "src/parser.tab.c"
    break;

  case 130: /* direct_declarator: direct_declarator LEFT_BRACKET NUMBER_INT RIGHT_BRACKET  */
#line 436 "src/parser.y"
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
#line 2161 "src/parser.tab.c"
    break;

  case 131: /* direct_declarator: direct_declarator LEFT_BRACKET RIGHT_BRACKET  */
#line 447 "src/parser.y"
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
#line 2177 "src/parser.tab.c"
    break;

  case 132: /* direct_declarator: direct_declarator LEFT_PAREN change_table parameter_type_list RIGHT_PAREN  */
#line 458 "src/parser.y"
                                                                                {
        Type* temp = new Type();
        temp->isPrimitive = false;
        temp->baseType = (yyvsp[-4].symbol)->symbolType;
        temp->isFunction = true;
        temp->argTypes = *((yyvsp[-1].paramTypes)); // safe line
        (yyvsp[-4].symbol)->symbolType = temp;
        typeSet.insert((yyvsp[-4].symbol)->symbolType);

        switchTable(currentTable->parent);
        (yyval.symbol) = (yyvsp[-4].symbol);
        currentSymbol = (yyval.symbol);
    }
#line 2195 "src/parser.tab.c"
    break;

  case 133: /* direct_declarator: direct_declarator LEFT_PAREN identifier_list RIGHT_PAREN  */
#line 471 "src/parser.y"
                                                               {}
#line 2201 "src/parser.tab.c"
    break;

  case 134: /* direct_declarator: direct_declarator LEFT_PAREN change_table RIGHT_PAREN  */
#line 472 "src/parser.y"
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
#line 2218 "src/parser.tab.c"
    break;

  case 135: /* pointer: MULTIPLY_OP  */
#line 487 "src/parser.y"
                      { 
        Type* temp = new Type();
        temp->isPrimitive = false;
        temp->baseType = currentType;
        temp->isPointer = true;
        currentType = temp;
        typeSet.insert(currentType);
    }
#line 2231 "src/parser.tab.c"
    break;

  case 136: /* pointer: MULTIPLY_OP pointer  */
#line 495 "src/parser.y"
                              {
        Type* temp = new Type();
        temp->isPrimitive = false;
        temp->baseType = currentType;
        temp->isPointer = true;
        currentType = temp;
        typeSet.insert(currentType);
    }
#line 2244 "src/parser.tab.c"
    break;

  case 139: /* parameter_list: parameter_declaration  */
#line 511 "src/parser.y"
                            {
        vector<Type*>* temp = new vector<Type*>();
        temp->push_back((yyvsp[0].symbol)->symbolType);
        (yyval.paramTypes) = temp;
    }
#line 2254 "src/parser.tab.c"
    break;

  case 140: /* parameter_list: parameter_list COMMA parameter_declaration  */
#line 516 "src/parser.y"
                                                 {
        vector<Type*>* temp = (yyvsp[-2].paramTypes);
        temp->push_back((yyvsp[0].symbol)->symbolType);
        (yyval.paramTypes) = temp;
    }
#line 2264 "src/parser.tab.c"
    break;

  case 141: /* parameter_declaration: declaration_specifiers declarator  */
#line 524 "src/parser.y"
                                        {
        (yyval.symbol) = (yyvsp[0].symbol);
    }
#line 2272 "src/parser.tab.c"
    break;

  case 200: /* function_definition: declaration_specifiers declarator declaration_list change_table compound_statement  */
#line 639 "src/parser.y"
                                                                                         {
        switchTable(currentTable->parent);
    }
#line 2280 "src/parser.tab.c"
    break;

  case 201: /* function_definition: declaration_specifiers declarator change_table compound_statement  */
#line 642 "src/parser.y"
                                                                        {
        switchTable(currentTable->parent);
    }
#line 2288 "src/parser.tab.c"
    break;

  case 202: /* function_definition: declarator declaration_list change_table compound_statement  */
#line 645 "src/parser.y"
                                                                  {
        switchTable(currentTable->parent);
    }
#line 2296 "src/parser.tab.c"
    break;

  case 203: /* function_definition: declarator change_table compound_statement  */
#line 648 "src/parser.y"
                                                 {
        switchTable(currentTable->parent);
    }
#line 2304 "src/parser.tab.c"
    break;


#line 2308 "src/parser.tab.c"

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

#line 653 "src/parser.y"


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
