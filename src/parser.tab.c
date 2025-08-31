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
extern int yylineno;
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
  YYSYMBOL_KEYWORD_IF = 7,                 /* KEYWORD_IF  */
  YYSYMBOL_KEYWORD_ELSE = 8,               /* KEYWORD_ELSE  */
  YYSYMBOL_KEYWORD_FOR = 9,                /* KEYWORD_FOR  */
  YYSYMBOL_KEYWORD_WHILE = 10,             /* KEYWORD_WHILE  */
  YYSYMBOL_KEYWORD_DO = 11,                /* KEYWORD_DO  */
  YYSYMBOL_KEYWORD_SWITCH = 12,            /* KEYWORD_SWITCH  */
  YYSYMBOL_KEYWORD_CASE = 13,              /* KEYWORD_CASE  */
  YYSYMBOL_KEYWORD_DEFAULT = 14,           /* KEYWORD_DEFAULT  */
  YYSYMBOL_KEYWORD_BREAK = 15,             /* KEYWORD_BREAK  */
  YYSYMBOL_KEYWORD_CONTINUE = 16,          /* KEYWORD_CONTINUE  */
  YYSYMBOL_KEYWORD_GOTO = 17,              /* KEYWORD_GOTO  */
  YYSYMBOL_KEYWORD_RETURN = 18,            /* KEYWORD_RETURN  */
  YYSYMBOL_KEYWORD_UNTIL = 19,             /* KEYWORD_UNTIL  */
  YYSYMBOL_KEYWORD_CLASS = 20,             /* KEYWORD_CLASS  */
  YYSYMBOL_KEYWORD_PUBLIC = 21,            /* KEYWORD_PUBLIC  */
  YYSYMBOL_KEYWORD_PRIVATE = 22,           /* KEYWORD_PRIVATE  */
  YYSYMBOL_KEYWORD_PROTECTED = 23,         /* KEYWORD_PROTECTED  */
  YYSYMBOL_KEYWORD_NEW = 24,               /* KEYWORD_NEW  */
  YYSYMBOL_KEYWORD_DELETE = 25,            /* KEYWORD_DELETE  */
  YYSYMBOL_KEYWORD_MALLOC = 26,            /* KEYWORD_MALLOC  */
  YYSYMBOL_KEYWORD_CALLOC = 27,            /* KEYWORD_CALLOC  */
  YYSYMBOL_KEYWORD_REALLOC = 28,           /* KEYWORD_REALLOC  */
  YYSYMBOL_KEYWORD_FREE = 29,              /* KEYWORD_FREE  */
  YYSYMBOL_KEYWORD_ENUM = 30,              /* KEYWORD_ENUM  */
  YYSYMBOL_KEYWORD_USING = 31,             /* KEYWORD_USING  */
  YYSYMBOL_KEYWORD_NAMESPACE = 32,         /* KEYWORD_NAMESPACE  */
  YYSYMBOL_KEYWORD_VIRTUAL = 33,           /* KEYWORD_VIRTUAL  */
  YYSYMBOL_KEYWORD_OVERRIDE = 34,          /* KEYWORD_OVERRIDE  */
  YYSYMBOL_KEYWORD_FINAL = 35,             /* KEYWORD_FINAL  */
  YYSYMBOL_KEYWORD_LAMBDA = 36,            /* KEYWORD_LAMBDA  */
  YYSYMBOL_KEYWORD_NULLPTR = 37,           /* KEYWORD_NULLPTR  */
  YYSYMBOL_KEYWORD_NULL = 38,              /* KEYWORD_NULL  */
  YYSYMBOL_KEYWORD_TRUE = 39,              /* KEYWORD_TRUE  */
  YYSYMBOL_KEYWORD_FALSE = 40,             /* KEYWORD_FALSE  */
  YYSYMBOL_KEYWORD_STATIC = 41,            /* KEYWORD_STATIC  */
  YYSYMBOL_KEYWORD_EXTERN = 42,            /* KEYWORD_EXTERN  */
  YYSYMBOL_KEYWORD_CONST = 43,             /* KEYWORD_CONST  */
  YYSYMBOL_KEYWORD_VOLATILE = 44,          /* KEYWORD_VOLATILE  */
  YYSYMBOL_KEYWORD_STRUCT = 45,            /* KEYWORD_STRUCT  */
  YYSYMBOL_KEYWORD_UNION = 46,             /* KEYWORD_UNION  */
  YYSYMBOL_KEYWORD_TYPEDEF = 47,           /* KEYWORD_TYPEDEF  */
  YYSYMBOL_KEYWORD_SIZEOF = 48,            /* KEYWORD_SIZEOF  */
  YYSYMBOL_IO_PRINTF = 49,                 /* IO_PRINTF  */
  YYSYMBOL_IO_SCANF = 50,                  /* IO_SCANF  */
  YYSYMBOL_IO_FOPEN = 51,                  /* IO_FOPEN  */
  YYSYMBOL_IO_FCLOSE = 52,                 /* IO_FCLOSE  */
  YYSYMBOL_IO_FREAD = 53,                  /* IO_FREAD  */
  YYSYMBOL_IO_FWRITE = 54,                 /* IO_FWRITE  */
  YYSYMBOL_IO_FPRINTF = 55,                /* IO_FPRINTF  */
  YYSYMBOL_IO_FSCANF = 56,                 /* IO_FSCANF  */
  YYSYMBOL_TYPE_INT = 57,                  /* TYPE_INT  */
  YYSYMBOL_TYPE_CHAR = 58,                 /* TYPE_CHAR  */
  YYSYMBOL_TYPE_BOOL = 59,                 /* TYPE_BOOL  */
  YYSYMBOL_TYPE_SHORT = 60,                /* TYPE_SHORT  */
  YYSYMBOL_TYPE_LONG = 61,                 /* TYPE_LONG  */
  YYSYMBOL_TYPE_FLOAT = 62,                /* TYPE_FLOAT  */
  YYSYMBOL_TYPE_DOUBLE = 63,               /* TYPE_DOUBLE  */
  YYSYMBOL_TYPE_VOID = 64,                 /* TYPE_VOID  */
  YYSYMBOL_TYPE_UNSIGNED = 65,             /* TYPE_UNSIGNED  */
  YYSYMBOL_TYPE_AUTO = 66,                 /* TYPE_AUTO  */
  YYSYMBOL_NUMBER_HEX = 67,                /* NUMBER_HEX  */
  YYSYMBOL_NUMBER_OCT = 68,                /* NUMBER_OCT  */
  YYSYMBOL_NUMBER_FLOAT = 69,              /* NUMBER_FLOAT  */
  YYSYMBOL_NUMBER_INT = 70,                /* NUMBER_INT  */
  YYSYMBOL_UNMATCHED_CHAR = 71,            /* UNMATCHED_CHAR  */
  YYSYMBOL_UNMATCHED_STRING = 72,          /* UNMATCHED_STRING  */
  YYSYMBOL_INCREMENT_OP = 73,              /* INCREMENT_OP  */
  YYSYMBOL_DECREMENT_OP = 74,              /* DECREMENT_OP  */
  YYSYMBOL_EQUALITY_OP = 75,               /* EQUALITY_OP  */
  YYSYMBOL_INEQUALITY_OP = 76,             /* INEQUALITY_OP  */
  YYSYMBOL_LESS_EQUAL_OP = 77,             /* LESS_EQUAL_OP  */
  YYSYMBOL_GREATER_EQUAL_OP = 78,          /* GREATER_EQUAL_OP  */
  YYSYMBOL_ASSIGNMENT_OP = 79,             /* ASSIGNMENT_OP  */
  YYSYMBOL_PLUS_ASSIGN_OP = 80,            /* PLUS_ASSIGN_OP  */
  YYSYMBOL_MINUS_ASSIGN_OP = 81,           /* MINUS_ASSIGN_OP  */
  YYSYMBOL_MUL_ASSIGN_OP = 82,             /* MUL_ASSIGN_OP  */
  YYSYMBOL_DIV_ASSIGN_OP = 83,             /* DIV_ASSIGN_OP  */
  YYSYMBOL_MOD_ASSIGN_OP = 84,             /* MOD_ASSIGN_OP  */
  YYSYMBOL_AND_ASSIGN_OP = 85,             /* AND_ASSIGN_OP  */
  YYSYMBOL_OR_ASSIGN_OP = 86,              /* OR_ASSIGN_OP  */
  YYSYMBOL_XOR_ASSIGN_OP = 87,             /* XOR_ASSIGN_OP  */
  YYSYMBOL_LEFT_SHIFT_ASSIGN_OP = 88,      /* LEFT_SHIFT_ASSIGN_OP  */
  YYSYMBOL_RIGHT_SHIFT_ASSIGN_OP = 89,     /* RIGHT_SHIFT_ASSIGN_OP  */
  YYSYMBOL_LEFT_SHIFT_OP = 90,             /* LEFT_SHIFT_OP  */
  YYSYMBOL_RIGHT_SHIFT_OP = 91,            /* RIGHT_SHIFT_OP  */
  YYSYMBOL_LOGICAL_AND_OP = 92,            /* LOGICAL_AND_OP  */
  YYSYMBOL_LOGICAL_OR_OP = 93,             /* LOGICAL_OR_OP  */
  YYSYMBOL_LOGICAL_NOT_OP = 94,            /* LOGICAL_NOT_OP  */
  YYSYMBOL_BITWISE_AND_OP = 95,            /* BITWISE_AND_OP  */
  YYSYMBOL_BITWISE_OR_OP = 96,             /* BITWISE_OR_OP  */
  YYSYMBOL_BITWISE_XOR_OP = 97,            /* BITWISE_XOR_OP  */
  YYSYMBOL_BITWISE_COMPLEMENT = 98,        /* BITWISE_COMPLEMENT  */
  YYSYMBOL_LESS_THAN = 99,                 /* LESS_THAN  */
  YYSYMBOL_GREATER_THAN = 100,             /* GREATER_THAN  */
  YYSYMBOL_PLUS_OP = 101,                  /* PLUS_OP  */
  YYSYMBOL_MINUS_OP = 102,                 /* MINUS_OP  */
  YYSYMBOL_MULTIPLY_OP = 103,              /* MULTIPLY_OP  */
  YYSYMBOL_DIVIDE_OP = 104,                /* DIVIDE_OP  */
  YYSYMBOL_MODULO_OP = 105,                /* MODULO_OP  */
  YYSYMBOL_COMMA = 106,                    /* COMMA  */
  YYSYMBOL_SEMICOLON = 107,                /* SEMICOLON  */
  YYSYMBOL_LEFT_PAREN = 108,               /* LEFT_PAREN  */
  YYSYMBOL_RIGHT_PAREN = 109,              /* RIGHT_PAREN  */
  YYSYMBOL_LEFT_BRACE = 110,               /* LEFT_BRACE  */
  YYSYMBOL_RIGHT_BRACE = 111,              /* RIGHT_BRACE  */
  YYSYMBOL_LEFT_BRACKET = 112,             /* LEFT_BRACKET  */
  YYSYMBOL_RIGHT_BRACKET = 113,            /* RIGHT_BRACKET  */
  YYSYMBOL_DOT = 114,                      /* DOT  */
  YYSYMBOL_ARROW_OP = 115,                 /* ARROW_OP  */
  YYSYMBOL_SCOPE = 116,                    /* SCOPE  */
  YYSYMBOL_COLON = 117,                    /* COLON  */
  YYSYMBOL_QUESTION_MARK = 118,            /* QUESTION_MARK  */
  YYSYMBOL_WHITESPACE = 119,               /* WHITESPACE  */
  YYSYMBOL_TOKEN_UNKNOWN = 120,            /* TOKEN_UNKNOWN  */
  YYSYMBOL_YYACCEPT = 121,                 /* $accept  */
  YYSYMBOL_primary_expression = 122,       /* primary_expression  */
  YYSYMBOL_postfix_expression = 123,       /* postfix_expression  */
  YYSYMBOL_argument_expression_list = 124, /* argument_expression_list  */
  YYSYMBOL_unary_expression = 125,         /* unary_expression  */
  YYSYMBOL_unary_operator = 126,           /* unary_operator  */
  YYSYMBOL_cast_expression = 127,          /* cast_expression  */
  YYSYMBOL_multiplicative_expression = 128, /* multiplicative_expression  */
  YYSYMBOL_additive_expression = 129,      /* additive_expression  */
  YYSYMBOL_shift_expression = 130,         /* shift_expression  */
  YYSYMBOL_relational_expression = 131,    /* relational_expression  */
  YYSYMBOL_equality_expression = 132,      /* equality_expression  */
  YYSYMBOL_and_expression = 133,           /* and_expression  */
  YYSYMBOL_exclusive_or_expression = 134,  /* exclusive_or_expression  */
  YYSYMBOL_inclusive_or_expression = 135,  /* inclusive_or_expression  */
  YYSYMBOL_logical_and_expression = 136,   /* logical_and_expression  */
  YYSYMBOL_logical_or_expression = 137,    /* logical_or_expression  */
  YYSYMBOL_conditional_expression = 138,   /* conditional_expression  */
  YYSYMBOL_assignment_expression = 139,    /* assignment_expression  */
  YYSYMBOL_assignment_operator = 140,      /* assignment_operator  */
  YYSYMBOL_expression = 141,               /* expression  */
  YYSYMBOL_constant_expression = 142,      /* constant_expression  */
  YYSYMBOL_declaration = 143,              /* declaration  */
  YYSYMBOL_declaration_specifiers = 144,   /* declaration_specifiers  */
  YYSYMBOL_init_declarator_list = 145,     /* init_declarator_list  */
  YYSYMBOL_init_declarator = 146,          /* init_declarator  */
  YYSYMBOL_storage_class_specifier = 147,  /* storage_class_specifier  */
  YYSYMBOL_type_specifier = 148,           /* type_specifier  */
  YYSYMBOL_struct_or_union_specifier = 149, /* struct_or_union_specifier  */
  YYSYMBOL_struct_or_union = 150,          /* struct_or_union  */
  YYSYMBOL_struct_declaration_list = 151,  /* struct_declaration_list  */
  YYSYMBOL_struct_declaration = 152,       /* struct_declaration  */
  YYSYMBOL_specifier_qualifier_list = 153, /* specifier_qualifier_list  */
  YYSYMBOL_struct_declarator_list = 154,   /* struct_declarator_list  */
  YYSYMBOL_struct_declarator = 155,        /* struct_declarator  */
  YYSYMBOL_enum_specifier = 156,           /* enum_specifier  */
  YYSYMBOL_enumerator_list = 157,          /* enumerator_list  */
  YYSYMBOL_enumerator = 158,               /* enumerator  */
  YYSYMBOL_type_qualifier = 159,           /* type_qualifier  */
  YYSYMBOL_declarator = 160,               /* declarator  */
  YYSYMBOL_direct_declarator = 161,        /* direct_declarator  */
  YYSYMBOL_pointer = 162,                  /* pointer  */
  YYSYMBOL_type_qualifier_list = 163,      /* type_qualifier_list  */
  YYSYMBOL_parameter_type_list = 164,      /* parameter_type_list  */
  YYSYMBOL_parameter_list = 165,           /* parameter_list  */
  YYSYMBOL_parameter_declaration = 166,    /* parameter_declaration  */
  YYSYMBOL_identifier_list = 167,          /* identifier_list  */
  YYSYMBOL_type_name = 168,                /* type_name  */
  YYSYMBOL_abstract_declarator = 169,      /* abstract_declarator  */
  YYSYMBOL_direct_abstract_declarator = 170, /* direct_abstract_declarator  */
  YYSYMBOL_initializer = 171,              /* initializer  */
  YYSYMBOL_initializer_list = 172,         /* initializer_list  */
  YYSYMBOL_statement = 173,                /* statement  */
  YYSYMBOL_labeled_statement = 174,        /* labeled_statement  */
  YYSYMBOL_block_item_list = 175,          /* block_item_list  */
  YYSYMBOL_block_item = 176,               /* block_item  */
  YYSYMBOL_compound_statement = 177,       /* compound_statement  */
  YYSYMBOL_declaration_list = 178,         /* declaration_list  */
  YYSYMBOL_expression_statement = 179,     /* expression_statement  */
  YYSYMBOL_selection_statement = 180,      /* selection_statement  */
  YYSYMBOL_iteration_statement = 181,      /* iteration_statement  */
  YYSYMBOL_jump_statement = 182,           /* jump_statement  */
  YYSYMBOL_translation_unit = 183,         /* translation_unit  */
  YYSYMBOL_external_declaration = 184,     /* external_declaration  */
  YYSYMBOL_function_definition = 185,      /* function_definition  */
  YYSYMBOL_class_specifier = 186,          /* class_specifier  */
  YYSYMBOL_class_member_list = 187,        /* class_member_list  */
  YYSYMBOL_class_member = 188,             /* class_member  */
  YYSYMBOL_access_specifier = 189,         /* access_specifier  */
  YYSYMBOL_member_declaration = 190,       /* member_declaration  */
  YYSYMBOL_constructor_declaration = 191,  /* constructor_declaration  */
  YYSYMBOL_constructor_initializer_list_opt = 192, /* constructor_initializer_list_opt  */
  YYSYMBOL_constructor_initializer_list = 193, /* constructor_initializer_list  */
  YYSYMBOL_constructor_initializer = 194,  /* constructor_initializer  */
  YYSYMBOL_base_class_list = 195,          /* base_class_list  */
  YYSYMBOL_base_class = 196                /* base_class  */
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
#define YYFINAL  65
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   3455

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  121
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  76
/* YYNRULES -- Number of rules.  */
#define YYNRULES  275
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  498

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   375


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
     115,   116,   117,   118,   119,   120
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_int16 yyrline[] =
{
       0,   132,   132,   133,   134,   135,   136,   137,   138,   139,
     140,   141,   142,   143,   147,   148,   149,   150,   151,   152,
     153,   154,   155,   158,   161,   164,   167,   170,   173,   176,
     179,   182,   185,   188,   194,   195,   199,   200,   201,   202,
     203,   204,   205,   208,   211,   214,   220,   221,   222,   223,
     224,   225,   229,   230,   234,   235,   236,   237,   241,   242,
     243,   247,   248,   249,   253,   254,   255,   256,   257,   261,
     262,   263,   267,   268,   272,   273,   277,   278,   282,   283,
     287,   288,   292,   293,   297,   298,   302,   303,   304,   305,
     306,   307,   308,   309,   310,   311,   312,   316,   317,   321,
     325,   328,   356,   360,   361,   362,   363,   364,   365,   369,
     370,   377,   378,   382,   383,   384,   388,   389,   390,   391,
     392,   393,   394,   395,   396,   397,   398,   399,   400,   404,
     407,   408,   414,   415,   419,   420,   424,   425,   429,   430,
     431,   432,   436,   437,   438,   442,   443,   444,   448,   451,
     452,   458,   459,   463,   464,   468,   469,   473,   474,   478,
     479,   480,   487,   494,   495,   496,   500,   501,   502,   503,
     507,   508,   512,   513,   517,   518,   522,   523,   524,   528,
     529,   533,   534,   538,   539,   540,   544,   545,   546,   547,
     548,   549,   550,   551,   552,   556,   557,   558,   562,   563,
     564,   565,   566,   567,   571,   572,   573,   574,   575,   576,
     577,   581,   582,   583,   587,   588,   592,   593,   597,   598,
     602,   603,   612,   613,   617,   618,   619,   623,   624,   625,
     626,   627,   628,   632,   633,   634,   635,   636,   640,   641,
     645,   646,   647,   651,   652,   653,   654,   658,   662,   666,
     670,   674,   681,   684,   690,   693,   696,   702,   705,   708,
     714,   717,   720,   726,   732,   741,   744,   750,   753,   759,
     762,   765,   771,   772,   776,   777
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
  "CHAR_LITERAL", "STRING_LITERAL", "ELLIPSIS", "KEYWORD_IF",
  "KEYWORD_ELSE", "KEYWORD_FOR", "KEYWORD_WHILE", "KEYWORD_DO",
  "KEYWORD_SWITCH", "KEYWORD_CASE", "KEYWORD_DEFAULT", "KEYWORD_BREAK",
  "KEYWORD_CONTINUE", "KEYWORD_GOTO", "KEYWORD_RETURN", "KEYWORD_UNTIL",
  "KEYWORD_CLASS", "KEYWORD_PUBLIC", "KEYWORD_PRIVATE",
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
  "initializer_list", "statement", "labeled_statement", "block_item_list",
  "block_item", "compound_statement", "declaration_list",
  "expression_statement", "selection_statement", "iteration_statement",
  "jump_statement", "translation_unit", "external_declaration",
  "function_definition", "class_specifier", "class_member_list",
  "class_member", "access_specifier", "member_declaration",
  "constructor_declaration", "constructor_initializer_list_opt",
  "constructor_initializer_list", "constructor_initializer",
  "base_class_list", "base_class", YY_NULLPTR
};

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  return yytname[yysymbol];
}
#endif

