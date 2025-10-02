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
  YYSYMBOL_CHAR_LITERAL = 4,               /* CHAR_LITERAL  */
  YYSYMBOL_STRING_LITERAL = 5,             /* STRING_LITERAL  */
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
  YYSYMBOL_YYACCEPT = 123,                 /* $accept  */
  YYSYMBOL_primary_expression = 124,       /* primary_expression  */
  YYSYMBOL_postfix_expression = 125,       /* postfix_expression  */
  YYSYMBOL_argument_expression_list = 126, /* argument_expression_list  */
  YYSYMBOL_unary_expression = 127,         /* unary_expression  */
  YYSYMBOL_unary_operator = 128,           /* unary_operator  */
  YYSYMBOL_cast_expression = 129,          /* cast_expression  */
  YYSYMBOL_multiplicative_expression = 130, /* multiplicative_expression  */
  YYSYMBOL_additive_expression = 131,      /* additive_expression  */
  YYSYMBOL_shift_expression = 132,         /* shift_expression  */
  YYSYMBOL_relational_expression = 133,    /* relational_expression  */
  YYSYMBOL_equality_expression = 134,      /* equality_expression  */
  YYSYMBOL_and_expression = 135,           /* and_expression  */
  YYSYMBOL_exclusive_or_expression = 136,  /* exclusive_or_expression  */
  YYSYMBOL_inclusive_or_expression = 137,  /* inclusive_or_expression  */
  YYSYMBOL_logical_and_expression = 138,   /* logical_and_expression  */
  YYSYMBOL_logical_or_expression = 139,    /* logical_or_expression  */
  YYSYMBOL_conditional_expression = 140,   /* conditional_expression  */
  YYSYMBOL_assignment_expression = 141,    /* assignment_expression  */
  YYSYMBOL_assignment_operator = 142,      /* assignment_operator  */
  YYSYMBOL_expression = 143,               /* expression  */
  YYSYMBOL_constant_expression = 144,      /* constant_expression  */
  YYSYMBOL_declaration = 145,              /* declaration  */
  YYSYMBOL_declaration_specifiers = 146,   /* declaration_specifiers  */
  YYSYMBOL_init_declarator_list = 147,     /* init_declarator_list  */
  YYSYMBOL_init_declarator = 148,          /* init_declarator  */
  YYSYMBOL_storage_class_specifier = 149,  /* storage_class_specifier  */
  YYSYMBOL_type_specifier = 150,           /* type_specifier  */
  YYSYMBOL_struct_or_union_specifier = 151, /* struct_or_union_specifier  */
  YYSYMBOL_struct_or_union = 152,          /* struct_or_union  */
  YYSYMBOL_struct_declaration_list = 153,  /* struct_declaration_list  */
  YYSYMBOL_struct_declaration = 154,       /* struct_declaration  */
  YYSYMBOL_specifier_qualifier_list = 155, /* specifier_qualifier_list  */
  YYSYMBOL_struct_declarator_list = 156,   /* struct_declarator_list  */
  YYSYMBOL_struct_declarator = 157,        /* struct_declarator  */
  YYSYMBOL_enum_specifier = 158,           /* enum_specifier  */
  YYSYMBOL_enumerator_list = 159,          /* enumerator_list  */
  YYSYMBOL_enumerator = 160,               /* enumerator  */
  YYSYMBOL_type_qualifier = 161,           /* type_qualifier  */
  YYSYMBOL_declarator = 162,               /* declarator  */
  YYSYMBOL_direct_declarator = 163,        /* direct_declarator  */
  YYSYMBOL_pointer = 164,                  /* pointer  */
  YYSYMBOL_type_qualifier_list = 165,      /* type_qualifier_list  */
  YYSYMBOL_parameter_type_list = 166,      /* parameter_type_list  */
  YYSYMBOL_parameter_list = 167,           /* parameter_list  */
  YYSYMBOL_parameter_declaration = 168,    /* parameter_declaration  */
  YYSYMBOL_identifier_list = 169,          /* identifier_list  */
  YYSYMBOL_type_name = 170,                /* type_name  */
  YYSYMBOL_abstract_declarator = 171,      /* abstract_declarator  */
  YYSYMBOL_direct_abstract_declarator = 172, /* direct_abstract_declarator  */
  YYSYMBOL_initializer = 173,              /* initializer  */
  YYSYMBOL_initializer_list = 174,         /* initializer_list  */
  YYSYMBOL_statement = 175,                /* statement  */
  YYSYMBOL_labeled_statement = 176,        /* labeled_statement  */
  YYSYMBOL_compound_statement = 177,       /* compound_statement  */
  YYSYMBOL_declaration_list = 178,         /* declaration_list  */
  YYSYMBOL_statement_list = 179,           /* statement_list  */
  YYSYMBOL_expression_statement = 180,     /* expression_statement  */
  YYSYMBOL_selection_statement = 181,      /* selection_statement  */
  YYSYMBOL_iteration_statement = 182,      /* iteration_statement  */
  YYSYMBOL_jump_statement = 183,           /* jump_statement  */
  YYSYMBOL_translation_unit = 184,         /* translation_unit  */
  YYSYMBOL_external_declaration = 185,     /* external_declaration  */
  YYSYMBOL_function_definition = 186       /* function_definition  */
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
#define YYFINAL  61
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   1663

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  123
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  64
/* YYNRULES -- Number of rules.  */
#define YYNRULES  217
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  358

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   377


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
     105,   106,   107,   108,   109,   110,   111,   112,   113,   114,
     115,   116,   117,   118,   119,   120,   121,   122
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_int16 yyrline[] =
{
       0,   127,   127,   128,   129,   130,   131,   132,   133,   134,
     138,   139,   140,   141,   142,   143,   144,   145,   149,   150,
     154,   155,   156,   157,   158,   159,   163,   164,   165,   166,
     167,   168,   172,   173,   177,   178,   179,   180,   184,   185,
     186,   190,   191,   192,   196,   197,   198,   199,   200,   204,
     205,   206,   210,   211,   215,   216,   220,   221,   225,   226,
     230,   231,   235,   236,   240,   241,   245,   246,   247,   248,
     249,   250,   251,   252,   253,   254,   255,   259,   260,   264,
     268,   271,   299,   303,   304,   305,   306,   307,   308,   312,
     313,   320,   321,   325,   326,   327,   331,   332,   333,   334,
     335,   336,   337,   338,   339,   340,   341,   342,   343,   347,
     350,   351,   357,   358,   362,   363,   367,   371,   372,   373,
     374,   378,   379,   383,   384,   385,   389,   392,   393,   399,
     400,   404,   405,   409,   410,   414,   415,   419,   420,   421,
     428,   435,   436,   437,   441,   442,   443,   444,   448,   449,
     453,   454,   458,   459,   463,   464,   465,   469,   470,   474,
     475,   479,   480,   481,   485,   486,   487,   488,   489,   490,
     491,   492,   493,   497,   498,   499,   503,   504,   508,   509,
     510,   511,   512,   513,   514,   518,   519,   520,   524,   525,
     526,   527,   531,   532,   536,   537,   541,   542,   546,   547,
     548,   552,   553,   554,   555,   559,   560,   561,   562,   563,
     567,   568,   572,   573,   577,   578,   579,   580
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
  "CHAR_LITERAL", "STRING_LITERAL", "ELLIPSIS", "ARGC", "ARGV",
  "KEYWORD_IF", "KEYWORD_ELSE", "KEYWORD_FOR", "KEYWORD_WHILE",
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
  "NUMBER_INT", "UNMATCHED_CHAR", "UNMATCHED_STRING", "INCREMENT_OP",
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
  "TOKEN_UNKNOWN", "$accept", "primary_expression", "postfix_expression",
  "argument_expression_list", "unary_expression", "unary_operator",
  "cast_expression", "multiplicative_expression", "additive_expression",
  "shift_expression", "relational_expression", "equality_expression",
  "and_expression", "exclusive_or_expression", "inclusive_or_expression",
  "logical_and_expression", "logical_or_expression",
  "conditional_expression", "assignment_expression", "assignment_operator",
  "expression", "constant_expression", "declaration",
  "declaration_specifiers", "init_declarator_list", "init_declarator",
  "storage_class_specifier", "type_specifier", "struct_or_union_specifier",
  "struct_or_union", "struct_declaration_list", "struct_declaration",
  "specifier_qualifier_list", "struct_declarator_list",
  "struct_declarator", "enum_specifier", "enumerator_list", "enumerator",
  "type_qualifier", "declarator", "direct_declarator", "pointer",
  "type_qualifier_list", "parameter_type_list", "parameter_list",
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

#define YYPACT_NINF (-225)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-92)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
    1003,   -86,  -225,    12,  -225,  -225,  -225,  -225,  -225,  -225,
    -225,  -225,  -225,  -225,  -225,  -225,  -225,  -225,  -225,  -225,
    -225,     3,    41,  -225,    39,  1595,  1595,  -225,    14,  -225,
    1595,   925,   -45,     7,   951,  -225,  -225,  -225,   -67,    56,
    -225,  -225,     3,    -6,  -225,   -20,  -225,   761,  -225,  -225,
       1,   526,  -225,   301,  -225,    39,  -225,   925,  1092,   601,
     -45,  -225,  -225,    56,    34,   -21,  -225,  -225,  -225,  -225,
      41,  -225,  1022,  -225,   925,   526,   526,  1414,  -225,    24,
     526,    30,     4,  -225,  -225,    22,    25,    31,   783,    35,
    1287,    67,    43,    49,   208,  1213,  1298,  -225,  -225,  -225,
    -225,  1335,  1335,  -225,  -225,  -225,  -225,  -225,  -225,  -225,
    1176,  -225,  -225,   -38,   297,  1287,  -225,    85,    95,   113,
     -28,   155,   118,   123,   132,   130,   -64,  -225,  -225,   126,
    -225,  -225,  -225,   414,   527,  -225,  -225,  -225,  -225,   145,
    -225,  -225,  -225,  -225,    11,   127,   137,  -225,    45,  -225,
    -225,  -225,  -225,   125,   -17,  1287,    56,  -225,  -225,  1022,
    -225,  -225,  -225,  1474,  -225,  -225,  -225,  1287,   128,  -225,
     141,  -225,  -225,   783,  1287,  1224,  1287,   147,   250,  1287,
     149,   783,  -225,  -225,   160,  -225,   140,  1176,  -225,  1287,
    -225,  -225,    46,   -24,   153,  -225,  -225,  1073,  1287,   267,
     268,  -225,  -225,  -225,  -225,  -225,  -225,  -225,  -225,  -225,
    -225,  -225,  1287,  -225,  1287,  1287,  1287,  1287,  1287,  1287,
    1287,  1287,  1287,  1287,  1287,  1287,  1287,  1287,  1287,  1287,
    1287,  1287,  1287,  1287,  -225,  -225,   550,  -225,  -225,   853,
     638,  -225,    17,  -225,   -43,  -225,  1569,   269,  -225,  -225,
    -225,  -225,  -225,  -225,    42,  -225,  -225,    24,  -225,  1287,
    -225,    76,  1224,    92,  -225,   165,    99,   783,  -225,  -225,
    -225,   168,  -225,  1404,    23,  -225,  1287,  -225,   108,  -225,
     -51,  -225,  -225,  -225,  -225,  -225,  -225,    85,    85,    95,
      95,   113,   113,   113,   113,   -28,   -28,   155,   118,   123,
     132,   130,   -97,  -225,  -225,  -225,   169,   170,  -225,   163,
     -43,  1500,   675,  -225,  -225,  -225,   834,  -225,  -225,  -225,
     783,  1096,   783,  1287,   783,  -225,  -225,  -225,  1287,  -225,
    -225,  1287,  -225,  -225,  -225,  -225,   171,  -225,   172,  -225,
    -225,   274,   783,   109,  -225,   120,  -225,  -225,  -225,  -225,
    -225,   783,  -225,   783,   176,  -225,  -225,  -225
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_uint8 yydefact[] =
{
       0,     0,   137,     0,    95,    94,   133,   134,   112,   113,
      93,   102,    99,    98,   104,   103,   101,   100,    96,   105,
      97,   144,     0,   213,     0,    83,    85,   107,     0,   108,
      87,     0,   136,     0,     0,   210,   212,    82,   128,     0,
     148,   146,   145,     0,    80,     0,    89,     0,    84,    86,
     111,     0,    88,     0,   192,     0,   217,     0,     0,     0,
     135,     1,   211,     0,   131,     0,   129,   149,   147,   138,
       0,    81,     0,   215,     0,     0,   118,     0,   114,     0,
     120,     0,     2,     3,     8,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     4,     7,     5,
       6,     0,     0,    30,    26,    31,    28,    29,    27,   196,
       0,   188,    10,    20,    32,     0,    34,    38,    41,    44,
      49,    52,    54,    56,    58,    60,    62,    64,    77,     0,
     194,   178,   179,     0,     0,   180,   181,   182,   183,    91,
     193,   216,   157,   143,   156,     0,   150,   152,     0,     2,
     140,    32,    79,     0,     0,     0,     0,   127,    90,     0,
     173,    92,   214,     0,   117,   110,   115,     0,     0,   121,
     123,   119,    82,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   207,   206,     0,   208,     0,     0,    24,     0,
      21,    22,     0,   159,     0,    16,    17,     0,     0,     0,
       0,    66,    67,    68,    69,    70,    71,    72,    73,    74,
      75,    76,     0,    23,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   197,   190,     0,   189,   195,     0,
       0,   154,   161,   155,   162,   141,     0,     0,   142,   139,
     126,   132,   130,   176,     0,   109,   124,     0,   116,     0,
     185,     0,     0,     0,   184,     0,     0,     0,   187,   205,
     209,     0,     9,     0,   161,   160,     0,    12,     0,    18,
       0,    14,    15,    65,    35,    36,    37,    39,    40,    42,
      43,    47,    48,    45,    46,    50,    51,    53,    55,    57,
      59,    61,     0,    78,   191,   169,     0,     0,   165,     0,
     163,     0,     0,   151,   153,   158,     0,   174,   122,   125,
       0,     0,     0,     0,     0,   186,    25,    33,     0,    13,
      11,     0,   170,   164,   166,   171,     0,   167,     0,   175,
     177,   198,     0,     0,   201,     0,   200,    19,    63,   172,
     168,     0,   203,     0,     0,   199,   204,   202
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
    -225,  -225,  -225,  -225,   -55,  -225,   -96,    33,    47,   -27,
      27,    59,    60,    61,    63,    58,  -225,   -57,   -19,  -225,
     -94,   -58,     9,     0,  -225,   221,  -225,    26,  -225,  -225,
     220,   -56,   -40,  -225,    44,  -225,   233,   142,   167,   -16,
     -30,   -14,  -225,   -53,  -225,    53,  -225,   116,  -131,  -224,
    -135,  -225,   -59,  -225,    37,     8,   174,  -163,  -225,  -225,
    -225,  -225,   266,  -225
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int16 yydefgoto[] =
{
       0,   112,   113,   278,   114,   115,   116,   117,   118,   119,
     120,   121,   122,   123,   124,   125,   126,   127,   128,   212,
     129,   153,    54,    55,    45,    46,    25,    26,    27,    28,
      77,    78,    79,   168,   169,    29,    65,    66,    30,    31,
      32,    33,    42,   306,   146,   147,   148,   194,   307,   244,
     161,   254,   130,   131,   132,    57,   134,   135,   136,   137,
     138,    34,    35,    36
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
      24,   186,   152,    60,   151,   145,    43,    41,    47,    23,
       2,   233,   262,   243,     2,    38,   192,    50,   310,   213,
       2,   166,   331,    37,   253,    48,    49,     2,    68,   178,
      52,   231,   180,   152,    24,   151,   164,   195,   196,   139,
     171,   188,     2,    23,     2,    63,   190,   191,     6,     7,
     310,   221,   222,   160,   139,    74,   232,   233,   144,    64,
     151,   133,   275,   170,   330,    58,   140,   311,    56,    59,
     193,   312,   197,   223,   224,   238,   198,    76,   199,   200,
     261,    21,   263,   140,    73,   266,   273,   156,    70,    71,
     240,   156,   157,   192,   141,   192,   250,   251,   152,   321,
     151,    76,    76,    76,   280,    69,    76,   166,    21,   256,
     152,   162,   151,    75,   260,   155,    21,    22,   284,   285,
     286,   239,   268,   173,    39,   240,    51,   239,   241,    21,
     242,   240,   174,   273,    22,   175,    76,   240,   302,   172,
     160,   176,   140,   167,    21,   179,    21,   193,    44,    22,
     316,    22,   182,   247,   233,   317,   248,   272,   183,   151,
     151,   151,   151,   151,   151,   151,   151,   151,   151,   151,
     151,   151,   151,   151,   151,   151,   151,   238,   279,   274,
     327,   340,   309,   152,   233,   151,   181,   320,    40,    76,
     214,   215,   216,   283,   291,   292,   293,   294,   217,   218,
     233,   319,   152,   322,   151,   219,   220,   233,   325,    67,
     324,   184,    60,    76,   303,   227,   328,   233,    80,   329,
     353,   151,   228,    43,   230,   242,    72,   343,   233,   345,
     229,   354,   225,   226,   233,   234,   257,   258,   245,   144,
     249,   170,    80,    80,    80,   246,   144,    80,   233,   270,
     287,   288,   295,   296,   338,   152,   264,   151,   336,   274,
     259,   341,   265,   344,   276,   346,   289,   290,   267,   269,
     281,   282,   315,   144,   348,   323,   151,    80,   334,   326,
     332,   333,   349,   352,   351,   357,   297,   350,   298,   301,
     299,   158,   355,   300,   356,   163,   154,   160,   252,   314,
      62,   318,    81,   271,    82,    83,    84,   236,     0,   347,
      85,   144,    86,    87,    88,    89,    90,    91,    92,    93,
      94,    95,     0,     0,     0,     0,     0,     0,     0,     0,
      80,     0,     0,     3,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     4,     5,     6,     7,     8,     9,
      10,    96,     0,     0,    80,     0,     0,     0,     0,     0,
      11,    12,    13,    14,    15,    16,    17,    18,    19,    20,
      97,    98,    99,   100,     0,     0,   101,   102,   201,   202,
     203,   204,   205,   206,   207,   208,   209,   210,   211,     0,
       0,     0,     0,     0,     0,     0,     0,   103,   104,     0,
       0,   105,     0,     0,   106,   107,   108,     0,     0,     0,
     109,   110,     0,    53,   111,    81,     0,    82,    83,    84,
       0,     0,     0,    85,     0,    86,    87,    88,    89,    90,
      91,    92,    93,    94,    95,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     3,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     4,     5,     6,
       7,     8,     9,    10,    96,     0,     0,     0,     0,     0,
       0,     0,     0,    11,    12,    13,    14,    15,    16,    17,
      18,    19,    20,    97,    98,    99,   100,     0,     0,   101,
     102,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     103,   104,     0,     0,   105,     0,     0,   106,   107,   108,
       0,     0,     0,   109,   110,     0,    53,   235,   177,     0,
      82,    83,    84,     0,     0,     0,    85,     0,    86,    87,
      88,    89,    90,    91,    92,    93,    94,    95,     0,     0,
       0,   177,     0,    82,    83,    84,     0,     0,     3,    85,
       0,    86,    87,    88,    89,    90,    91,    92,    93,    94,
      95,     6,     7,     8,     9,     0,     0,    96,     0,     0,
       0,     0,     0,     0,     0,    11,    12,    13,    14,    15,
      16,    17,    18,    19,    20,     0,    97,    98,    99,   100,
      96,     0,   101,   102,   149,    83,    84,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,    97,
      98,    99,   100,   103,   104,   101,   102,   105,     0,     0,
     106,   107,   108,     0,     0,     0,   109,   110,     0,    53,
     237,   149,    83,    84,     0,     0,   103,   104,     0,     0,
     105,    96,     0,   106,   107,   108,     0,     0,     0,   109,
     110,     0,    53,   304,     0,     0,     0,     0,     0,     0,
      97,    98,    99,   100,     0,     0,   101,   102,   149,    83,
      84,     0,     0,     0,     0,     0,     0,     0,    96,     0,
       0,     0,     0,     0,     0,     0,     0,   103,   104,     0,
       0,   105,     0,     0,   106,   107,   108,    97,    98,    99,
     100,   110,     0,   101,   102,     0,   150,     0,     0,     0,
       0,     0,     0,     0,     0,    96,     0,     0,     0,     0,
       0,     0,     0,     0,   103,   104,     0,     0,   105,     0,
       0,   106,   107,   108,    97,    98,    99,   100,   110,     0,
     101,   102,     0,   308,     0,     0,     0,     0,     0,     0,
       0,     0,     1,     0,     0,     0,     0,     0,     0,     0,
       0,   103,   104,     0,     0,   105,     0,     0,   106,   107,
     108,     0,     0,     0,   177,   110,    82,    83,    84,     0,
     337,     0,    85,     3,    86,    87,    88,    89,    90,    91,
      92,    93,    94,    95,     4,     5,     6,     7,     8,     9,
      10,     0,     0,     0,     0,     0,     0,     0,     0,     0,
      11,    12,    13,    14,    15,    16,    17,    18,    19,    20,
       0,     0,     0,    96,     0,     0,     0,   149,    83,    84,
       0,     0,    72,     0,     0,     0,     0,     0,     0,     0,
       0,     0,    97,    98,    99,   100,     2,     0,   101,   102,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   -91,
     -91,     0,     0,    53,     0,     0,     0,     0,     0,   103,
     104,     0,     0,   105,    96,     3,   106,   107,   108,     0,
       0,     0,   109,   110,     0,    53,     4,     5,     6,     7,
       8,     9,    10,    97,    98,    99,   100,     0,     0,   101,
     102,     0,    11,    12,    13,    14,    15,    16,    17,    18,
      19,    20,     0,     0,     0,     0,     1,     0,     0,     0,
     103,   104,     0,     0,   105,     0,     0,   106,   107,   108,
       0,     0,     0,     0,   110,     0,   159,   339,     0,     0,
       0,    61,     1,     0,     2,     0,     0,     3,    21,     0,
       0,     0,     0,   239,   305,     0,     0,   240,     4,     5,
       6,     7,     8,     9,    10,     0,     0,     0,     0,     0,
       0,     0,     0,     3,    11,    12,    13,    14,    15,    16,
      17,    18,    19,    20,     4,     5,     6,     7,     8,     9,
      10,     0,     0,     0,     1,     0,     2,     0,     0,     0,
      11,    12,    13,    14,    15,    16,    17,    18,    19,    20,
       0,     0,     0,     0,     0,   149,    83,    84,     0,     0,
       0,     0,     0,     0,     0,     3,     0,    53,     0,     0,
       0,     0,     0,     0,     0,     0,     4,     5,     6,     7,
       8,     9,    10,     0,     0,     0,    21,     0,     0,     0,
       0,    22,    11,    12,    13,    14,    15,    16,    17,    18,
      19,    20,    96,     0,     0,     0,   149,    83,    84,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,    97,    98,    99,   100,   142,     0,   101,   102,   149,
      83,    84,     0,     0,     0,     0,     0,     0,    21,     0,
       0,     0,     0,    22,     0,     0,     0,     0,   103,   104,
       0,     0,   105,    96,     3,   106,   107,   108,     0,     0,
       0,     0,   110,     0,   159,     4,     5,     6,     7,     8,
       9,    10,    97,    98,    99,   100,    96,     0,   101,   102,
       0,    11,    12,    13,    14,    15,    16,    17,    18,    19,
      20,     0,     0,     0,     0,    97,    98,    99,   100,   103,
     104,   101,   102,   105,     0,     0,   106,   107,   108,   149,
      83,    84,     0,   110,   277,     0,     0,     0,     0,     0,
       0,     0,   103,   104,     0,     0,   105,     0,     0,   106,
     107,   108,     0,   143,     0,     0,   110,   342,     3,     0,
       0,     0,     0,     0,     0,     0,   149,    83,    84,     0,
       0,     6,     7,     8,     9,     0,    96,   149,    83,    84,
       0,     0,     0,     0,     0,    11,    12,    13,    14,    15,
      16,    17,    18,    19,    20,    97,    98,    99,   100,     0,
       0,   101,   102,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,    96,     0,     0,     0,     0,     0,     0,
       0,     0,   103,   104,    96,     0,   105,     0,     0,   106,
     107,   108,    97,    98,    99,   100,   110,     0,   101,   102,
     149,    83,    84,    97,    98,    99,   100,     0,     0,   101,
     102,   149,    83,    84,     0,     0,     0,     0,     0,   103,
     104,     0,     0,   105,     0,     0,   106,   107,   108,     0,
     103,   104,   185,   110,   105,     0,     0,   106,   107,   108,
       0,     0,     0,   109,   110,     0,     0,    96,   149,    83,
      84,     0,     0,     0,     0,     0,     0,     0,    96,     0,
       0,     0,     0,     0,     0,     0,    97,    98,    99,   100,
       0,     0,   101,   102,     0,     0,     0,    97,    98,    99,
     100,     0,     0,   101,   102,     0,     0,     0,     0,     0,
       0,     0,     0,   103,   104,    96,     0,   105,     0,     0,
     106,   107,   108,     0,   103,   104,     0,   110,   105,     0,
       0,   106,   107,   108,    97,    98,    99,   100,   187,     0,
     101,   102,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   103,   104,     0,     0,   105,     3,     0,   106,   107,
     108,     0,     0,     0,     0,   189,     3,     4,     5,     6,
       7,     8,     9,    10,     0,     0,     0,     0,     0,     6,
       7,     8,     9,    11,    12,    13,    14,    15,    16,    17,
      18,    19,    20,    11,    12,    13,    14,    15,    16,    17,
      18,    19,    20,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     3,     0,     0,    21,
       0,     0,     0,     0,   273,   305,     0,     0,   240,     6,
       7,     8,     9,     0,     0,     0,     0,   165,     0,     0,
       0,     0,     3,    11,    12,    13,    14,    15,    16,    17,
      18,    19,    20,     4,     5,     6,     7,     8,     9,    10,
       0,     0,     0,     0,     0,     0,     0,     0,     0,    11,
      12,    13,    14,    15,    16,    17,    18,    19,    20,     0,
       0,     0,     0,     0,     0,   313,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   255,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     3,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   335,     4,     5,     6,     7,     8,     9,    10,     0,
       0,     0,     0,     0,     0,     0,     0,     3,    11,    12,
      13,    14,    15,    16,    17,    18,    19,    20,     4,     5,
       6,     7,     8,     9,    10,     0,     0,     0,     0,     0,
       0,     0,     0,     0,    11,    12,    13,    14,    15,    16,
      17,    18,    19,    20
};

static const yytype_int16 yycheck[] =
{
       0,    95,    59,    33,    59,    58,    22,    21,    24,     0,
       3,   108,   175,   144,     3,     3,   110,     3,   242,   115,
       3,    77,   119,   109,   159,    25,    26,     3,    42,    88,
      30,    95,    90,    90,    34,    90,    76,    75,    76,    55,
      80,    96,     3,    34,     3,   112,   101,   102,    45,    46,
     274,    79,    80,    72,    70,    47,   120,   108,    58,     3,
     115,    53,   193,    79,   115,   110,    57,   110,    31,   114,
     110,   114,   110,   101,   102,   134,   114,    51,   116,   117,
     174,   105,   176,    74,    47,   179,   110,   108,   108,   109,
     114,   108,   113,   187,    57,   189,   113,   155,   155,   262,
     155,    75,    76,    77,   198,   111,    80,   163,   105,   167,
     167,    74,   167,   112,   173,    81,   105,   110,   214,   215,
     216,   110,   181,   119,   112,   114,   112,   110,   144,   105,
     144,   114,   110,   110,   110,   110,   110,   114,   232,   109,
     159,   110,   133,   119,   105,   110,   105,   187,   109,   110,
     108,   110,   109,   108,   108,   113,   111,   111,   109,   214,
     215,   216,   217,   218,   219,   220,   221,   222,   223,   224,
     225,   226,   227,   228,   229,   230,   231,   236,   197,   193,
     276,   316,   240,   240,   108,   240,   119,   111,    21,   163,
     105,   106,   107,   212,   221,   222,   223,   224,   103,   104,
     108,   259,   259,   111,   259,    92,    93,   108,   267,    42,
     111,     3,   242,   187,   233,    97,   108,   108,    51,   111,
     111,   276,    99,   239,    94,   239,    81,   321,   108,   323,
      98,   111,    77,    78,   108,   109,   108,   109,   111,   239,
     115,   257,    75,    76,    77,   108,   246,    80,   108,   109,
     217,   218,   225,   226,   312,   312,   109,   312,   311,   273,
     119,   320,    12,   322,   111,   324,   219,   220,   119,   109,
       3,     3,     3,   273,   331,   110,   331,   110,   115,   111,
     111,   111,   111,   342,    10,   109,   227,   115,   228,   231,
     229,    70,   351,   230,   353,    75,    63,   316,   156,   246,
      34,   257,     1,   187,     3,     4,     5,   133,    -1,   328,
       9,   311,    11,    12,    13,    14,    15,    16,    17,    18,
      19,    20,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     163,    -1,    -1,    32,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    43,    44,    45,    46,    47,    48,
      49,    50,    -1,    -1,   187,    -1,    -1,    -1,    -1,    -1,
      59,    60,    61,    62,    63,    64,    65,    66,    67,    68,
      69,    70,    71,    72,    -1,    -1,    75,    76,    81,    82,
      83,    84,    85,    86,    87,    88,    89,    90,    91,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    96,    97,    -1,
      -1,   100,    -1,    -1,   103,   104,   105,    -1,    -1,    -1,
     109,   110,    -1,   112,   113,     1,    -1,     3,     4,     5,
      -1,    -1,    -1,     9,    -1,    11,    12,    13,    14,    15,
      16,    17,    18,    19,    20,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    32,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    43,    44,    45,
      46,    47,    48,    49,    50,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    59,    60,    61,    62,    63,    64,    65,
      66,    67,    68,    69,    70,    71,    72,    -1,    -1,    75,
      76,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      96,    97,    -1,    -1,   100,    -1,    -1,   103,   104,   105,
      -1,    -1,    -1,   109,   110,    -1,   112,   113,     1,    -1,
       3,     4,     5,    -1,    -1,    -1,     9,    -1,    11,    12,
      13,    14,    15,    16,    17,    18,    19,    20,    -1,    -1,
      -1,     1,    -1,     3,     4,     5,    -1,    -1,    32,     9,
      -1,    11,    12,    13,    14,    15,    16,    17,    18,    19,
      20,    45,    46,    47,    48,    -1,    -1,    50,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    59,    60,    61,    62,    63,
      64,    65,    66,    67,    68,    -1,    69,    70,    71,    72,
      50,    -1,    75,    76,     3,     4,     5,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    69,
      70,    71,    72,    96,    97,    75,    76,   100,    -1,    -1,
     103,   104,   105,    -1,    -1,    -1,   109,   110,    -1,   112,
     113,     3,     4,     5,    -1,    -1,    96,    97,    -1,    -1,
     100,    50,    -1,   103,   104,   105,    -1,    -1,    -1,   109,
     110,    -1,   112,   113,    -1,    -1,    -1,    -1,    -1,    -1,
      69,    70,    71,    72,    -1,    -1,    75,    76,     3,     4,
       5,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    50,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    96,    97,    -1,
      -1,   100,    -1,    -1,   103,   104,   105,    69,    70,    71,
      72,   110,    -1,    75,    76,    -1,   115,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    50,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    96,    97,    -1,    -1,   100,    -1,
      -1,   103,   104,   105,    69,    70,    71,    72,   110,    -1,
      75,    76,    -1,   115,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,     1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    96,    97,    -1,    -1,   100,    -1,    -1,   103,   104,
     105,    -1,    -1,    -1,     1,   110,     3,     4,     5,    -1,
     115,    -1,     9,    32,    11,    12,    13,    14,    15,    16,
      17,    18,    19,    20,    43,    44,    45,    46,    47,    48,
      49,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      59,    60,    61,    62,    63,    64,    65,    66,    67,    68,
      -1,    -1,    -1,    50,    -1,    -1,    -1,     3,     4,     5,
      -1,    -1,    81,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    69,    70,    71,    72,     3,    -1,    75,    76,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   108,
     109,    -1,    -1,   112,    -1,    -1,    -1,    -1,    -1,    96,
      97,    -1,    -1,   100,    50,    32,   103,   104,   105,    -1,
      -1,    -1,   109,   110,    -1,   112,    43,    44,    45,    46,
      47,    48,    49,    69,    70,    71,    72,    -1,    -1,    75,
      76,    -1,    59,    60,    61,    62,    63,    64,    65,    66,
      67,    68,    -1,    -1,    -1,    -1,     1,    -1,    -1,    -1,
      96,    97,    -1,    -1,   100,    -1,    -1,   103,   104,   105,
      -1,    -1,    -1,    -1,   110,    -1,   112,   113,    -1,    -1,
      -1,     0,     1,    -1,     3,    -1,    -1,    32,   105,    -1,
      -1,    -1,    -1,   110,   111,    -1,    -1,   114,    43,    44,
      45,    46,    47,    48,    49,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    32,    59,    60,    61,    62,    63,    64,
      65,    66,    67,    68,    43,    44,    45,    46,    47,    48,
      49,    -1,    -1,    -1,     1,    -1,     3,    -1,    -1,    -1,
      59,    60,    61,    62,    63,    64,    65,    66,    67,    68,
      -1,    -1,    -1,    -1,    -1,     3,     4,     5,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    32,    -1,   112,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    43,    44,    45,    46,
      47,    48,    49,    -1,    -1,    -1,   105,    -1,    -1,    -1,
      -1,   110,    59,    60,    61,    62,    63,    64,    65,    66,
      67,    68,    50,    -1,    -1,    -1,     3,     4,     5,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    69,    70,    71,    72,     3,    -1,    75,    76,     3,
       4,     5,    -1,    -1,    -1,    -1,    -1,    -1,   105,    -1,
      -1,    -1,    -1,   110,    -1,    -1,    -1,    -1,    96,    97,
      -1,    -1,   100,    50,    32,   103,   104,   105,    -1,    -1,
      -1,    -1,   110,    -1,   112,    43,    44,    45,    46,    47,
      48,    49,    69,    70,    71,    72,    50,    -1,    75,    76,
      -1,    59,    60,    61,    62,    63,    64,    65,    66,    67,
      68,    -1,    -1,    -1,    -1,    69,    70,    71,    72,    96,
      97,    75,    76,   100,    -1,    -1,   103,   104,   105,     3,
       4,     5,    -1,   110,   111,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    96,    97,    -1,    -1,   100,    -1,    -1,   103,
     104,   105,    -1,   111,    -1,    -1,   110,   111,    32,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,     3,     4,     5,    -1,
      -1,    45,    46,    47,    48,    -1,    50,     3,     4,     5,
      -1,    -1,    -1,    -1,    -1,    59,    60,    61,    62,    63,
      64,    65,    66,    67,    68,    69,    70,    71,    72,    -1,
      -1,    75,    76,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    50,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    96,    97,    50,    -1,   100,    -1,    -1,   103,
     104,   105,    69,    70,    71,    72,   110,    -1,    75,    76,
       3,     4,     5,    69,    70,    71,    72,    -1,    -1,    75,
      76,     3,     4,     5,    -1,    -1,    -1,    -1,    -1,    96,
      97,    -1,    -1,   100,    -1,    -1,   103,   104,   105,    -1,
      96,    97,   109,   110,   100,    -1,    -1,   103,   104,   105,
      -1,    -1,    -1,   109,   110,    -1,    -1,    50,     3,     4,
       5,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    50,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    69,    70,    71,    72,
      -1,    -1,    75,    76,    -1,    -1,    -1,    69,    70,    71,
      72,    -1,    -1,    75,    76,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    96,    97,    50,    -1,   100,    -1,    -1,
     103,   104,   105,    -1,    96,    97,    -1,   110,   100,    -1,
      -1,   103,   104,   105,    69,    70,    71,    72,   110,    -1,
      75,    76,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    96,    97,    -1,    -1,   100,    32,    -1,   103,   104,
     105,    -1,    -1,    -1,    -1,   110,    32,    43,    44,    45,
      46,    47,    48,    49,    -1,    -1,    -1,    -1,    -1,    45,
      46,    47,    48,    59,    60,    61,    62,    63,    64,    65,
      66,    67,    68,    59,    60,    61,    62,    63,    64,    65,
      66,    67,    68,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    32,    -1,    -1,   105,
      -1,    -1,    -1,    -1,   110,   111,    -1,    -1,   114,    45,
      46,    47,    48,    -1,    -1,    -1,    -1,   113,    -1,    -1,
      -1,    -1,    32,    59,    60,    61,    62,    63,    64,    65,
      66,    67,    68,    43,    44,    45,    46,    47,    48,    49,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    59,
      60,    61,    62,    63,    64,    65,    66,    67,    68,    -1,
      -1,    -1,    -1,    -1,    -1,     6,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   113,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    32,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   111,    43,    44,    45,    46,    47,    48,    49,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    32,    59,    60,
      61,    62,    63,    64,    65,    66,    67,    68,    43,    44,
      45,    46,    47,    48,    49,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    59,    60,    61,    62,    63,    64,
      65,    66,    67,    68
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_uint8 yystos[] =
{
       0,     1,     3,    32,    43,    44,    45,    46,    47,    48,
      49,    59,    60,    61,    62,    63,    64,    65,    66,    67,
      68,   105,   110,   145,   146,   149,   150,   151,   152,   158,
     161,   162,   163,   164,   184,   185,   186,   109,     3,   112,
     161,   164,   165,   162,   109,   147,   148,   162,   146,   146,
       3,   112,   146,   112,   145,   146,   177,   178,   110,   114,
     163,     0,   185,   112,     3,   159,   160,   161,   164,   111,
     108,   109,    81,   177,   178,   112,   150,   153,   154,   155,
     161,     1,     3,     4,     5,     9,    11,    12,    13,    14,
      15,    16,    17,    18,    19,    20,    50,    69,    70,    71,
      72,    75,    76,    96,    97,   100,   103,   104,   105,   109,
     110,   113,   124,   125,   127,   128,   129,   130,   131,   132,
     133,   134,   135,   136,   137,   138,   139,   140,   141,   143,
     175,   176,   177,   178,   179,   180,   181,   182,   183,   162,
     145,   177,     3,   111,   146,   166,   167,   168,   169,     3,
     115,   127,   140,   144,   159,    81,   108,   113,   148,   112,
     141,   173,   177,   153,   155,   113,   154,   119,   156,   157,
     162,   155,   109,   119,   110,   110,   110,     1,   175,   110,
     144,   119,   109,   109,     3,   109,   143,   110,   127,   110,
     127,   127,   143,   155,   170,    75,    76,   110,   114,   116,
     117,    81,    82,    83,    84,    85,    86,    87,    88,    89,
      90,    91,   142,   129,   105,   106,   107,   103,   104,    92,
      93,    79,    80,   101,   102,    77,    78,    97,    99,    98,
      94,    95,   120,   108,   109,   113,   179,   113,   175,   110,
     114,   162,   164,   171,   172,   111,   108,   108,   111,   115,
     113,   144,   160,   173,   174,   113,   144,   108,   109,   119,
     175,   143,   180,   143,   109,    12,   143,   119,   175,   109,
     109,   170,   111,   110,   164,   171,   111,   111,   126,   141,
     143,     3,     3,   141,   129,   129,   129,   130,   130,   131,
     131,   132,   132,   132,   132,   133,   133,   134,   135,   136,
     137,   138,   143,   141,   113,   111,   166,   171,   115,   144,
     172,   110,   114,     6,   168,     3,   108,   113,   157,   144,
     111,   180,   111,   110,   111,   175,   111,   129,   108,   111,
     115,   119,   111,   111,   115,   111,   166,   115,   144,   113,
     173,   175,   111,   143,   175,   143,   175,   141,   140,   111,
     115,    10,   175,   111,   111,   175,   175,   109
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_uint8 yyr1[] =
{
       0,   123,   124,   124,   124,   124,   124,   124,   124,   124,
     125,   125,   125,   125,   125,   125,   125,   125,   126,   126,
     127,   127,   127,   127,   127,   127,   128,   128,   128,   128,
     128,   128,   129,   129,   130,   130,   130,   130,   131,   131,
     131,   132,   132,   132,   133,   133,   133,   133,   133,   134,
     134,   134,   135,   135,   136,   136,   137,   137,   138,   138,
     139,   139,   140,   140,   141,   141,   142,   142,   142,   142,
     142,   142,   142,   142,   142,   142,   142,   143,   143,   144,
     145,   145,   145,   146,   146,   146,   146,   146,   146,   147,
     147,   148,   148,   149,   149,   149,   150,   150,   150,   150,
     150,   150,   150,   150,   150,   150,   150,   150,   150,   151,
     151,   151,   152,   152,   153,   153,   154,   155,   155,   155,
     155,   156,   156,   157,   157,   157,   158,   158,   158,   159,
     159,   160,   160,   161,   161,   162,   162,   163,   163,   163,
     163,   163,   163,   163,   164,   164,   164,   164,   165,   165,
     166,   166,   167,   167,   168,   168,   168,   169,   169,   170,
     170,   171,   171,   171,   172,   172,   172,   172,   172,   172,
     172,   172,   172,   173,   173,   173,   174,   174,   175,   175,
     175,   175,   175,   175,   175,   176,   176,   176,   177,   177,
     177,   177,   178,   178,   179,   179,   180,   180,   181,   181,
     181,   182,   182,   182,   182,   183,   183,   183,   183,   183,
     184,   184,   185,   185,   186,   186,   186,   186
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     1,     1,     1,     1,     1,     1,     1,     3,
       1,     4,     3,     4,     3,     3,     2,     2,     1,     3,
       1,     2,     2,     2,     2,     4,     1,     1,     1,     1,
       1,     1,     1,     4,     1,     3,     3,     3,     1,     3,
       3,     1,     3,     3,     1,     3,     3,     3,     3,     1,
       3,     3,     1,     3,     1,     3,     1,     3,     1,     3,
       1,     3,     1,     5,     1,     3,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     3,     1,
       2,     3,     2,     1,     2,     1,     2,     1,     2,     1,
       3,     1,     3,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     5,
       4,     2,     1,     1,     1,     2,     3,     2,     1,     2,
       1,     1,     3,     1,     2,     3,     5,     4,     2,     1,
       3,     1,     3,     1,     1,     2,     1,     1,     3,     4,
       3,     4,     4,     3,     1,     2,     2,     3,     1,     2,
       1,     3,     1,     3,     2,     2,     1,     1,     3,     1,
       2,     1,     1,     2,     3,     2,     3,     3,     4,     2,
       3,     3,     4,     1,     3,     4,     1,     3,     1,     1,
       1,     1,     1,     1,     2,     3,     4,     3,     2,     3,
       3,     4,     1,     2,     1,     2,     1,     2,     5,     7,
       5,     5,     7,     6,     7,     3,     2,     2,     2,     3,
       1,     2,     1,     1,     4,     3,     3,     2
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
  case 80: /* declaration: declaration_specifiers SEMICOLON  */
#line 268 "src/parser.y"
                                       { 
        fprintf(output_file, "Warning: No variable declared for type %s\n", (yyvsp[-1].string_value));
    }
#line 2123 "src/parser.tab.c"
    break;

  case 81: /* declaration: declaration_specifiers init_declarator_list SEMICOLON  */
#line 271 "src/parser.y"
                                                            {
        char *var = strtok((yyvsp[-1].string_value), ", "); 
        while (var) {
		int cnt=0;
			while(var[0]=='['){
				var+=1;
				++cnt;
			}
			if(cnt>0){
                char temp[8]="array";
                sprintf(temp + strlen(temp), " %d-D ", cnt);
                char *st=(char *)malloc(strlen(temp)+strlen((yyvsp[-2].string_value))+1);
                strcpy(st,temp);
                strcat(st,(yyvsp[-2].string_value));
                (yyvsp[-2].string_value)=st;
            }
            int count = 0;
            while (var[0] == '*') {
                count++;
                var += 1;
                strcat((yyvsp[-2].string_value), "*");
            }
            if (count == 0) {
                add_symbol(var, (yyvsp[-2].string_value));  
            }
            var = strtok(NULL, ", ");
        }
    }
#line 2156 "src/parser.tab.c"
    break;

  case 83: /* declaration_specifiers: storage_class_specifier  */
#line 303 "src/parser.y"
                                  {(yyval.string_value)=(yyvsp[0].string_value);}
#line 2162 "src/parser.tab.c"
    break;

  case 84: /* declaration_specifiers: storage_class_specifier declaration_specifiers  */
#line 304 "src/parser.y"
                                                         { (yyval.string_value) = (char*) malloc(strlen((yyvsp[-1].string_value)) + strlen((yyvsp[0].string_value)) + 2);sprintf((yyval.string_value), "%s %s", (yyvsp[-1].string_value), (yyvsp[0].string_value)); }
#line 2168 "src/parser.tab.c"
    break;

  case 85: /* declaration_specifiers: type_specifier  */
#line 305 "src/parser.y"
                         {(yyval.string_value)=(yyvsp[0].string_value);}
#line 2174 "src/parser.tab.c"
    break;

  case 86: /* declaration_specifiers: type_specifier declaration_specifiers  */
#line 306 "src/parser.y"
                                                { (yyval.string_value) = (char*) malloc(strlen((yyvsp[-1].string_value)) + strlen((yyvsp[0].string_value)) + 2);sprintf((yyval.string_value), "%s %s", (yyvsp[-1].string_value), (yyvsp[0].string_value)); }
#line 2180 "src/parser.tab.c"
    break;

  case 87: /* declaration_specifiers: type_qualifier  */
#line 307 "src/parser.y"
                         {(yyval.string_value)=(yyvsp[0].string_value);}
#line 2186 "src/parser.tab.c"
    break;

  case 88: /* declaration_specifiers: type_qualifier declaration_specifiers  */
#line 308 "src/parser.y"
                                                { (yyval.string_value) = (char*) malloc(strlen((yyvsp[-1].string_value)) + strlen((yyvsp[0].string_value)) + 2);sprintf((yyval.string_value), "%s %s", (yyvsp[-1].string_value), (yyvsp[0].string_value)); }
#line 2192 "src/parser.tab.c"
    break;

  case 89: /* init_declarator_list: init_declarator  */
#line 312 "src/parser.y"
                          { (yyval.string_value) = strdup((yyvsp[0].string_value)); }
#line 2198 "src/parser.tab.c"
    break;

  case 90: /* init_declarator_list: init_declarator_list COMMA init_declarator  */
#line 313 "src/parser.y"
                                                     {
        (yyval.string_value) = (char*) malloc(strlen((yyvsp[-2].string_value)) + strlen((yyvsp[0].string_value)) + 3);
        sprintf((yyval.string_value), "%s, %s", (yyvsp[-2].string_value), (yyvsp[0].string_value));
    }
#line 2207 "src/parser.tab.c"
    break;

  case 91: /* init_declarator: declarator  */
#line 320 "src/parser.y"
                     { (yyval.string_value) = (yyvsp[0].string_value); }
#line 2213 "src/parser.tab.c"
    break;

  case 92: /* init_declarator: declarator ASSIGNMENT_OP initializer  */
#line 321 "src/parser.y"
                                               { (yyval.string_value) = (yyvsp[-2].string_value); }
#line 2219 "src/parser.tab.c"
    break;

  case 109: /* struct_or_union_specifier: struct_or_union IDENTIFIER LEFT_BRACE struct_declaration_list RIGHT_BRACE  */
#line 347 "src/parser.y"
                                                                                {
        add_symbol((yyvsp[-3].string_value), (yyvsp[-4].string_value)); 
    }
#line 2227 "src/parser.tab.c"
    break;

  case 111: /* struct_or_union_specifier: struct_or_union IDENTIFIER  */
#line 351 "src/parser.y"
                                 {
        add_symbol((yyvsp[0].string_value), (yyvsp[-1].string_value)); 
    }
#line 2235 "src/parser.tab.c"
    break;

  case 112: /* struct_or_union: KEYWORD_STRUCT  */
#line 357 "src/parser.y"
                     { (yyval.string_value) = strdup("struct"); }
#line 2241 "src/parser.tab.c"
    break;

  case 113: /* struct_or_union: KEYWORD_UNION  */
#line 358 "src/parser.y"
                    { (yyval.string_value) = strdup("union"); }
#line 2247 "src/parser.tab.c"
    break;

  case 126: /* enum_specifier: KEYWORD_ENUM IDENTIFIER LEFT_BRACE enumerator_list RIGHT_BRACE  */
#line 389 "src/parser.y"
                                                                         {
        add_symbol((yyvsp[-3].string_value), "enum");  
    }
#line 2255 "src/parser.tab.c"
    break;

  case 128: /* enum_specifier: KEYWORD_ENUM IDENTIFIER  */
#line 393 "src/parser.y"
                                  {
        add_symbol((yyvsp[0].string_value), "enum");  
    }
#line 2263 "src/parser.tab.c"
    break;

  case 135: /* declarator: pointer direct_declarator  */
#line 414 "src/parser.y"
                                     {(yyval.string_value) = (char*) malloc(strlen((yyvsp[-1].string_value))+strlen((yyvsp[0].string_value)) + 2 );sprintf((yyval.string_value), "%s,%s", (yyvsp[-1].string_value), (yyvsp[0].string_value));}
#line 2269 "src/parser.tab.c"
    break;

  case 136: /* declarator: direct_declarator  */
#line 415 "src/parser.y"
                            { (yyval.string_value) = strdup((yyvsp[0].string_value)); }
#line 2275 "src/parser.tab.c"
    break;

  case 137: /* direct_declarator: IDENTIFIER  */
#line 419 "src/parser.y"
                     { (yyval.string_value) = strdup((yyvsp[0].string_value)); }
#line 2281 "src/parser.tab.c"
    break;

  case 138: /* direct_declarator: LEFT_PAREN declarator RIGHT_PAREN  */
#line 420 "src/parser.y"
                                            { (yyval.string_value) = (yyvsp[-1].string_value); }
#line 2287 "src/parser.tab.c"
    break;

  case 139: /* direct_declarator: direct_declarator LEFT_BRACKET constant_expression RIGHT_BRACKET  */
#line 421 "src/parser.y"
                                                                           { 
        char* result = (char*)malloc(strlen((yyvsp[-3].string_value)) + 2);
		char *p="[";
		strcpy(result,p);
		strcat(result,(yyvsp[-3].string_value));
        (yyval.string_value) = result; 
    }
#line 2299 "src/parser.tab.c"
    break;

  case 140: /* direct_declarator: direct_declarator LEFT_BRACKET RIGHT_BRACKET  */
#line 428 "src/parser.y"
                                                       { 
        char* result = (char*)malloc(strlen((yyvsp[-2].string_value)) + 2);
		char *p="[";
		strcpy(result,p);
		strcat(result,(yyvsp[-2].string_value));
        (yyval.string_value) = result; 
    }
#line 2311 "src/parser.tab.c"
    break;

  case 141: /* direct_declarator: direct_declarator LEFT_PAREN parameter_type_list RIGHT_PAREN  */
#line 435 "src/parser.y"
                                                                       { (yyval.string_value) = (yyvsp[-3].string_value); }
#line 2317 "src/parser.tab.c"
    break;

  case 142: /* direct_declarator: direct_declarator LEFT_PAREN identifier_list RIGHT_PAREN  */
#line 436 "src/parser.y"
                                                                   { (yyval.string_value) = (yyvsp[-3].string_value); }
#line 2323 "src/parser.tab.c"
    break;

  case 143: /* direct_declarator: direct_declarator LEFT_PAREN RIGHT_PAREN  */
#line 437 "src/parser.y"
                                                   { (yyval.string_value) = (yyvsp[-2].string_value); }
#line 2329 "src/parser.tab.c"
    break;

  case 144: /* pointer: MULTIPLY_OP  */
#line 441 "src/parser.y"
                      { (yyval.string_value)="*";}
#line 2335 "src/parser.tab.c"
    break;

  case 145: /* pointer: MULTIPLY_OP type_qualifier_list  */
#line 442 "src/parser.y"
                                          { (yyval.string_value) = "*";}
#line 2341 "src/parser.tab.c"
    break;

  case 146: /* pointer: MULTIPLY_OP pointer  */
#line 443 "src/parser.y"
                              { (yyval.string_value) = (char*) malloc(strlen((yyvsp[0].string_value)) + 2); sprintf((yyval.string_value), "*%s", (yyvsp[0].string_value));  }
#line 2347 "src/parser.tab.c"
    break;

  case 147: /* pointer: MULTIPLY_OP type_qualifier_list pointer  */
#line 444 "src/parser.y"
                                                  {(yyval.string_value) = "*";}
#line 2353 "src/parser.tab.c"
    break;

  case 214: /* function_definition: declaration_specifiers declarator declaration_list compound_statement  */
#line 577 "src/parser.y"
                                                                                {add_symbol((yyvsp[-2].string_value),"function");}
#line 2359 "src/parser.tab.c"
    break;

  case 215: /* function_definition: declaration_specifiers declarator compound_statement  */
#line 578 "src/parser.y"
                                                               {(yyval.string_value) = (char*) malloc(strlen((yyvsp[-2].string_value)) + strlen("function") + 1);sprintf((yyval.string_value), "%s function", (yyvsp[-2].string_value)); add_symbol((yyvsp[-1].string_value),(yyval.string_value) );}
#line 2365 "src/parser.tab.c"
    break;

  case 216: /* function_definition: declarator declaration_list compound_statement  */
#line 579 "src/parser.y"
                                                         {add_symbol((yyvsp[-2].string_value),"function");}
#line 2371 "src/parser.tab.c"
    break;

  case 217: /* function_definition: declarator compound_statement  */
#line 580 "src/parser.y"
                                        {add_symbol((yyvsp[-1].string_value),"function");}
#line 2377 "src/parser.tab.c"
    break;


#line 2381 "src/parser.tab.c"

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

#line 583 "src/parser.y"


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