#define YYPACT_NINF (-281)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-112)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
    2022,   -62,  -281,    45,    21,  -281,  -281,  -281,  -281,  -281,
    -281,  -281,  -281,  -281,  -281,  -281,  -281,  -281,  -281,  -281,
    -281,  -281,   -18,    35,  -281,    34,  3342,  3342,  -281,    29,
    -281,  3342,  1719,    44,    38,  1789,  -281,  -281,   -46,  -281,
     -43,   -34,    61,  -281,  -281,   -18,   -20,  -281,     9,  -281,
    1577,  -281,  -281,  -281,    25,  3389,  -281,   649,  -281,    34,
    -281,  1719,  2394,   848,    44,  -281,  -281,  -281,  1134,    78,
      61,    26,    -4,  -281,  -281,  -281,  -281,    35,  -281,  1946,
    -281,  1719,  3389,  3389,  3011,  -281,    10,  3389,    64,    56,
    -281,  -281,    89,    95,   101,  1414,   135,  2716,   132,   144,
     146,   254,  2546,  3227,  1501,   151,   165,   206,   216,  -281,
    -281,  -281,  -281,  2801,   253,   257,   259,   263,   265,   273,
     275,   278,  -281,  -281,  -281,  -281,  2886,  2886,  -281,  -281,
    -281,  -281,  -281,  -281,  -281,  2461,  -281,  -281,    36,   337,
    2716,  -281,   236,   137,   214,    84,   271,   170,   172,   202,
     240,   -66,  -281,  -281,   242,  -281,  -281,  -281,   760,  -281,
    -281,  -281,  -281,  -281,  -281,   300,  -281,  -281,  -281,  -281,
      17,   235,   282,  -281,    73,  -281,  -281,  -281,  -281,   276,
     284,  -281,  -281,  -281,  -281,  -281,  -281,  1205,  -281,   277,
    -281,  -281,  -281,   390,   -64,  -281,    69,  2716,    61,  -281,
    -281,   537,  -281,  -281,  -281,  3066,  -281,  -281,  -281,  -281,
    2716,   244,  -281,   279,  -281,  -281,  1414,  2716,  1861,  2716,
     290,   388,  2716,   285,  1414,  -281,  -281,   292,  -281,   246,
    3389,     0,  -281,   288,  -281,  2716,  2716,  2716,  2716,  2461,
    -281,  2716,  2716,  2716,  2716,  2716,  2716,  2716,  2716,  2716,
    -281,  -281,    83,   294,  -281,  -281,  2067,  2716,   403,   405,
    -281,  -281,  -281,  -281,  -281,  -281,  -281,  -281,  -281,  -281,
    -281,  2716,  -281,  2716,  2716,  2716,  2716,  2716,  2716,  2716,
    2716,  2716,  2716,  2716,  2716,  2716,  2716,  2716,  2716,  2716,
    2716,  2716,  2716,  -281,  -281,  -281,  1647,   949,  -281,    18,
    -281,    87,  -281,  3295,   406,  -281,  -281,  3121,  -281,  -281,
    -281,  -281,    78,  1276,  -281,  -281,  -281,  2716,   408,  -281,
      79,  -281,  -281,    11,  -281,  2716,  -281,    92,  2631,  2631,
      96,  -281,   304,   102,  1414,  -281,  -281,  -281,   305,  2955,
      88,  -281,  2716,   104,  -281,   138,   139,   157,   318,   161,
     173,   174,   180,   182,   184,   186,   190,  -281,  2716,  -281,
     197,   -31,  -281,  -281,  -281,  -281,  -281,  -281,   236,   236,
     137,   137,   214,   214,   214,   214,    84,    84,   271,   170,
     172,   202,   240,   -52,  -281,  -281,   319,   320,  -281,   317,
      87,  3174,  1050,  -281,  -281,  -281,   296,   322,  -281,  -281,
    1347,   321,   353,   436,  -281,  -281,  -281,  1414,  2153,  2239,
    1414,  2716,  1414,  -281,  -281,  -281,  2716,  -281,  -281,  -281,
    -281,  -281,  -281,  -281,  -281,  -281,  -281,  -281,  -281,  -281,
    -281,  -281,  -281,  2716,  -281,  -281,  -281,  -281,   327,  -281,
     324,   435,   332,   296,  -281,   364,  1946,  -281,  2716,   442,
    -281,   438,  1414,   203,  1414,   204,  -281,   210,  -281,  -281,
    -281,  -281,  -281,   339,   342,  -281,  -281,   332,  1946,  -281,
     336,   371,  1414,  -281,  1414,  -281,  1414,   344,  2325,   435,
    -281,  -281,   373,  1946,  -281,  -281,  -281,  -281,  -281,   224,
    -281,   228,  -281,  1946,  -281,  -281,  -281,  -281
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_int16 yydefact[] =
{
       0,     0,   159,     0,     0,   115,   114,   155,   156,   132,
     133,   113,   122,   119,   118,   124,   123,   121,   120,   116,
     125,   117,   166,     0,   241,     0,   103,   105,   126,     0,
     128,   107,     0,   158,     0,     0,   238,   240,   127,   102,
     251,   150,     0,   170,   168,   167,     0,   100,     0,   109,
       0,   104,   127,   106,   131,     0,   108,     0,   220,     0,
     246,     0,     0,     0,   157,     1,   239,   242,     0,     0,
       0,   153,     0,   151,   171,   169,   160,     0,   101,     0,
     244,     0,     0,   139,     0,   134,   144,   141,     0,     2,
       3,     8,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,    12,
      11,     9,    10,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     4,     7,     5,     6,     0,     0,    50,    46,
      51,    48,    49,    47,   222,     0,   218,    14,    36,    52,
       0,    54,    58,    61,    64,    69,    72,    74,    76,    78,
      80,    82,    84,    97,     0,   216,   217,   204,     0,   214,
     205,   206,   207,   208,   209,   111,   221,   245,   179,   165,
     178,     0,   172,   174,     0,     2,   162,    52,    99,     0,
     159,   257,   258,   259,   248,   256,   261,     0,   252,     0,
     255,   262,   275,     0,     0,   272,     0,     0,     0,   149,
     110,     0,   195,   112,   243,     0,   138,   130,   135,   137,
       0,     0,   142,   145,   140,   102,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   235,   234,     0,   236,     0,
       0,   181,    42,     0,    44,     0,     0,     0,     0,     0,
      40,     0,     0,     0,     0,     0,     0,     0,     0,     0,
      37,    38,     0,     0,    20,    21,     0,     0,     0,     0,
      86,    87,    88,    89,    90,    91,    92,    93,    94,    95,
      96,     0,    39,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   223,   219,   215,     0,     0,   176,   183,
     177,   184,   163,     0,     0,   164,   161,     0,   247,   253,
     254,   274,     0,     0,   148,   154,   152,     0,     0,   198,
       0,   129,   146,     0,   136,     0,   211,     0,     0,     0,
       0,   210,     0,     0,     0,   213,   233,   237,     0,     0,
     183,   182,     0,     0,    34,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,    13,     0,    16,
       0,     0,    18,    19,    85,    55,    56,    57,    59,    60,
      62,    63,    67,    68,    65,    66,    70,    71,    73,    75,
      77,    79,    81,     0,    98,   191,     0,     0,   187,     0,
     185,     0,     0,   173,   175,   180,   265,     0,   273,   250,
       0,     0,     0,     0,   196,   143,   147,     0,     0,     0,
       0,     0,     0,   212,    43,    45,     0,    22,    23,    24,
      25,    41,    26,    27,    30,    31,    32,    33,    28,    29,
      53,    17,    15,     0,   192,   186,   188,   193,     0,   189,
       0,     0,     0,   265,   249,     0,     0,   197,     0,     0,
     199,   224,     0,     0,     0,     0,   227,     0,   226,    35,
      83,   194,   190,     0,   266,   267,   264,     0,     0,   200,
       0,     0,     0,   231,     0,   229,     0,     0,     0,     0,
     263,   202,     0,     0,   225,   232,   230,   228,   271,     0,
      34,     0,   268,     0,   201,   270,   269,   203
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
    -281,  -281,  -281,  -150,   -57,  -281,   -87,    81,    91,    -5,
      93,   167,   168,   166,   169,   176,  -281,   -61,   -78,  -281,
     -45,   -63,    23,     4,  -281,   379,  -281,   272,  -281,  -281,
     375,   -72,   -24,  -281,   136,  -281,   397,   270,   239,   -15,
     -25,     6,  -281,   -55,  -281,   177,  -281,   -85,  -154,  -280,
    -196,  -281,   -92,  -281,  -281,   312,   -32,   421,  -207,  -281,
    -281,  -281,  -281,   437,    33,    43,   181,  -165,   -54,  -281,
    -281,    39,  -281,     2,  -281,   171
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int16 yydefgoto[] =
{
       0,   137,   138,   343,   139,   140,   141,   142,   143,   144,
     145,   146,   147,   148,   149,   150,   151,   152,   153,   271,
     154,   179,   185,    59,    48,    49,    26,    27,    28,    29,
      84,    85,    86,   211,   212,    30,    72,    73,    31,    32,
      33,    34,    45,   386,   172,   173,   174,   232,   387,   301,
     203,   320,   156,   157,   158,   159,   160,    61,   161,   162,
     163,   164,    35,    36,   186,    52,   187,   188,   189,   190,
     191,   442,   464,   465,   194,   195
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
      60,   202,   178,   221,    25,   319,   177,   171,    46,    64,
      50,   329,   208,     2,     2,   193,   300,   234,    80,   390,
       2,     2,   309,    24,    41,     7,     8,   290,    44,   167,
      51,    53,    54,    37,   223,    56,   178,     2,     2,    25,
     177,     2,   312,    38,   165,    39,   313,   177,    40,   204,
     253,    75,   291,   272,   292,    58,   240,   229,    24,   206,
     390,    67,   165,   214,    71,   433,   170,    68,    37,   250,
     251,   213,    25,    58,    69,   292,    70,   341,    38,   231,
     155,   192,   432,   177,   166,    22,   345,   346,   347,    76,
     252,   349,   350,   351,   352,   353,   354,   355,   356,   181,
     182,   183,   198,    22,   166,   197,   360,   199,   339,   254,
     255,   231,   297,    22,    22,    77,    78,   209,    23,    23,
      22,   408,   409,   202,   326,   296,   296,   210,   210,   297,
     297,    42,   335,   208,   315,    82,   178,    22,    22,    55,
     177,    47,    23,    23,   256,   338,    23,   322,   257,   178,
     258,   259,    62,   177,   348,   298,    63,   344,   344,   344,
     344,   280,   281,   344,   344,   344,   344,   344,   344,   344,
     344,   215,   327,   216,   330,   198,   299,   333,   344,   304,
     314,   155,   305,   282,   283,   403,   365,   366,   367,   292,
     404,    25,   357,   364,   252,   391,   339,   217,   292,   392,
     297,   407,   292,   218,   252,   410,   231,   450,   292,   219,
     416,   412,   361,   417,   384,   231,   177,   177,   177,   177,
     177,   177,   177,   177,   177,   177,   177,   177,   177,   177,
     177,   177,   177,   177,   389,   309,   178,   340,   276,   277,
     177,   328,   413,   222,   416,   416,   383,   418,   419,   224,
     469,   225,   397,   226,   401,   415,   178,   227,   193,   235,
     177,    43,   406,   416,   178,   286,   420,   416,   177,   287,
     422,   430,   481,   236,    64,   372,   373,   374,   375,   416,
     416,    46,   423,   424,    74,   177,   416,   494,   416,   425,
     416,   426,   416,   427,    87,   428,   416,   497,   288,   429,
     170,   177,   299,   416,   278,   279,   431,   170,   213,   292,
     292,   170,   474,   476,   237,   451,   292,    25,   456,   477,
     458,    87,    87,    87,   238,   202,    87,    83,   489,   440,
     416,   178,   289,   495,   292,   177,   438,   496,   459,   273,
     274,   275,    87,   170,   302,   340,   284,   285,   292,   293,
     323,   324,   292,   337,    83,    83,    83,   368,   369,    83,
     473,   241,   475,   453,   455,   242,   457,   243,   202,   370,
     371,   244,   460,   245,    87,    83,   177,   376,   377,    79,
     484,   246,   485,   247,   486,   470,   248,   178,   303,   306,
     202,   177,   307,   311,   310,   170,   325,   331,   332,   336,
     490,   342,   334,   358,    25,   202,   362,    83,   363,   395,
     466,   402,   411,   441,   414,   202,   260,   261,   262,   263,
     264,   265,   266,   267,   268,   269,   270,   421,   434,   435,
     436,   443,   446,   491,   445,   480,   461,   462,   463,   175,
      90,    91,    57,   468,    87,   471,   472,   478,   479,   482,
     483,   487,   493,   378,   380,   379,   200,   205,   381,   405,
     103,   104,   105,   106,   107,   108,   382,   196,   316,    87,
     295,    81,    66,   109,   110,   111,   112,    83,    87,     0,
     394,   492,   467,   398,   113,   114,   115,   116,   117,   118,
     119,   120,   121,     0,   400,     0,     0,     0,     0,     0,
       0,     0,    83,   122,   123,   124,   125,     0,     0,   126,
     127,    83,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     128,   129,     0,     0,   130,     0,     0,   131,   132,   133,
     175,    90,    91,     0,   135,     0,   201,   447,   448,     0,
     449,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   103,   104,   105,   106,   107,   108,     0,     0,     0,
       0,     0,     0,     0,   109,   110,   111,   112,     0,     0,
       0,     0,     0,     0,     0,   113,   114,   115,   116,   117,
     118,   119,   120,   121,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   122,   123,   124,   125,     0,     0,
     126,   127,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   128,   129,     0,     0,   130,     0,     0,   131,   132,
     133,     0,     0,     0,     0,   135,     0,   201,     0,   317,
      88,   318,    89,    90,    91,     0,    92,     0,    93,    94,
      95,    96,    97,    98,    99,   100,   101,   102,     0,     3,
       0,     0,     0,   103,   104,   105,   106,   107,   108,     4,
       0,     0,     0,     0,     0,     0,   109,   110,   111,   112,
       5,     6,     7,     8,     9,    10,    11,   113,   114,   115,
     116,   117,   118,   119,   120,   121,    12,    13,    14,    15,
      16,    17,    18,    19,    20,    21,   122,   123,   124,   125,
       0,     0,   126,   127,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   128,   129,     0,     0,   130,     0,     0,
     131,   132,   133,     0,     0,     0,   134,   135,     0,    57,
     136,    88,     0,    89,    90,    91,     0,    92,     0,    93,
      94,    95,    96,    97,    98,    99,   100,   101,   102,     0,
       3,     0,     0,     0,   103,   104,   105,   106,   107,   108,
       4,     0,     0,     0,     0,     0,     0,   109,   110,   111,
     112,     5,     6,     7,     8,     9,    10,    11,   113,   114,
     115,   116,   117,   118,   119,   120,   121,    12,    13,    14,
      15,    16,    17,    18,    19,    20,    21,   122,   123,   124,
     125,     0,     0,   126,   127,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   175,    90,    91,   128,   129,     0,     0,   130,     0,
       0,   131,   132,   133,     0,     0,     0,   134,   135,     0,
      57,   294,   103,   104,   105,   106,   107,   108,     0,     0,
       0,     0,     0,     0,     0,   109,   110,   111,   112,     0,
       0,     0,     0,     0,     0,     0,   113,   114,   115,   116,
     117,   118,   119,   120,   121,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   122,   123,   124,   125,     0,
       0,   126,   127,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   128,   129,     0,     0,   130,     0,     0,   131,
     132,   133,   175,    90,    91,     0,   135,     0,     0,     0,
       0,   176,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   103,   104,   105,   106,   107,   108,     0,
       0,     0,     0,     0,     0,     0,   109,   110,   111,   112,
       0,     0,     0,     0,     0,     0,     0,   113,   114,   115,
     116,   117,   118,   119,   120,   121,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   122,   123,   124,   125,
       0,     0,   126,   127,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   128,   129,     0,     0,   130,     0,     0,
     131,   132,   133,   175,    90,    91,     0,   135,     0,     0,
       0,     0,   388,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   103,   104,   105,   106,   107,   108,
       0,     0,     0,     0,     0,     0,     0,   109,   110,   111,
     112,     0,     0,     0,     0,     0,     0,     0,   113,   114,
     115,   116,   117,   118,   119,   120,   121,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   122,   123,   124,
     125,     0,     0,   126,   127,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     1,     0,   180,     0,     0,
       0,     0,     0,     0,   128,   129,     0,     0,   130,     0,
       0,   131,   132,   133,     3,   181,   182,   183,   135,     0,
       0,     0,     0,   439,     4,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     5,     6,     7,     8,     9,
      10,    11,     0,     0,     0,     0,     0,     0,     0,     0,
       0,    12,    13,    14,    15,    16,    17,    18,    19,    20,
      21,     0,     0,     0,     0,     0,     1,     0,   180,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     3,   181,   182,   183,     0,
       0,     0,     0,     0,     0,     4,     0,    22,     0,     0,
       0,     0,    23,     0,     0,   184,     5,     6,     7,     8,
       9,    10,    11,     0,     0,     0,     0,     0,     0,     0,
       0,     0,    12,    13,    14,    15,    16,    17,    18,    19,
      20,    21,     0,     0,     0,     0,     0,     1,     0,   180,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     3,   181,   182,   183,
       0,     0,     0,     0,     0,     0,     4,     0,    22,     0,
       0,     0,     0,    23,     0,     0,   308,     5,     6,     7,
       8,     9,    10,    11,     0,     0,     0,     0,     0,     0,
       0,     0,     0,    12,    13,    14,    15,    16,    17,    18,
      19,    20,    21,     0,     0,     0,     0,     0,     1,     0,
     180,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     3,   181,   182,
     183,     0,     0,     0,     0,     0,     0,     4,     0,    22,
       0,     0,     0,     0,    23,     0,     0,   399,     5,     6,
       7,     8,     9,    10,    11,     0,     0,     0,     0,     0,
       0,     0,     0,     0,    12,    13,    14,    15,    16,    17,
      18,    19,    20,    21,     0,   220,     0,    89,    90,    91,
       0,    92,     0,    93,    94,    95,    96,    97,    98,    99,
     100,   101,   102,     0,     0,     0,     0,     0,   103,   104,
     105,   106,   107,   108,     0,     0,     0,     0,     0,     0,
      22,   109,   110,   111,   112,    23,     0,     0,   444,     0,
       0,     0,   113,   114,   115,   116,   117,   118,   119,   120,
     121,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   122,   123,   124,   125,     0,     0,   126,   127,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   175,    90,    91,     0,   128,   129,
       0,     0,   130,     0,     0,   131,   132,   133,     0,     0,
       0,   134,   135,     0,    57,   103,   104,   105,   106,   107,
     108,     0,     0,     0,     0,     0,     0,     0,   109,   110,
     111,   112,     0,     0,     0,     0,     0,     0,     0,   113,
     114,   115,   116,   117,   118,   119,   120,   121,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   122,   123,
     124,   125,     0,     0,   126,   127,     0,     0,     1,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   128,   129,     3,     0,   130,
       0,     0,   131,   132,   133,     0,     0,     4,     0,   135,
       0,     0,     0,   233,     0,     0,     0,     0,     5,     6,
       7,     8,     9,    10,    11,     0,     0,     0,     0,     0,
       0,     0,     0,     0,    12,    13,    14,    15,    16,    17,
      18,    19,    20,    21,     0,     0,     0,     0,     0,     0,
       2,     0,     0,     0,     0,     0,    79,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     3,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     4,     0,     0,
       0,     0,     0,  -111,  -111,     0,     0,    57,     5,     6,
       7,     8,     9,    10,    11,     0,     0,     0,     0,     0,
       0,     0,     0,     0,    12,    13,    14,    15,    16,    17,
      18,    19,    20,    21,     0,     0,     0,     0,     0,     0,
       1,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     3,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     4,
      22,     0,     0,     0,     0,   296,   385,     0,     0,   297,
       5,     6,     7,     8,     9,    10,    11,     0,     0,     0,
       0,     0,     0,     0,     0,     0,    12,    13,    14,    15,
      16,    17,    18,    19,    20,    21,     0,     0,     0,    65,
       1,     0,     2,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     3,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     4,
       0,     0,     0,     0,     0,     0,     0,     0,     0,    57,
       5,     6,     7,     8,     9,    10,    11,     0,     0,     0,
       0,     0,     0,     0,     0,     0,    12,    13,    14,    15,
      16,    17,    18,    19,    20,    21,     0,     0,     0,     0,
       0,     0,     1,     0,   175,    90,    91,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     3,     0,     0,     0,   103,   104,   105,   106,   107,
     108,     4,    22,     0,     0,     0,     0,    23,   109,   110,
     111,   112,     5,     6,     7,     8,     9,    10,    11,   113,
     114,   115,   116,   117,   118,   119,   120,   121,    12,    13,
      14,    15,    16,    17,    18,    19,    20,    21,   122,   123,
     124,   125,     0,     0,   126,   127,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   175,
      90,    91,     0,     0,     0,   128,   129,     0,     0,   130,
       0,     0,   131,   132,   133,     0,     0,     0,   134,   135,
     103,   104,   105,   106,   107,   108,     0,     0,     0,     0,
       0,     0,     0,   109,   110,   111,   112,     0,     0,     0,
       0,     0,     0,     0,   113,   114,   115,   116,   117,   118,
     119,   120,   121,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   122,   123,   124,   125,     0,     0,   126,
     127,     0,     0,     1,     0,     2,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     128,   129,     3,     0,   130,     0,     0,   131,   132,   133,
       0,     0,     4,     0,   135,     0,   201,     0,     0,     0,
       0,     0,     0,     5,     6,     7,     8,     9,    10,    11,
     175,    90,    91,     0,     0,     0,     0,     0,     0,    12,
      13,    14,    15,    16,    17,    18,    19,    20,    21,     0,
       0,   103,   104,   105,   106,   107,   108,     0,     0,     0,
       0,     0,     0,     0,   109,   110,   111,   112,     0,     0,
       0,     0,     0,     0,     0,   113,   114,   115,   116,   117,
     118,   119,   120,   121,     0,    22,     0,     0,     0,     0,
      23,     0,     0,     0,   122,   123,   124,   125,     0,     0,
     126,   127,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   175,    90,    91,     0,
       0,   128,   129,     0,     0,   130,     0,     0,   131,   132,
     133,     0,     0,     0,     0,   135,   359,   103,   104,   105,
     106,   107,   108,     0,     0,     0,     0,     0,     0,     0,
     109,   110,   111,   112,     0,     0,     0,     0,     0,     0,
       0,   113,   114,   115,   116,   117,   118,   119,   120,   121,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     122,   123,   124,   125,     0,     0,   126,   127,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   175,    90,    91,     0,     0,   128,   129,     0,
       0,   130,     0,     0,   131,   132,   133,     0,     0,     0,
       0,   135,   452,   103,   104,   105,   106,   107,   108,     0,
       0,     0,     0,     0,     0,     0,   109,   110,   111,   112,
       0,     0,     0,     0,     0,     0,     0,   113,   114,   115,
     116,   117,   118,   119,   120,   121,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   122,   123,   124,   125,
       0,     0,   126,   127,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   175,    90,
      91,     0,     0,   128,   129,     0,     0,   130,     0,     0,
     131,   132,   133,     0,     0,     0,     0,   135,   454,   103,
     104,   105,   106,   107,   108,     0,     0,     0,     0,     0,
       0,     0,   109,   110,   111,   112,     0,     0,     0,     0,
       0,     0,     0,   113,   114,   115,   116,   117,   118,   119,
     120,   121,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   122,   123,   124,   125,     0,   168,   126,   127,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     3,     0,     0,     0,     0,   128,
     129,     0,     0,   130,     4,     0,   131,   132,   133,     0,
       0,     0,     0,   135,   488,     5,     6,     7,     8,     9,
      10,    11,     0,     0,     0,     0,     0,     0,     0,     0,
       0,    12,    13,    14,    15,    16,    17,    18,    19,    20,
      21,     0,     0,     0,   175,    90,    91,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     3,     0,     0,     0,   103,   104,   105,   106,   107,
     108,     4,     0,     0,     0,     0,     0,     0,   109,   110,
     111,   112,     0,   169,     7,     8,     9,    10,     0,   113,
     114,   115,   116,   117,   118,   119,   120,   121,    12,    13,
      14,    15,    16,    17,    18,    19,    20,    21,   122,   123,
     124,   125,     0,     0,   126,   127,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   175,
      90,    91,     0,     0,     0,   128,   129,     0,     0,   130,
       0,     0,   131,   132,   133,     0,     0,     0,     0,   135,
     103,   104,   105,   106,   107,   108,     0,     0,     0,     0,
       0,     0,     0,   109,   110,   111,   112,     0,     0,     0,
       0,     0,     0,     0,   113,   114,   115,   116,   117,   118,
     119,   120,   121,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   122,   123,   124,   125,     0,     0,   126,
     127,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   175,    90,    91,     0,     0,     0,
     128,   129,     0,     0,   130,     0,     0,   131,   132,   133,
       0,     0,     0,   228,   135,   103,   104,   105,   106,   107,
     108,     0,     0,     0,     0,     0,     0,     0,   109,   110,
     111,   112,     0,     0,     0,     0,     0,     0,     0,   113,
     114,   115,   116,   117,   118,   119,   120,   121,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   122,   123,
     124,   125,     0,     0,   126,   127,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   175,
      90,    91,     0,     0,     0,   128,   129,     0,     0,   130,
       0,     0,   131,   132,   133,     0,     0,     0,   134,   135,
     103,   104,   105,   106,   107,   108,     0,     0,     0,     0,
       0,     0,     0,   109,   110,   111,   112,     0,     0,     0,
       0,     0,     0,     0,   113,   114,   115,   116,   117,   118,
     119,   120,   121,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   122,   123,   124,   125,     0,     0,   126,
     127,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   175,    90,    91,     0,     0,     0,
     128,   129,     0,     0,   130,     0,     0,   131,   132,   133,
       0,     0,     0,     0,   135,   103,   104,   105,   106,   107,
     108,     0,     0,     0,     0,     0,     0,     0,   109,   110,
     111,   112,     0,     0,     0,     0,     0,     0,     0,   113,
     114,   115,   116,   117,   118,   119,   120,   121,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   122,   123,
     124,   125,     0,     0,   126,   127,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   175,
      90,    91,     0,     0,     0,   128,   129,     0,     0,   130,
       0,     0,   131,   132,   133,     0,     0,     0,     0,   239,
     103,   104,   105,   106,   107,   108,     0,     0,     0,     0,
       0,     0,     0,   109,   110,   111,   112,     0,     0,     0,
       0,     0,     0,     0,   113,   114,   115,   116,   117,   118,
     119,   120,   121,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   122,   123,   124,   125,     0,     0,   126,
     127,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     3,     0,     0,     0,     0,
     128,   129,     0,     0,   130,     4,     0,   131,   132,   133,
       0,     0,     0,     0,   249,     0,     5,     6,     7,     8,
       9,    10,    11,     0,     0,     0,     0,     0,     0,     0,
       0,     0,    12,    13,    14,    15,    16,    17,    18,    19,
      20,    21,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     3,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     4,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     7,     8,     9,    10,    22,     0,
       0,     0,     0,   339,   385,     0,     0,   297,    12,    13,
      14,    15,    16,    17,    18,    19,    20,    21,     0,     0,
       0,     0,     0,     0,     0,     0,     3,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     4,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     7,
       8,     9,    10,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   207,    12,    13,    14,    15,    16,    17,    18,
      19,    20,    21,     0,     0,     0,     0,     0,     0,     0,
       0,     3,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     4,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     5,     6,     7,     8,     9,    10,    11,     0,
       0,     0,     0,     0,     0,     0,     0,   321,    12,    13,
      14,    15,    16,    17,    18,    19,    20,    21,     0,     0,
       0,     0,     0,     0,     3,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     4,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     5,     6,     7,     8,     9,
      10,    11,     0,     0,     0,     0,     0,     0,     0,     0,
     396,    12,    13,    14,    15,    16,    17,    18,    19,    20,
      21,     0,     0,     0,     0,     0,     0,     3,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     4,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       7,     8,     9,    10,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   437,    12,    13,    14,    15,    16,    17,
      18,    19,    20,    21,     0,     0,     0,     0,     0,     0,
       0,   393,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     3,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     4,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   230,     5,     6,     7,     8,
       9,    10,    11,     0,     0,     0,     0,     0,     0,     0,
       0,     0,    12,    13,    14,    15,    16,    17,    18,    19,
      20,    21,     3,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     4,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     5,     6,     7,     8,     9,    10,    11,
       0,     0,     0,     0,     0,     0,     0,     0,     0,    12,
      13,    14,    15,    16,    17,    18,    19,    20,    21,     3,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     4,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     7,     8,     9,    10,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,    12,    13,    14,    15,
      16,    17,    18,    19,    20,    21
};

static const yytype_int16 yycheck[] =
{
      32,    79,    63,    95,     0,   201,    63,    62,    23,    34,
      25,   218,    84,     3,     3,    69,   170,   104,    50,   299,
       3,     3,   187,     0,     3,    43,    44,    93,    22,    61,
      26,    27,     3,     0,    97,    31,    97,     3,     3,    35,
      97,     3,   106,     0,    59,   107,   110,   104,     3,    81,
     135,    45,   118,   140,   106,    32,   113,   102,    35,    83,
     340,   107,    77,    87,     3,   117,    62,   110,    35,   126,
     127,    86,    68,    50,   117,   106,   110,   231,    35,   103,
      57,     3,   113,   140,    61,   103,   236,   237,   238,   109,
     135,   241,   242,   243,   244,   245,   246,   247,   248,    21,
      22,    23,   106,   103,    81,    79,   256,   111,   108,    73,
      74,   135,   112,   103,   103,   106,   107,   107,   108,   108,
     103,   328,   329,   201,   216,   108,   108,   117,   117,   112,
     112,   110,   224,   205,   197,   110,   197,   103,   103,   110,
     197,   107,   108,   108,   108,   230,   108,   210,   112,   210,
     114,   115,   108,   210,   239,   170,   112,   235,   236,   237,
     238,    77,    78,   241,   242,   243,   244,   245,   246,   247,
     248,   107,   217,   117,   219,   106,   170,   222,   256,   106,
     111,   158,   109,    99,   100,   106,   273,   274,   275,   106,
     111,   187,   109,   271,   239,   108,   108,   108,   106,   112,
     112,   109,   106,   108,   249,   109,   230,   403,   106,   108,
     106,   109,   257,   109,   292,   239,   273,   274,   275,   276,
     277,   278,   279,   280,   281,   282,   283,   284,   285,   286,
     287,   288,   289,   290,   297,   400,   297,   231,   101,   102,
     297,   218,   334,   108,   106,   106,   291,   109,   109,   117,
     446,   107,   307,   107,   317,   342,   317,     3,   312,   108,
     317,    22,   325,   106,   325,    95,   109,   106,   325,    97,
     109,   358,   468,   108,   299,   280,   281,   282,   283,   106,
     106,   296,   109,   109,    45,   342,   106,   483,   106,   109,
     106,   109,   106,   109,    55,   109,   106,   493,    96,   109,
     296,   358,   296,   106,    90,    91,   109,   303,   323,   106,
     106,   307,   109,   109,   108,   407,   106,   313,   410,   109,
     412,    82,    83,    84,   108,   403,    87,    55,   478,   392,
     106,   392,    92,   109,   106,   392,   391,   109,   416,   103,
     104,   105,   103,   339,   109,   339,    75,    76,   106,   107,
     106,   107,   106,   107,    82,    83,    84,   276,   277,    87,
     452,   108,   454,   408,   409,   108,   411,   108,   446,   278,
     279,   108,   433,   108,   135,   103,   433,   284,   285,    79,
     472,   108,   474,   108,   476,   448,   108,   448,   106,   113,
     468,   448,   108,     3,   117,   391,   117,   107,    10,   107,
     478,   113,   117,   109,   400,   483,     3,   135,     3,     3,
     442,     3,   108,   117,   109,   493,    79,    80,    81,    82,
      83,    84,    85,    86,    87,    88,    89,   109,   109,   109,
     113,   109,    79,   478,   113,   467,   109,   113,     3,     3,
       4,     5,   110,    79,   205,     3,     8,   108,   106,   113,
      79,   107,    79,   286,   288,   287,    77,    82,   289,   323,
      24,    25,    26,    27,    28,    29,   290,    70,   198,   230,
     158,    50,    35,    37,    38,    39,    40,   205,   239,    -1,
     303,   479,   443,   312,    48,    49,    50,    51,    52,    53,
      54,    55,    56,    -1,   313,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   230,    67,    68,    69,    70,    -1,    -1,    73,
      74,   239,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      94,    95,    -1,    -1,    98,    -1,    -1,   101,   102,   103,
       3,     4,     5,    -1,   108,    -1,   110,   111,   112,    -1,
     114,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    24,    25,    26,    27,    28,    29,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    37,    38,    39,    40,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    48,    49,    50,    51,    52,
      53,    54,    55,    56,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    67,    68,    69,    70,    -1,    -1,
      73,    74,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    94,    95,    -1,    -1,    98,    -1,    -1,   101,   102,
     103,    -1,    -1,    -1,    -1,   108,    -1,   110,    -1,   112,
       1,   114,     3,     4,     5,    -1,     7,    -1,     9,    10,
      11,    12,    13,    14,    15,    16,    17,    18,    -1,    20,
      -1,    -1,    -1,    24,    25,    26,    27,    28,    29,    30,
      -1,    -1,    -1,    -1,    -1,    -1,    37,    38,    39,    40,
      41,    42,    43,    44,    45,    46,    47,    48,    49,    50,
      51,    52,    53,    54,    55,    56,    57,    58,    59,    60,
      61,    62,    63,    64,    65,    66,    67,    68,    69,    70,
      -1,    -1,    73,    74,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    94,    95,    -1,    -1,    98,    -1,    -1,
     101,   102,   103,    -1,    -1,    -1,   107,   108,    -1,   110,
     111,     1,    -1,     3,     4,     5,    -1,     7,    -1,     9,
      10,    11,    12,    13,    14,    15,    16,    17,    18,    -1,
      20,    -1,    -1,    -1,    24,    25,    26,    27,    28,    29,
      30,    -1,    -1,    -1,    -1,    -1,    -1,    37,    38,    39,
      40,    41,    42,    43,    44,    45,    46,    47,    48,    49,
      50,    51,    52,    53,    54,    55,    56,    57,    58,    59,
      60,    61,    62,    63,    64,    65,    66,    67,    68,    69,
      70,    -1,    -1,    73,    74,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,     3,     4,     5,    94,    95,    -1,    -1,    98,    -1,
      -1,   101,   102,   103,    -1,    -1,    -1,   107,   108,    -1,
     110,   111,    24,    25,    26,    27,    28,    29,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    37,    38,    39,    40,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    48,    49,    50,    51,
      52,    53,    54,    55,    56,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    67,    68,    69,    70,    -1,
      -1,    73,    74,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    94,    95,    -1,    -1,    98,    -1,    -1,   101,
     102,   103,     3,     4,     5,    -1,   108,    -1,    -1,    -1,
      -1,   113,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    24,    25,    26,    27,    28,    29,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    37,    38,    39,    40,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    48,    49,    50,
      51,    52,    53,    54,    55,    56,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    67,    68,    69,    70,
      -1,    -1,    73,    74,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    94,    95,    -1,    -1,    98,    -1,    -1,
     101,   102,   103,     3,     4,     5,    -1,   108,    -1,    -1,
      -1,    -1,   113,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    24,    25,    26,    27,    28,    29,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    37,    38,    39,
      40,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    48,    49,
      50,    51,    52,    53,    54,    55,    56,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    67,    68,    69,
      70,    -1,    -1,    73,    74,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,     1,    -1,     3,    -1,    -1,
      -1,    -1,    -1,    -1,    94,    95,    -1,    -1,    98,    -1,
      -1,   101,   102,   103,    20,    21,    22,    23,   108,    -1,
      -1,    -1,    -1,   113,    30,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    41,    42,    43,    44,    45,
      46,    47,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    57,    58,    59,    60,    61,    62,    63,    64,    65,
      66,    -1,    -1,    -1,    -1,    -1,     1,    -1,     3,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    20,    21,    22,    23,    -1,
      -1,    -1,    -1,    -1,    -1,    30,    -1,   103,    -1,    -1,
      -1,    -1,   108,    -1,    -1,   111,    41,    42,    43,    44,
      45,    46,    47,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    57,    58,    59,    60,    61,    62,    63,    64,
      65,    66,    -1,    -1,    -1,    -1,    -1,     1,    -1,     3,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    20,    21,    22,    23,
      -1,    -1,    -1,    -1,    -1,    -1,    30,    -1,   103,    -1,
      -1,    -1,    -1,   108,    -1,    -1,   111,    41,    42,    43,
      44,    45,    46,    47,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    57,    58,    59,    60,    61,    62,    63,
      64,    65,    66,    -1,    -1,    -1,    -1,    -1,     1,    -1,
       3,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    20,    21,    22,
      23,    -1,    -1,    -1,    -1,    -1,    -1,    30,    -1,   103,
      -1,    -1,    -1,    -1,   108,    -1,    -1,   111,    41,    42,
      43,    44,    45,    46,    47,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    57,    58,    59,    60,    61,    62,
      63,    64,    65,    66,    -1,     1,    -1,     3,     4,     5,
      -1,     7,    -1,     9,    10,    11,    12,    13,    14,    15,
      16,    17,    18,    -1,    -1,    -1,    -1,    -1,    24,    25,
      26,    27,    28,    29,    -1,    -1,    -1,    -1,    -1,    -1,
     103,    37,    38,    39,    40,   108,    -1,    -1,   111,    -1,
      -1,    -1,    48,    49,    50,    51,    52,    53,    54,    55,
      56,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    67,    68,    69,    70,    -1,    -1,    73,    74,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,     3,     4,     5,    -1,    94,    95,
      -1,    -1,    98,    -1,    -1,   101,   102,   103,    -1,    -1,
      -1,   107,   108,    -1,   110,    24,    25,    26,    27,    28,
      29,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    37,    38,
      39,    40,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    48,
      49,    50,    51,    52,    53,    54,    55,    56,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    67,    68,
      69,    70,    -1,    -1,    73,    74,    -1,    -1,     1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    94,    95,    20,    -1,    98,
      -1,    -1,   101,   102,   103,    -1,    -1,    30,    -1,   108,
      -1,    -1,    -1,   112,    -1,    -1,    -1,    -1,    41,    42,
      43,    44,    45,    46,    47,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    57,    58,    59,    60,    61,    62,
      63,    64,    65,    66,    -1,    -1,    -1,    -1,    -1,    -1,
       3,    -1,    -1,    -1,    -1,    -1,    79,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    20,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    30,    -1,    -1,
      -1,    -1,    -1,   106,   107,    -1,    -1,   110,    41,    42,
      43,    44,    45,    46,    47,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    57,    58,    59,    60,    61,    62,
      63,    64,    65,    66,    -1,    -1,    -1,    -1,    -1,    -1,
       1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    20,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    30,
     103,    -1,    -1,    -1,    -1,   108,   109,    -1,    -1,   112,
      41,    42,    43,    44,    45,    46,    47,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    57,    58,    59,    60,
      61,    62,    63,    64,    65,    66,    -1,    -1,    -1,     0,
       1,    -1,     3,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    20,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    30,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   110,
      41,    42,    43,    44,    45,    46,    47,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    57,    58,    59,    60,
      61,    62,    63,    64,    65,    66,    -1,    -1,    -1,    -1,
      -1,    -1,     1,    -1,     3,     4,     5,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    20,    -1,    -1,    -1,    24,    25,    26,    27,    28,
      29,    30,   103,    -1,    -1,    -1,    -1,   108,    37,    38,
      39,    40,    41,    42,    43,    44,    45,    46,    47,    48,
      49,    50,    51,    52,    53,    54,    55,    56,    57,    58,
      59,    60,    61,    62,    63,    64,    65,    66,    67,    68,
      69,    70,    -1,    -1,    73,    74,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,     3,
       4,     5,    -1,    -1,    -1,    94,    95,    -1,    -1,    98,
      -1,    -1,   101,   102,   103,    -1,    -1,    -1,   107,   108,
      24,    25,    26,    27,    28,    29,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    37,    38,    39,    40,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    48,    49,    50,    51,    52,    53,
      54,    55,    56,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    67,    68,    69,    70,    -1,    -1,    73,
      74,    -1,    -1,     1,    -1,     3,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      94,    95,    20,    -1,    98,    -1,    -1,   101,   102,   103,
      -1,    -1,    30,    -1,   108,    -1,   110,    -1,    -1,    -1,
      -1,    -1,    -1,    41,    42,    43,    44,    45,    46,    47,
       3,     4,     5,    -1,    -1,    -1,    -1,    -1,    -1,    57,
      58,    59,    60,    61,    62,    63,    64,    65,    66,    -1,
      -1,    24,    25,    26,    27,    28,    29,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    37,    38,    39,    40,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    48,    49,    50,    51,    52,
      53,    54,    55,    56,    -1,   103,    -1,    -1,    -1,    -1,
     108,    -1,    -1,    -1,    67,    68,    69,    70,    -1,    -1,
      73,    74,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,     3,     4,     5,    -1,
      -1,    94,    95,    -1,    -1,    98,    -1,    -1,   101,   102,
     103,    -1,    -1,    -1,    -1,   108,   109,    24,    25,    26,
      27,    28,    29,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      37,    38,    39,    40,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    48,    49,    50,    51,    52,    53,    54,    55,    56,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      67,    68,    69,    70,    -1,    -1,    73,    74,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,     3,     4,     5,    -1,    -1,    94,    95,    -1,
      -1,    98,    -1,    -1,   101,   102,   103,    -1,    -1,    -1,
      -1,   108,   109,    24,    25,    26,    27,    28,    29,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    37,    38,    39,    40,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    48,    49,    50,
      51,    52,    53,    54,    55,    56,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    67,    68,    69,    70,
      -1,    -1,    73,    74,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,     3,     4,
       5,    -1,    -1,    94,    95,    -1,    -1,    98,    -1,    -1,
     101,   102,   103,    -1,    -1,    -1,    -1,   108,   109,    24,
      25,    26,    27,    28,    29,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    37,    38,    39,    40,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    48,    49,    50,    51,    52,    53,    54,
      55,    56,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    67,    68,    69,    70,    -1,     3,    73,    74,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    20,    -1,    -1,    -1,    -1,    94,
      95,    -1,    -1,    98,    30,    -1,   101,   102,   103,    -1,
      -1,    -1,    -1,   108,   109,    41,    42,    43,    44,    45,
      46,    47,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    57,    58,    59,    60,    61,    62,    63,    64,    65,
      66,    -1,    -1,    -1,     3,     4,     5,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    20,    -1,    -1,    -1,    24,    25,    26,    27,    28,
      29,    30,    -1,    -1,    -1,    -1,    -1,    -1,    37,    38,
      39,    40,    -1,   109,    43,    44,    45,    46,    -1,    48,
      49,    50,    51,    52,    53,    54,    55,    56,    57,    58,
      59,    60,    61,    62,    63,    64,    65,    66,    67,    68,
      69,    70,    -1,    -1,    73,    74,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,     3,
       4,     5,    -1,    -1,    -1,    94,    95,    -1,    -1,    98,
      -1,    -1,   101,   102,   103,    -1,    -1,    -1,    -1,   108,
      24,    25,    26,    27,    28,    29,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    37,    38,    39,    40,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    48,    49,    50,    51,    52,    53,
      54,    55,    56,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    67,    68,    69,    70,    -1,    -1,    73,
      74,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,     3,     4,     5,    -1,    -1,    -1,
      94,    95,    -1,    -1,    98,    -1,    -1,   101,   102,   103,
      -1,    -1,    -1,   107,   108,    24,    25,    26,    27,    28,
      29,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    37,    38,
      39,    40,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    48,
      49,    50,    51,    52,    53,    54,    55,    56,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    67,    68,
      69,    70,    -1,    -1,    73,    74,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,     3,
       4,     5,    -1,    -1,    -1,    94,    95,    -1,    -1,    98,
      -1,    -1,   101,   102,   103,    -1,    -1,    -1,   107,   108,
      24,    25,    26,    27,    28,    29,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    37,    38,    39,    40,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    48,    49,    50,    51,    52,    53,
      54,    55,    56,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    67,    68,    69,    70,    -1,    -1,    73,
      74,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,     3,     4,     5,    -1,    -1,    -1,
      94,    95,    -1,    -1,    98,    -1,    -1,   101,   102,   103,
      -1,    -1,    -1,    -1,   108,    24,    25,    26,    27,    28,
      29,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    37,    38,
      39,    40,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    48,
      49,    50,    51,    52,    53,    54,    55,    56,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    67,    68,
      69,    70,    -1,    -1,    73,    74,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,     3,
       4,     5,    -1,    -1,    -1,    94,    95,    -1,    -1,    98,
      -1,    -1,   101,   102,   103,    -1,    -1,    -1,    -1,   108,
      24,    25,    26,    27,    28,    29,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    37,    38,    39,    40,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    48,    49,    50,    51,    52,    53,
      54,    55,    56,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    67,    68,    69,    70,    -1,    -1,    73,
      74,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    20,    -1,    -1,    -1,    -1,
      94,    95,    -1,    -1,    98,    30,    -1,   101,   102,   103,
      -1,    -1,    -1,    -1,   108,    -1,    41,    42,    43,    44,
      45,    46,    47,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    57,    58,    59,    60,    61,    62,    63,    64,
      65,    66,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    20,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    30,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    43,    44,    45,    46,   103,    -1,
      -1,    -1,    -1,   108,   109,    -1,    -1,   112,    57,    58,
      59,    60,    61,    62,    63,    64,    65,    66,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    20,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    30,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    43,
      44,    45,    46,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   111,    57,    58,    59,    60,    61,    62,    63,
      64,    65,    66,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    20,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    30,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    41,    42,    43,    44,    45,    46,    47,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   111,    57,    58,
      59,    60,    61,    62,    63,    64,    65,    66,    -1,    -1,
      -1,    -1,    -1,    -1,    20,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    30,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    41,    42,    43,    44,    45,
      46,    47,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     109,    57,    58,    59,    60,    61,    62,    63,    64,    65,
      66,    -1,    -1,    -1,    -1,    -1,    -1,    20,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    30,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      43,    44,    45,    46,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   109,    57,    58,    59,    60,    61,    62,
      63,    64,    65,    66,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,     6,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    20,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    30,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   108,    41,    42,    43,    44,
      45,    46,    47,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    57,    58,    59,    60,    61,    62,    63,    64,
      65,    66,    20,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    30,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    41,    42,    43,    44,    45,    46,    47,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    57,
      58,    59,    60,    61,    62,    63,    64,    65,    66,    20,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    30,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    43,    44,    45,    46,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    57,    58,    59,    60,
      61,    62,    63,    64,    65,    66
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_uint8 yystos[] =
{
       0,     1,     3,    20,    30,    41,    42,    43,    44,    45,
      46,    47,    57,    58,    59,    60,    61,    62,    63,    64,
      65,    66,   103,   108,   143,   144,   147,   148,   149,   150,
     156,   159,   160,   161,   162,   183,   184,   185,   186,   107,
       3,     3,   110,   159,   162,   163,   160,   107,   145,   146,
     160,   144,   186,   144,     3,   110,   144,   110,   143,   144,
     177,   178,   108,   112,   161,     0,   184,   107,   110,   117,
     110,     3,   157,   158,   159,   162,   109,   106,   107,    79,
     177,   178,   110,   148,   151,   152,   153,   159,     1,     3,
       4,     5,     7,     9,    10,    11,    12,    13,    14,    15,
      16,    17,    18,    24,    25,    26,    27,    28,    29,    37,
      38,    39,    40,    48,    49,    50,    51,    52,    53,    54,
      55,    56,    67,    68,    69,    70,    73,    74,    94,    95,
      98,   101,   102,   103,   107,   108,   111,   122,   123,   125,
     126,   127,   128,   129,   130,   131,   132,   133,   134,   135,
     136,   137,   138,   139,   141,   143,   173,   174,   175,   176,
     177,   179,   180,   181,   182,   160,   143,   177,     3,   109,
     144,   164,   165,   166,   167,     3,   113,   125,   138,   142,
       3,    21,    22,    23,   111,   143,   185,   187,   188,   189,
     190,   191,     3,   189,   195,   196,   157,    79,   106,   111,
     146,   110,   139,   171,   177,   151,   153,   111,   152,   107,
     117,   154,   155,   160,   153,   107,   117,   108,   108,   108,
       1,   173,   108,   142,   117,   107,   107,     3,   107,   141,
     108,   153,   168,   112,   127,   108,   108,   108,   108,   108,
     125,   108,   108,   108,   108,   108,   108,   108,   108,   108,
     125,   125,   141,   168,    73,    74,   108,   112,   114,   115,
      79,    80,    81,    82,    83,    84,    85,    86,    87,    88,
      89,   140,   127,   103,   104,   105,   101,   102,    90,    91,
      77,    78,    99,   100,    75,    76,    95,    97,    96,    92,
      93,   118,   106,   107,   111,   176,   108,   112,   160,   162,
     169,   170,   109,   106,   106,   109,   113,   108,   111,   188,
     117,     3,   106,   110,   111,   142,   158,   112,   114,   171,
     172,   111,   142,   106,   107,   117,   173,   141,   143,   179,
     141,   107,    10,   141,   117,   173,   107,   107,   168,   108,
     162,   169,   113,   124,   139,   124,   124,   124,   168,   124,
     124,   124,   124,   124,   124,   124,   124,   109,   109,   109,
     124,   141,     3,     3,   139,   127,   127,   127,   128,   128,
     129,   129,   130,   130,   130,   130,   131,   131,   132,   133,
     134,   135,   136,   141,   139,   109,   164,   169,   113,   142,
     170,   108,   112,     6,   166,     3,   109,   164,   196,   111,
     187,   142,     3,   106,   111,   155,   142,   109,   179,   179,
     109,   108,   109,   173,   109,   127,   106,   109,   109,   109,
     109,   109,   109,   109,   109,   109,   109,   109,   109,   109,
     127,   109,   113,   117,   109,   109,   113,   109,   164,   113,
     142,   117,   192,   109,   111,   113,    79,   111,   112,   114,
     171,   173,   109,   141,   109,   141,   173,   141,   173,   139,
     138,   109,   113,     3,   193,   194,   177,   192,    79,   171,
     142,     3,     8,   173,   109,   173,   109,   109,   108,   106,
     177,   171,   113,    79,   173,   173,   173,   107,   109,   124,
     139,   141,   194,    79,   171,   109,   109,   171
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_uint8 yyr1[] =
{
       0,   121,   122,   122,   122,   122,   122,   122,   122,   122,
     122,   122,   122,   122,   123,   123,   123,   123,   123,   123,
     123,   123,   123,   123,   123,   123,   123,   123,   123,   123,
     123,   123,   123,   123,   124,   124,   125,   125,   125,   125,
     125,   125,   125,   125,   125,   125,   126,   126,   126,   126,
     126,   126,   127,   127,   128,   128,   128,   128,   129,   129,
     129,   130,   130,   130,   131,   131,   131,   131,   131,   132,
     132,   132,   133,   133,   134,   134,   135,   135,   136,   136,
     137,   137,   138,   138,   139,   139,   140,   140,   140,   140,
     140,   140,   140,   140,   140,   140,   140,   141,   141,   142,
     143,   143,   143,   144,   144,   144,   144,   144,   144,   145,
     145,   146,   146,   147,   147,   147,   148,   148,   148,   148,
     148,   148,   148,   148,   148,   148,   148,   148,   148,   149,
     149,   149,   150,   150,   151,   151,   152,   152,   153,   153,
     153,   153,   154,   154,   154,   155,   155,   155,   156,   156,
     156,   157,   157,   158,   158,   159,   159,   160,   160,   161,
     161,   161,   161,   161,   161,   161,   162,   162,   162,   162,
     163,   163,   164,   164,   165,   165,   166,   166,   166,   167,
     167,   168,   168,   169,   169,   169,   170,   170,   170,   170,
     170,   170,   170,   170,   170,   171,   171,   171,   172,   172,
     172,   172,   172,   172,   173,   173,   173,   173,   173,   173,
     173,   174,   174,   174,   175,   175,   176,   176,   177,   177,
     178,   178,   179,   179,   180,   180,   180,   181,   181,   181,
     181,   181,   181,   182,   182,   182,   182,   182,   183,   183,
     184,   184,   184,   185,   185,   185,   185,   186,   186,   186,
     186,   186,   187,   187,   188,   188,   188,   189,   189,   189,
     190,   190,   190,   191,   191,   192,   192,   193,   193,   194,
     194,   194,   195,   195,   196,   196
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     3,     1,     4,     3,     4,     3,     3,
       2,     2,     4,     4,     4,     4,     4,     4,     4,     4,
       4,     4,     4,     4,     1,     3,     1,     2,     2,     2,
       2,     4,     2,     4,     2,     4,     1,     1,     1,     1,
       1,     1,     1,     4,     1,     3,     3,     3,     1,     3,
       3,     1,     3,     3,     1,     3,     3,     3,     3,     1,
       3,     3,     1,     3,     1,     3,     1,     3,     1,     3,
       1,     3,     1,     5,     1,     3,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     3,     1,
       2,     3,     2,     1,     2,     1,     2,     1,     2,     1,
       3,     1,     3,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     5,
       4,     2,     1,     1,     1,     2,     3,     2,     2,     1,
       2,     1,     1,     3,     0,     1,     2,     3,     5,     4,
       2,     1,     3,     1,     3,     1,     1,     2,     1,     1,
       3,     4,     3,     4,     4,     3,     1,     2,     2,     3,
       1,     2,     1,     3,     1,     3,     2,     2,     1,     1,
       3,     1,     2,     1,     1,     2,     3,     2,     3,     3,
       4,     2,     3,     3,     4,     1,     3,     4,     1,     3,
       4,     6,     5,     7,     1,     1,     1,     1,     1,     1,
       2,     3,     4,     3,     1,     2,     1,     1,     2,     3,
       1,     2,     1,     2,     5,     7,     5,     5,     7,     6,
       7,     6,     7,     3,     2,     2,     2,     3,     1,     2,
       1,     1,     2,     4,     3,     3,     2,     5,     4,     7,
       6,     2,     1,     2,     2,     1,     1,     1,     1,     1,
       1,     1,     1,     6,     5,     0,     2,     1,     3,     4,
       4,     3,     1,     3,     2,     1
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
  case 22: /* postfix_expression: KEYWORD_MALLOC LEFT_PAREN argument_expression_list RIGHT_PAREN  */
#line 155 "src/parser.y"
                                                                     {    /* ADD */
        (yyval.string_value) = strdup("malloc_call");
    }
#line 2557 "src/parser.tab.c"
    break;

  case 23: /* postfix_expression: KEYWORD_CALLOC LEFT_PAREN argument_expression_list RIGHT_PAREN  */
#line 158 "src/parser.y"
                                                                     {    /* ADD */
        (yyval.string_value) = strdup("calloc_call");
    }
#line 2565 "src/parser.tab.c"
    break;

  case 24: /* postfix_expression: KEYWORD_REALLOC LEFT_PAREN argument_expression_list RIGHT_PAREN  */
#line 161 "src/parser.y"
                                                                      {   /* ADD */
        (yyval.string_value) = strdup("realloc_call");
    }
#line 2573 "src/parser.tab.c"
    break;

  case 25: /* postfix_expression: KEYWORD_FREE LEFT_PAREN argument_expression_list RIGHT_PAREN  */
#line 164 "src/parser.y"
                                                                   {      /* ADD */
        (yyval.string_value) = strdup("free_call");
    }
#line 2581 "src/parser.tab.c"
    break;

  case 26: /* postfix_expression: IO_PRINTF LEFT_PAREN argument_expression_list RIGHT_PAREN  */
#line 167 "src/parser.y"
                                                                {         /* ADD */
        (yyval.string_value) = strdup("printf_call");
    }
#line 2589 "src/parser.tab.c"
    break;

  case 27: /* postfix_expression: IO_SCANF LEFT_PAREN argument_expression_list RIGHT_PAREN  */
#line 170 "src/parser.y"
                                                               {          /* ADD */
        (yyval.string_value) = strdup("scanf_call");
    }
#line 2597 "src/parser.tab.c"
    break;

  case 28: /* postfix_expression: IO_FPRINTF LEFT_PAREN argument_expression_list RIGHT_PAREN  */
#line 173 "src/parser.y"
                                                                 {        /* ADD */
        (yyval.string_value) = strdup("fprintf_call");
    }
#line 2605 "src/parser.tab.c"
    break;

  case 29: /* postfix_expression: IO_FSCANF LEFT_PAREN argument_expression_list RIGHT_PAREN  */
#line 176 "src/parser.y"
                                                                {         /* ADD */
        (yyval.string_value) = strdup("fscanf_call");
    }
#line 2613 "src/parser.tab.c"
    break;

  case 30: /* postfix_expression: IO_FOPEN LEFT_PAREN argument_expression_list RIGHT_PAREN  */
#line 179 "src/parser.y"
                                                               {          /* ADD */
        (yyval.string_value) = strdup("fopen_call");
    }
#line 2621 "src/parser.tab.c"
    break;

  case 31: /* postfix_expression: IO_FCLOSE LEFT_PAREN argument_expression_list RIGHT_PAREN  */
#line 182 "src/parser.y"
                                                                {         /* ADD */
        (yyval.string_value) = strdup("fclose_call");
    }
#line 2629 "src/parser.tab.c"
    break;

  case 32: /* postfix_expression: IO_FREAD LEFT_PAREN argument_expression_list RIGHT_PAREN  */
#line 185 "src/parser.y"
                                                               {          /* ADD */
        (yyval.string_value) = strdup("fread_call");
    }
#line 2637 "src/parser.tab.c"
    break;

  case 33: /* postfix_expression: IO_FWRITE LEFT_PAREN argument_expression_list RIGHT_PAREN  */
#line 188 "src/parser.y"
                                                                {         /* ADD */
        (yyval.string_value) = strdup("fwrite_call");
    }
#line 2645 "src/parser.tab.c"
    break;

  case 42: /* unary_expression: KEYWORD_NEW type_name  */
#line 205 "src/parser.y"
                            {
        (yyval.string_value) = strdup("new expression");
    }
#line 2653 "src/parser.tab.c"
    break;

  case 43: /* unary_expression: KEYWORD_NEW LEFT_PAREN type_name RIGHT_PAREN  */
#line 208 "src/parser.y"
                                                   {
        (yyval.string_value) = strdup("new expression");
    }
#line 2661 "src/parser.tab.c"
    break;

  case 44: /* unary_expression: KEYWORD_DELETE cast_expression  */
#line 211 "src/parser.y"
                                     {
        (yyval.string_value) = strdup("delete expression");
    }
#line 2669 "src/parser.tab.c"
    break;

  case 45: /* unary_expression: KEYWORD_DELETE LEFT_BRACKET RIGHT_BRACKET cast_expression  */
#line 214 "src/parser.y"
                                                                {
        (yyval.string_value) = strdup("delete[] expression");
    }
#line 2677 "src/parser.tab.c"
    break;

  case 100: /* declaration: declaration_specifiers SEMICOLON  */
#line 325 "src/parser.y"
                                       { 
        fprintf(output_file, "Warning: No variable declared for type %s\n", (yyvsp[-1].string_value));
    }
#line 2685 "src/parser.tab.c"
    break;

  case 101: /* declaration: declaration_specifiers init_declarator_list SEMICOLON  */
#line 328 "src/parser.y"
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
#line 2718 "src/parser.tab.c"
    break;

  case 103: /* declaration_specifiers: storage_class_specifier  */
#line 360 "src/parser.y"
                                  {(yyval.string_value)=(yyvsp[0].string_value);}
#line 2724 "src/parser.tab.c"
    break;

  case 104: /* declaration_specifiers: storage_class_specifier declaration_specifiers  */
#line 361 "src/parser.y"
                                                         { (yyval.string_value) = (char*) malloc(strlen((yyvsp[-1].string_value)) + strlen((yyvsp[0].string_value)) + 2);sprintf((yyval.string_value), "%s %s", (yyvsp[-1].string_value), (yyvsp[0].string_value)); }
#line 2730 "src/parser.tab.c"
    break;

  case 105: /* declaration_specifiers: type_specifier  */
#line 362 "src/parser.y"
                         {(yyval.string_value)=(yyvsp[0].string_value);}
#line 2736 "src/parser.tab.c"
    break;

  case 106: /* declaration_specifiers: type_specifier declaration_specifiers  */
#line 363 "src/parser.y"
                                                { (yyval.string_value) = (char*) malloc(strlen((yyvsp[-1].string_value)) + strlen((yyvsp[0].string_value)) + 2);sprintf((yyval.string_value), "%s %s", (yyvsp[-1].string_value), (yyvsp[0].string_value)); }
#line 2742 "src/parser.tab.c"
    break;

  case 107: /* declaration_specifiers: type_qualifier  */
#line 364 "src/parser.y"
                         {(yyval.string_value)=(yyvsp[0].string_value);}
#line 2748 "src/parser.tab.c"
    break;

  case 108: /* declaration_specifiers: type_qualifier declaration_specifiers  */
#line 365 "src/parser.y"
                                                { (yyval.string_value) = (char*) malloc(strlen((yyvsp[-1].string_value)) + strlen((yyvsp[0].string_value)) + 2);sprintf((yyval.string_value), "%s %s", (yyvsp[-1].string_value), (yyvsp[0].string_value)); }
#line 2754 "src/parser.tab.c"
    break;

  case 109: /* init_declarator_list: init_declarator  */
#line 369 "src/parser.y"
                          { (yyval.string_value) = strdup((yyvsp[0].string_value)); }
#line 2760 "src/parser.tab.c"
    break;

  case 110: /* init_declarator_list: init_declarator_list COMMA init_declarator  */
#line 370 "src/parser.y"
                                                     {
        (yyval.string_value) = (char*) malloc(strlen((yyvsp[-2].string_value)) + strlen((yyvsp[0].string_value)) + 3);
        sprintf((yyval.string_value), "%s, %s", (yyvsp[-2].string_value), (yyvsp[0].string_value));
    }
#line 2769 "src/parser.tab.c"
    break;

  case 111: /* init_declarator: declarator  */
#line 377 "src/parser.y"
                     { (yyval.string_value) = (yyvsp[0].string_value); }
#line 2775 "src/parser.tab.c"
    break;

  case 112: /* init_declarator: declarator ASSIGNMENT_OP initializer  */
#line 378 "src/parser.y"
                                               { (yyval.string_value) = (yyvsp[-2].string_value); }
#line 2781 "src/parser.tab.c"
    break;

  case 129: /* struct_or_union_specifier: struct_or_union IDENTIFIER LEFT_BRACE struct_declaration_list RIGHT_BRACE  */
#line 404 "src/parser.y"
                                                                                {
        add_symbol((yyvsp[-3].string_value), (yyvsp[-4].string_value)); 
    }
#line 2789 "src/parser.tab.c"
    break;

  case 131: /* struct_or_union_specifier: struct_or_union IDENTIFIER  */
#line 408 "src/parser.y"
                                 {
        add_symbol((yyvsp[0].string_value), (yyvsp[-1].string_value)); 
    }
#line 2797 "src/parser.tab.c"
    break;

  case 132: /* struct_or_union: KEYWORD_STRUCT  */
#line 414 "src/parser.y"
                     { (yyval.string_value) = strdup("struct"); }
#line 2803 "src/parser.tab.c"
    break;

  case 133: /* struct_or_union: KEYWORD_UNION  */
#line 415 "src/parser.y"
                    { (yyval.string_value) = strdup("union"); }
#line 2809 "src/parser.tab.c"
    break;

  case 148: /* enum_specifier: KEYWORD_ENUM IDENTIFIER LEFT_BRACE enumerator_list RIGHT_BRACE  */
#line 448 "src/parser.y"
                                                                         {
        add_symbol((yyvsp[-3].string_value), "enum");  
    }
#line 2817 "src/parser.tab.c"
    break;

  case 150: /* enum_specifier: KEYWORD_ENUM IDENTIFIER  */
#line 452 "src/parser.y"
                                  {
        add_symbol((yyvsp[0].string_value), "enum");  
    }
#line 2825 "src/parser.tab.c"
    break;

  case 157: /* declarator: pointer direct_declarator  */
#line 473 "src/parser.y"
                                     {(yyval.string_value) = (char*) malloc(strlen((yyvsp[-1].string_value))+strlen((yyvsp[0].string_value)) + 2 );sprintf((yyval.string_value), "%s,%s", (yyvsp[-1].string_value), (yyvsp[0].string_value));}
#line 2831 "src/parser.tab.c"
    break;

  case 158: /* declarator: direct_declarator  */
#line 474 "src/parser.y"
                            { (yyval.string_value) = strdup((yyvsp[0].string_value)); }
#line 2837 "src/parser.tab.c"
    break;

  case 159: /* direct_declarator: IDENTIFIER  */
#line 478 "src/parser.y"
                     { (yyval.string_value) = strdup((yyvsp[0].string_value)); }
#line 2843 "src/parser.tab.c"
    break;

  case 160: /* direct_declarator: LEFT_PAREN declarator RIGHT_PAREN  */
#line 479 "src/parser.y"
                                            { (yyval.string_value) = (yyvsp[-1].string_value); }
#line 2849 "src/parser.tab.c"
    break;

  case 161: /* direct_declarator: direct_declarator LEFT_BRACKET constant_expression RIGHT_BRACKET  */
#line 480 "src/parser.y"
                                                                           { 
        char* result = (char*)malloc(strlen((yyvsp[-3].string_value)) + 2);
		char *p="[";
		strcpy(result,p);
		strcat(result,(yyvsp[-3].string_value));
        (yyval.string_value) = result; 
    }
#line 2861 "src/parser.tab.c"
    break;

  case 162: /* direct_declarator: direct_declarator LEFT_BRACKET RIGHT_BRACKET  */
#line 487 "src/parser.y"
                                                       { 
        char* result = (char*)malloc(strlen((yyvsp[-2].string_value)) + 2);
		char *p="[";
		strcpy(result,p);
		strcat(result,(yyvsp[-2].string_value));
        (yyval.string_value) = result; 
    }
#line 2873 "src/parser.tab.c"
    break;

  case 163: /* direct_declarator: direct_declarator LEFT_PAREN parameter_type_list RIGHT_PAREN  */
#line 494 "src/parser.y"
                                                                       { (yyval.string_value) = (yyvsp[-3].string_value); }
#line 2879 "src/parser.tab.c"
    break;

  case 164: /* direct_declarator: direct_declarator LEFT_PAREN identifier_list RIGHT_PAREN  */
#line 495 "src/parser.y"
                                                                   { (yyval.string_value) = (yyvsp[-3].string_value); }
#line 2885 "src/parser.tab.c"
    break;

  case 165: /* direct_declarator: direct_declarator LEFT_PAREN RIGHT_PAREN  */
#line 496 "src/parser.y"
                                                   { (yyval.string_value) = (yyvsp[-2].string_value); }
#line 2891 "src/parser.tab.c"
    break;

  case 166: /* pointer: MULTIPLY_OP  */
#line 500 "src/parser.y"
                      { (yyval.string_value)="*";}
#line 2897 "src/parser.tab.c"
    break;

  case 167: /* pointer: MULTIPLY_OP type_qualifier_list  */
#line 501 "src/parser.y"
                                          { (yyval.string_value) = "*";}
#line 2903 "src/parser.tab.c"
    break;

  case 168: /* pointer: MULTIPLY_OP pointer  */
#line 502 "src/parser.y"
                              { (yyval.string_value) = (char*) malloc(strlen((yyvsp[0].string_value)) + 2); sprintf((yyval.string_value), "*%s", (yyvsp[0].string_value));  }
#line 2909 "src/parser.tab.c"
    break;

  case 169: /* pointer: MULTIPLY_OP type_qualifier_list pointer  */
#line 503 "src/parser.y"
                                                  {(yyval.string_value) = "*";}
#line 2915 "src/parser.tab.c"
    break;

  case 243: /* function_definition: declaration_specifiers declarator declaration_list compound_statement  */
#line 651 "src/parser.y"
                                                                                {add_symbol((yyvsp[-2].string_value),"function");}
#line 2921 "src/parser.tab.c"
    break;

  case 244: /* function_definition: declaration_specifiers declarator compound_statement  */
#line 652 "src/parser.y"
                                                               {(yyval.string_value) = (char*) malloc(strlen((yyvsp[-2].string_value)) + strlen("function") + 1);sprintf((yyval.string_value), "%s function", (yyvsp[-2].string_value)); add_symbol((yyvsp[-1].string_value),(yyval.string_value) );}
#line 2927 "src/parser.tab.c"
    break;

  case 245: /* function_definition: declarator declaration_list compound_statement  */
#line 653 "src/parser.y"
                                                         {add_symbol((yyvsp[-2].string_value),"function");}
#line 2933 "src/parser.tab.c"
    break;

  case 246: /* function_definition: declarator compound_statement  */
#line 654 "src/parser.y"
                                        {add_symbol((yyvsp[-1].string_value),"function");}
#line 2939 "src/parser.tab.c"
    break;

  case 247: /* class_specifier: KEYWORD_CLASS IDENTIFIER LEFT_BRACE class_member_list RIGHT_BRACE  */
#line 658 "src/parser.y"
                                                                        {
        add_symbol((yyvsp[-3].string_value), "class");
        (yyval.string_value) = strdup("class");
    }
#line 2948 "src/parser.tab.c"
    break;

  case 248: /* class_specifier: KEYWORD_CLASS IDENTIFIER LEFT_BRACE RIGHT_BRACE  */
#line 662 "src/parser.y"
                                                      {
        add_symbol((yyvsp[-2].string_value), "class");
        (yyval.string_value) = strdup("class");
    }
#line 2957 "src/parser.tab.c"
    break;

  case 249: /* class_specifier: KEYWORD_CLASS IDENTIFIER COLON base_class_list LEFT_BRACE class_member_list RIGHT_BRACE  */
#line 666 "src/parser.y"
                                                                                              {
        add_symbol((yyvsp[-5].string_value), "class");
        (yyval.string_value) = strdup("class");
    }
#line 2966 "src/parser.tab.c"
    break;

  case 250: /* class_specifier: KEYWORD_CLASS IDENTIFIER COLON base_class_list LEFT_BRACE RIGHT_BRACE  */
#line 670 "src/parser.y"
                                                                            {
        add_symbol((yyvsp[-4].string_value), "class");
        (yyval.string_value) = strdup("class");
    }
#line 2975 "src/parser.tab.c"
    break;

  case 251: /* class_specifier: KEYWORD_CLASS IDENTIFIER  */
#line 674 "src/parser.y"
                               {
        add_symbol((yyvsp[0].string_value), "class");
        (yyval.string_value) = strdup("class");
    }
#line 2984 "src/parser.tab.c"
    break;

  case 252: /* class_member_list: class_member  */
#line 681 "src/parser.y"
                   {
        (yyval.string_value) = (yyvsp[0].string_value);
    }
#line 2992 "src/parser.tab.c"
    break;

  case 253: /* class_member_list: class_member_list class_member  */
#line 684 "src/parser.y"
                                     {
        (yyval.string_value) = (yyvsp[-1].string_value);  // Just pass through for now
    }
#line 3000 "src/parser.tab.c"
    break;

  case 254: /* class_member: access_specifier COLON  */
#line 690 "src/parser.y"
                             {
        (yyval.string_value) = strdup("access_specifier");
    }
#line 3008 "src/parser.tab.c"
    break;

  case 255: /* class_member: member_declaration  */
#line 693 "src/parser.y"
                         {
        (yyval.string_value) = (yyvsp[0].string_value);  // Just accepts the member, doesn't track access level
    }
#line 3016 "src/parser.tab.c"
    break;

  case 256: /* class_member: declaration  */
#line 696 "src/parser.y"
                  {
        (yyval.string_value) = (yyvsp[0].string_value);  // Just accepts the member, doesn't track access level  
    }
#line 3024 "src/parser.tab.c"
    break;

  case 257: /* access_specifier: KEYWORD_PUBLIC  */
#line 702 "src/parser.y"
                     {
        (yyval.string_value) = strdup("public");
    }
#line 3032 "src/parser.tab.c"
    break;

  case 258: /* access_specifier: KEYWORD_PRIVATE  */
#line 705 "src/parser.y"
                      {
        (yyval.string_value) = strdup("private");
    }
#line 3040 "src/parser.tab.c"
    break;

  case 259: /* access_specifier: KEYWORD_PROTECTED  */
#line 708 "src/parser.y"
                        {
        (yyval.string_value) = strdup("protected");
    }
#line 3048 "src/parser.tab.c"
    break;

  case 260: /* member_declaration: declaration  */
#line 714 "src/parser.y"
                  {
        (yyval.string_value) = (yyvsp[0].string_value);
    }
#line 3056 "src/parser.tab.c"
    break;

  case 261: /* member_declaration: function_definition  */
#line 717 "src/parser.y"
                          {
        (yyval.string_value) = (yyvsp[0].string_value);
    }
#line 3064 "src/parser.tab.c"
    break;

  case 262: /* member_declaration: constructor_declaration  */
#line 720 "src/parser.y"
                              {
        (yyval.string_value) = (yyvsp[0].string_value);
    }
#line 3072 "src/parser.tab.c"
    break;

  case 263: /* constructor_declaration: IDENTIFIER LEFT_PAREN parameter_type_list RIGHT_PAREN constructor_initializer_list_opt compound_statement  */
#line 726 "src/parser.y"
                                                                                                                {
        char *constructor_type = (char*)malloc(strlen((yyvsp[-5].string_value)) + 20);
        sprintf(constructor_type, "%s constructor", (yyvsp[-5].string_value));
        add_symbol((yyvsp[-5].string_value), constructor_type);
        (yyval.string_value) = constructor_type;
    }
#line 3083 "src/parser.tab.c"
    break;

  case 264: /* constructor_declaration: IDENTIFIER LEFT_PAREN RIGHT_PAREN constructor_initializer_list_opt compound_statement  */
#line 732 "src/parser.y"
                                                                                            {
        char *constructor_type = (char*)malloc(strlen((yyvsp[-4].string_value)) + 20);
        sprintf(constructor_type, "%s constructor", (yyvsp[-4].string_value));
        add_symbol((yyvsp[-4].string_value), constructor_type);
        (yyval.string_value) = constructor_type;
    }
#line 3094 "src/parser.tab.c"
    break;

  case 265: /* constructor_initializer_list_opt: %empty  */
#line 741 "src/parser.y"
                  {
        (yyval.string_value) = strdup("");
    }
#line 3102 "src/parser.tab.c"
    break;

  case 266: /* constructor_initializer_list_opt: COLON constructor_initializer_list  */
#line 744 "src/parser.y"
                                         {
        (yyval.string_value) = (yyvsp[0].string_value);
    }
#line 3110 "src/parser.tab.c"
    break;

  case 267: /* constructor_initializer_list: constructor_initializer  */
#line 750 "src/parser.y"
                              {
        (yyval.string_value) = (yyvsp[0].string_value);
    }
#line 3118 "src/parser.tab.c"
    break;

  case 268: /* constructor_initializer_list: constructor_initializer_list COMMA constructor_initializer  */
#line 753 "src/parser.y"
                                                                 {
        (yyval.string_value) = (yyvsp[-2].string_value);  // Just pass through for now
    }
#line 3126 "src/parser.tab.c"
    break;

  case 269: /* constructor_initializer: IDENTIFIER LEFT_PAREN expression RIGHT_PAREN  */
#line 759 "src/parser.y"
                                                   {
        (yyval.string_value) = strdup("member_initializer");
    }
#line 3134 "src/parser.tab.c"
    break;

  case 270: /* constructor_initializer: IDENTIFIER LEFT_PAREN argument_expression_list RIGHT_PAREN  */
#line 762 "src/parser.y"
                                                                 {
        (yyval.string_value) = strdup("member_initializer");
    }
#line 3142 "src/parser.tab.c"
    break;

  case 271: /* constructor_initializer: IDENTIFIER LEFT_PAREN RIGHT_PAREN  */
#line 765 "src/parser.y"
                                        {
        (yyval.string_value) = strdup("member_initializer");
    }
#line 3150 "src/parser.tab.c"
    break;


#line 3154 "src/parser.tab.c"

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
    fprintf(error_file, "Error on line %d: %s\n", yylineno, message);
    parse_errors++;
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
