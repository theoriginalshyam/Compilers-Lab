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
#define YYLAST   3453

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  121
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  76
/* YYNRULES -- Number of rules.  */
#define YYNRULES  273
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  497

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
     407,   408,   414,   415,   419,   420,   424,   428,   429,   430,
     431,   435,   436,   440,   441,   442,   446,   449,   450,   456,
     457,   461,   462,   466,   467,   471,   472,   476,   477,   478,
     485,   492,   493,   494,   498,   499,   500,   501,   505,   506,
     510,   511,   515,   516,   520,   521,   522,   526,   527,   531,
     532,   536,   537,   538,   542,   543,   544,   545,   546,   547,
     548,   549,   550,   554,   555,   556,   560,   561,   562,   563,
     564,   565,   569,   570,   571,   572,   573,   574,   575,   579,
     580,   581,   585,   586,   590,   591,   595,   596,   600,   601,
     610,   611,   615,   616,   617,   621,   622,   623,   624,   625,
     626,   630,   631,   632,   633,   634,   638,   639,   643,   644,
     645,   649,   650,   651,   652,   656,   660,   664,   668,   672,
     679,   682,   688,   691,   694,   700,   703,   706,   712,   715,
     718,   724,   730,   739,   742,   748,   751,   757,   760,   763,
     769,   770,   774,   775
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

#define YYPACT_NINF (-277)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-112)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
    2020,   -92,  -277,    22,     9,  -277,  -277,  -277,  -277,  -277,
    -277,  -277,  -277,  -277,  -277,  -277,  -277,  -277,  -277,  -277,
    -277,  -277,     0,    31,  -277,    10,  3340,  3340,  -277,    21,
    -277,  3340,  1717,    34,    25,  1787,  -277,  -277,   -70,  -277,
     -53,   -65,    55,  -277,  -277,     0,   -36,  -277,    83,  -277,
    1575,  -277,  -277,  -277,   -12,  3387,  -277,   647,  -277,    10,
    -277,  1717,  2392,   846,    34,  -277,  -277,  -277,  1132,   150,
      55,    27,   -27,  -277,  -277,  -277,  -277,    31,  -277,  1944,
    -277,  1717,  3387,  3387,  3009,  -277,     7,  3387,    19,    24,
    -277,  -277,     8,    47,    52,  1412,    67,  2714,    26,    42,
     107,   207,  2544,  3225,  1499,   126,   128,   136,   138,  -277,
    -277,  -277,  -277,  2799,   140,   142,   152,   154,   156,   158,
     186,   193,  -277,  -277,  -277,  -277,  2884,  2884,  -277,  -277,
    -277,  -277,  -277,  -277,  -277,  2459,  -277,  -277,   -13,   119,
    2714,  -277,   275,   225,   271,    -3,   294,   147,   161,   184,
     197,   -66,  -277,  -277,   285,  -277,  -277,  -277,   758,  -277,
    -277,  -277,  -277,  -277,  -277,   224,  -277,  -277,  -277,  -277,
      17,   198,   203,  -277,    -1,  -277,  -277,  -277,  -277,   202,
     209,  -277,  -277,  -277,  -277,  -277,  -277,  1203,  -277,   194,
    -277,  -277,  -277,   328,   -51,  -277,    -2,  2714,    55,  -277,
    -277,   535,  -277,  -277,  -277,  3064,  -277,  -277,  -277,  2714,
     289,  -277,   216,  -277,  -277,  1412,  2714,  1859,  2714,   237,
     336,  2714,   259,  1412,  -277,  -277,   257,  -277,   291,  3387,
      71,  -277,   253,  -277,  2714,  2714,  2714,  2714,  2459,  -277,
    2714,  2714,  2714,  2714,  2714,  2714,  2714,  2714,  2714,  -277,
    -277,     5,   299,  -277,  -277,  2065,  2714,   381,   407,  -277,
    -277,  -277,  -277,  -277,  -277,  -277,  -277,  -277,  -277,  -277,
    2714,  -277,  2714,  2714,  2714,  2714,  2714,  2714,  2714,  2714,
    2714,  2714,  2714,  2714,  2714,  2714,  2714,  2714,  2714,  2714,
    2714,  2714,  -277,  -277,  -277,  1645,   947,  -277,    20,  -277,
      68,  -277,  3293,   408,  -277,  -277,  3119,  -277,  -277,  -277,
    -277,   150,  1274,  -277,  -277,  -277,  2714,   409,  -277,     1,
    -277,  -277,     7,  -277,  2714,  -277,    38,  2629,  2629,    75,
    -277,   305,   103,  1412,  -277,  -277,  -277,   306,  2953,    70,
    -277,  2714,   132,  -277,   134,   162,   166,   307,   168,   172,
     179,   181,   187,   189,   196,   232,  -277,  2714,  -277,   234,
     -35,  -277,  -277,  -277,  -277,  -277,  -277,   275,   275,   225,
     225,   271,   271,   271,   271,    -3,    -3,   294,   147,   161,
     184,   197,   -52,  -277,  -277,   308,   309,  -277,   310,    68,
    3172,  1048,  -277,  -277,  -277,   302,   311,  -277,  -277,  1345,
     316,   342,   423,  -277,  -277,  -277,  1412,  2151,  2237,  1412,
    2714,  1412,  -277,  -277,  -277,  2714,  -277,  -277,  -277,  -277,
    -277,  -277,  -277,  -277,  -277,  -277,  -277,  -277,  -277,  -277,
    -277,  -277,  2714,  -277,  -277,  -277,  -277,   313,  -277,   317,
     421,   321,   302,  -277,   353,  1944,  -277,  2714,   430,  -277,
     427,  1412,   244,  1412,   245,  -277,   249,  -277,  -277,  -277,
    -277,  -277,   329,   330,  -277,  -277,   321,  1944,  -277,   325,
     360,  1412,  -277,  1412,  -277,  1412,   333,  2323,   421,  -277,
    -277,   362,  1944,  -277,  -277,  -277,  -277,  -277,   250,  -277,
     251,  -277,  1944,  -277,  -277,  -277,  -277
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_int16 yydefact[] =
{
       0,     0,   157,     0,     0,   115,   114,   153,   154,   132,
     133,   113,   122,   119,   118,   124,   123,   121,   120,   116,
     125,   117,   164,     0,   239,     0,   103,   105,   126,     0,
     128,   107,     0,   156,     0,     0,   236,   238,   127,   102,
     249,   148,     0,   168,   166,   165,     0,   100,     0,   109,
       0,   104,   127,   106,   131,     0,   108,     0,   218,     0,
     244,     0,     0,     0,   155,     1,   237,   240,     0,     0,
       0,   151,     0,   149,   169,   167,   158,     0,   101,     0,
     242,     0,     0,   138,     0,   134,     0,   140,     0,     2,
       3,     8,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,    12,
      11,     9,    10,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     4,     7,     5,     6,     0,     0,    50,    46,
      51,    48,    49,    47,   220,     0,   216,    14,    36,    52,
       0,    54,    58,    61,    64,    69,    72,    74,    76,    78,
      80,    82,    84,    97,     0,   214,   215,   202,     0,   212,
     203,   204,   205,   206,   207,   111,   219,   243,   177,   163,
     176,     0,   170,   172,     0,     2,   160,    52,    99,     0,
     157,   255,   256,   257,   246,   254,   259,     0,   250,     0,
     253,   260,   273,     0,     0,   270,     0,     0,     0,   147,
     110,     0,   193,   112,   241,     0,   137,   130,   135,     0,
       0,   141,   143,   139,   102,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   233,   232,     0,   234,     0,     0,
     179,    42,     0,    44,     0,     0,     0,     0,     0,    40,
       0,     0,     0,     0,     0,     0,     0,     0,     0,    37,
      38,     0,     0,    20,    21,     0,     0,     0,     0,    86,
      87,    88,    89,    90,    91,    92,    93,    94,    95,    96,
       0,    39,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   221,   217,   213,     0,     0,   174,   181,   175,
     182,   161,     0,     0,   162,   159,     0,   245,   251,   252,
     272,     0,     0,   146,   152,   150,     0,     0,   196,     0,
     129,   144,     0,   136,     0,   209,     0,     0,     0,     0,
     208,     0,     0,     0,   211,   231,   235,     0,     0,   181,
     180,     0,     0,    34,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,    13,     0,    16,     0,
       0,    18,    19,    85,    55,    56,    57,    59,    60,    62,
      63,    67,    68,    65,    66,    70,    71,    73,    75,    77,
      79,    81,     0,    98,   189,     0,     0,   185,     0,   183,
       0,     0,   171,   173,   178,   263,     0,   271,   248,     0,
       0,     0,     0,   194,   142,   145,     0,     0,     0,     0,
       0,     0,   210,    43,    45,     0,    22,    23,    24,    25,
      41,    26,    27,    30,    31,    32,    33,    28,    29,    53,
      17,    15,     0,   190,   184,   186,   191,     0,   187,     0,
       0,     0,   263,   247,     0,     0,   195,     0,     0,   197,
     222,     0,     0,     0,     0,   225,     0,   224,    35,    83,
     192,   188,     0,   264,   265,   262,     0,     0,   198,     0,
       0,     0,   229,     0,   227,     0,     0,     0,     0,   261,
     200,     0,     0,   223,   230,   228,   226,   269,     0,    34,
       0,   266,     0,   199,   268,   267,   201
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
    -277,  -277,  -277,  -155,   -57,  -277,   -87,   106,   124,   -86,
     123,   159,   160,   167,   165,   169,  -277,   -61,   -78,  -277,
      35,   -59,   247,     4,  -277,   378,  -277,   265,  -277,  -277,
     374,   -75,   -41,  -277,   135,  -277,   389,   267,   290,    -9,
     -29,   -19,  -277,   -54,  -277,   164,  -277,   -84,  -137,  -276,
    -153,  -277,   -88,  -277,  -277,   322,   -32,   417,  -206,  -277,
    -277,  -277,  -277,   433,    32,    41,   157,  -166,   -50,  -277,
    -277,    39,  -277,     6,  -277,   171
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int16 yydefgoto[] =
{
       0,   137,   138,   342,   139,   140,   141,   142,   143,   144,
     145,   146,   147,   148,   149,   150,   151,   152,   153,   270,
     154,   179,   185,    59,    48,    49,    26,    27,    28,    29,
      84,    85,    86,   210,   211,    30,    72,    73,    31,    32,
      33,    34,    45,   385,   172,   173,   174,   231,   386,   300,
     203,   319,   156,   157,   158,   159,   160,    61,   161,   162,
     163,   164,    35,    36,   186,    52,   187,   188,   189,   190,
     191,   441,   463,   464,   194,   195
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
      60,   202,   178,    44,    25,    64,   177,   220,   171,   208,
       2,   328,    41,     2,    46,    39,    50,   233,    80,   193,
       2,   308,   389,     2,    54,    40,    75,   289,     2,   167,
      51,    53,    37,   299,     2,    56,   178,    67,   222,    25,
     177,    38,   206,     7,     8,    70,   213,   177,   318,   204,
     165,   252,   290,   271,   291,   311,   239,    68,    71,   312,
     253,   254,   230,   389,    69,   432,   170,    37,   165,   249,
     250,   291,    25,    76,   279,   280,    38,   212,   431,   198,
     344,   345,   346,   177,   199,   348,   349,   350,   351,   352,
     353,   354,   355,   340,   230,   255,   281,   282,    82,   256,
     359,   257,   258,    22,   198,   303,   197,   402,   304,   313,
      22,   291,   403,    22,   356,    23,   216,    47,    23,    42,
      22,   407,   408,   202,   209,   295,   214,   325,   295,   296,
     208,    55,   296,    23,    22,   334,   178,   228,   314,    23,
     177,   215,    62,   223,   291,   337,    63,   406,   178,   224,
     321,   298,   177,   192,   347,   217,   343,   343,   343,   343,
     218,   297,   343,   343,   343,   343,   343,   343,   343,   343,
     251,   181,   182,   183,    22,   221,   390,   343,   338,   338,
     391,   291,   296,   296,   409,   364,   365,   366,   230,    77,
      78,    25,   363,   371,   372,   373,   374,   230,   259,   260,
     261,   262,   263,   264,   265,   266,   267,   268,   269,   291,
     226,   339,   411,   383,   225,   177,   177,   177,   177,   177,
     177,   177,   177,   177,   177,   177,   177,   177,   177,   177,
     177,   177,   177,   308,   234,   178,   235,   388,   415,   177,
     415,   416,   285,   417,   236,   412,   237,    24,   240,   449,
     241,   326,   396,   329,   414,   178,   332,   400,   286,   177,
     242,   193,   243,   178,   244,   405,   245,   177,   415,    64,
     429,   418,   415,   251,   415,   419,   298,   421,   415,    58,
     287,   422,    24,   251,   177,   415,    46,   415,   423,   288,
     424,   360,   468,   415,   246,   415,   425,    58,   426,   170,
     177,   247,   415,    79,   155,   427,   170,   301,   166,   302,
     170,   309,    43,   212,   480,   305,    25,   306,   450,   339,
      83,   455,   488,   457,   202,   382,   275,   276,   166,   493,
     178,   310,   439,   324,   177,    74,   437,   458,   415,   496,
     415,   428,   170,   430,   330,    87,   331,    83,    83,    83,
     291,   291,    83,   473,   475,   291,   415,   291,   476,   494,
     495,   277,   278,   472,   335,   474,   341,   202,    83,   283,
     284,   459,    87,    87,    87,   177,   333,    87,   272,   273,
     274,   367,   368,   483,   361,   484,   178,   485,   469,   202,
     177,   291,   292,    87,   170,   322,   323,   291,   336,   489,
      83,   369,   370,    25,   202,   155,   375,   376,   357,   465,
     362,   394,   401,   410,   202,   413,   420,   433,   434,   440,
     442,   445,   460,   435,   462,    87,   175,    90,    91,   444,
     461,    57,   467,   470,   479,   471,   478,   477,   481,   482,
     486,   492,   452,   454,   377,   456,   378,   103,   104,   105,
     106,   107,   108,   380,   379,   200,   205,   404,   381,   196,
     109,   110,   111,   112,   327,   315,   393,    81,    66,   399,
      83,   113,   114,   115,   116,   117,   118,   119,   120,   121,
     294,   466,   397,     0,   491,     0,     0,     0,     0,     0,
     122,   123,   124,   125,    83,    87,   126,   127,     0,     0,
       0,     0,     0,    83,     0,     0,     0,     0,     0,     0,
       0,     0,   490,     0,     0,     0,     0,   128,   129,    87,
       0,   130,     0,     0,   131,   132,   133,     0,    87,     0,
       0,   135,     0,   201,   446,   447,     0,   448,   175,    90,
      91,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   103,
     104,   105,   106,   107,   108,     0,     0,     0,     0,     0,
       0,     0,   109,   110,   111,   112,     0,     0,     0,     0,
       0,     0,     0,   113,   114,   115,   116,   117,   118,   119,
     120,   121,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   122,   123,   124,   125,     0,     0,   126,   127,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   128,
     129,     0,     0,   130,     0,     0,   131,   132,   133,     0,
       0,     0,     0,   135,     0,   201,     0,   316,    88,   317,
      89,    90,    91,     0,    92,     0,    93,    94,    95,    96,
      97,    98,    99,   100,   101,   102,     0,     3,     0,     0,
       0,   103,   104,   105,   106,   107,   108,     4,     0,     0,
       0,     0,     0,     0,   109,   110,   111,   112,     5,     6,
       7,     8,     9,    10,    11,   113,   114,   115,   116,   117,
     118,   119,   120,   121,    12,    13,    14,    15,    16,    17,
      18,    19,    20,    21,   122,   123,   124,   125,     0,     0,
     126,   127,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   128,   129,     0,     0,   130,     0,     0,   131,   132,
     133,     0,     0,     0,   134,   135,     0,    57,   136,    88,
       0,    89,    90,    91,     0,    92,     0,    93,    94,    95,
      96,    97,    98,    99,   100,   101,   102,     0,     3,     0,
       0,     0,   103,   104,   105,   106,   107,   108,     4,     0,
       0,     0,     0,     0,     0,   109,   110,   111,   112,     5,
       6,     7,     8,     9,    10,    11,   113,   114,   115,   116,
     117,   118,   119,   120,   121,    12,    13,    14,    15,    16,
      17,    18,    19,    20,    21,   122,   123,   124,   125,     0,
       0,   126,   127,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   175,
      90,    91,   128,   129,     0,     0,   130,     0,     0,   131,
     132,   133,     0,     0,     0,   134,   135,     0,    57,   293,
     103,   104,   105,   106,   107,   108,     0,     0,     0,     0,
       0,     0,     0,   109,   110,   111,   112,     0,     0,     0,
       0,     0,     0,     0,   113,   114,   115,   116,   117,   118,
     119,   120,   121,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   122,   123,   124,   125,     0,     0,   126,
     127,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     128,   129,     0,     0,   130,     0,     0,   131,   132,   133,
     175,    90,    91,     0,   135,     0,     0,     0,     0,   176,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   103,   104,   105,   106,   107,   108,     0,     0,     0,
       0,     0,     0,     0,   109,   110,   111,   112,     0,     0,
       0,     0,     0,     0,     0,   113,   114,   115,   116,   117,
     118,   119,   120,   121,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   122,   123,   124,   125,     0,     0,
     126,   127,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   128,   129,     0,     0,   130,     0,     0,   131,   132,
     133,   175,    90,    91,     0,   135,     0,     0,     0,     0,
     387,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   103,   104,   105,   106,   107,   108,     0,     0,
       0,     0,     0,     0,     0,   109,   110,   111,   112,     0,
       0,     0,     0,     0,     0,     0,   113,   114,   115,   116,
     117,   118,   119,   120,   121,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   122,   123,   124,   125,     0,
       0,   126,   127,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     1,     0,   180,     0,     0,     0,     0,
       0,     0,   128,   129,     0,     0,   130,     0,     0,   131,
     132,   133,     3,   181,   182,   183,   135,     0,     0,     0,
       0,   438,     4,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     5,     6,     7,     8,     9,    10,    11,
       0,     0,     0,     0,     0,     0,     0,     0,     0,    12,
      13,    14,    15,    16,    17,    18,    19,    20,    21,     0,
       0,     0,     0,     0,     1,     0,   180,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     3,   181,   182,   183,     0,     0,     0,
       0,     0,     0,     4,     0,    22,     0,     0,     0,     0,
      23,     0,     0,   184,     5,     6,     7,     8,     9,    10,
      11,     0,     0,     0,     0,     0,     0,     0,     0,     0,
      12,    13,    14,    15,    16,    17,    18,    19,    20,    21,
       0,     0,     0,     0,     0,     1,     0,   180,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     3,   181,   182,   183,     0,     0,
       0,     0,     0,     0,     4,     0,    22,     0,     0,     0,
       0,    23,     0,     0,   307,     5,     6,     7,     8,     9,
      10,    11,     0,     0,     0,     0,     0,     0,     0,     0,
       0,    12,    13,    14,    15,    16,    17,    18,    19,    20,
      21,     0,     0,     0,     0,     0,     1,     0,   180,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     3,   181,   182,   183,     0,
       0,     0,     0,     0,     0,     4,     0,    22,     0,     0,
       0,     0,    23,     0,     0,   398,     5,     6,     7,     8,
       9,    10,    11,     0,     0,     0,     0,     0,     0,     0,
       0,     0,    12,    13,    14,    15,    16,    17,    18,    19,
      20,    21,     0,   219,     0,    89,    90,    91,     0,    92,
       0,    93,    94,    95,    96,    97,    98,    99,   100,   101,
     102,     0,     0,     0,     0,     0,   103,   104,   105,   106,
     107,   108,     0,     0,     0,     0,     0,     0,    22,   109,
     110,   111,   112,    23,     0,     0,   443,     0,     0,     0,
     113,   114,   115,   116,   117,   118,   119,   120,   121,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   122,
     123,   124,   125,     0,     0,   126,   127,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   175,    90,    91,     0,   128,   129,     0,     0,
     130,     0,     0,   131,   132,   133,     0,     0,     0,   134,
     135,     0,    57,   103,   104,   105,   106,   107,   108,     0,
       0,     0,     0,     0,     0,     0,   109,   110,   111,   112,
       0,     0,     0,     0,     0,     0,     0,   113,   114,   115,
     116,   117,   118,   119,   120,   121,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   122,   123,   124,   125,
       0,     0,   126,   127,     0,     0,     1,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   128,   129,     3,     0,   130,     0,     0,
     131,   132,   133,     0,     0,     4,     0,   135,     0,     0,
       0,   232,     0,     0,     0,     0,     5,     6,     7,     8,
       9,    10,    11,     0,     0,     0,     0,     0,     0,     0,
       0,     0,    12,    13,    14,    15,    16,    17,    18,    19,
      20,    21,     0,     0,     0,     0,     0,     0,     2,     0,
       0,     0,     0,     0,    79,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     3,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     4,     0,     0,     0,     0,
       0,  -111,  -111,     0,     0,    57,     5,     6,     7,     8,
       9,    10,    11,     0,     0,     0,     0,     0,     0,     0,
       0,     0,    12,    13,    14,    15,    16,    17,    18,    19,
      20,    21,     0,     0,     0,     0,     0,     0,     1,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     3,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     4,    22,     0,
       0,     0,     0,   295,   384,     0,     0,   296,     5,     6,
       7,     8,     9,    10,    11,     0,     0,     0,     0,     0,
       0,     0,     0,     0,    12,    13,    14,    15,    16,    17,
      18,    19,    20,    21,     0,     0,     0,    65,     1,     0,
       2,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     3,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     4,     0,     0,
       0,     0,     0,     0,     0,     0,     0,    57,     5,     6,
       7,     8,     9,    10,    11,     0,     0,     0,     0,     0,
       0,     0,     0,     0,    12,    13,    14,    15,    16,    17,
      18,    19,    20,    21,     0,     0,     0,     0,     0,     0,
       1,     0,   175,    90,    91,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     3,
       0,     0,     0,   103,   104,   105,   106,   107,   108,     4,
      22,     0,     0,     0,     0,    23,   109,   110,   111,   112,
       5,     6,     7,     8,     9,    10,    11,   113,   114,   115,
     116,   117,   118,   119,   120,   121,    12,    13,    14,    15,
      16,    17,    18,    19,    20,    21,   122,   123,   124,   125,
       0,     0,   126,   127,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   175,    90,    91,
       0,     0,     0,   128,   129,     0,     0,   130,     0,     0,
     131,   132,   133,     0,     0,     0,   134,   135,   103,   104,
     105,   106,   107,   108,     0,     0,     0,     0,     0,     0,
       0,   109,   110,   111,   112,     0,     0,     0,     0,     0,
       0,     0,   113,   114,   115,   116,   117,   118,   119,   120,
     121,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   122,   123,   124,   125,     0,     0,   126,   127,     0,
       0,     1,     0,     2,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   128,   129,
       3,     0,   130,     0,     0,   131,   132,   133,     0,     0,
       4,     0,   135,     0,   201,     0,     0,     0,     0,     0,
       0,     5,     6,     7,     8,     9,    10,    11,   175,    90,
      91,     0,     0,     0,     0,     0,     0,    12,    13,    14,
      15,    16,    17,    18,    19,    20,    21,     0,     0,   103,
     104,   105,   106,   107,   108,     0,     0,     0,     0,     0,
       0,     0,   109,   110,   111,   112,     0,     0,     0,     0,
       0,     0,     0,   113,   114,   115,   116,   117,   118,   119,
     120,   121,     0,    22,     0,     0,     0,     0,    23,     0,
       0,     0,   122,   123,   124,   125,     0,     0,   126,   127,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   175,    90,    91,     0,     0,   128,
     129,     0,     0,   130,     0,     0,   131,   132,   133,     0,
       0,     0,     0,   135,   358,   103,   104,   105,   106,   107,
     108,     0,     0,     0,     0,     0,     0,     0,   109,   110,
     111,   112,     0,     0,     0,     0,     0,     0,     0,   113,
     114,   115,   116,   117,   118,   119,   120,   121,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   122,   123,
     124,   125,     0,     0,   126,   127,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     175,    90,    91,     0,     0,   128,   129,     0,     0,   130,
       0,     0,   131,   132,   133,     0,     0,     0,     0,   135,
     451,   103,   104,   105,   106,   107,   108,     0,     0,     0,
       0,     0,     0,     0,   109,   110,   111,   112,     0,     0,
       0,     0,     0,     0,     0,   113,   114,   115,   116,   117,
     118,   119,   120,   121,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   122,   123,   124,   125,     0,     0,
     126,   127,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   175,    90,    91,     0,
       0,   128,   129,     0,     0,   130,     0,     0,   131,   132,
     133,     0,     0,     0,     0,   135,   453,   103,   104,   105,
     106,   107,   108,     0,     0,     0,     0,     0,     0,     0,
     109,   110,   111,   112,     0,     0,     0,     0,     0,     0,
       0,   113,   114,   115,   116,   117,   118,   119,   120,   121,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     122,   123,   124,   125,     0,   168,   126,   127,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     3,     0,     0,     0,     0,   128,   129,     0,
       0,   130,     4,     0,   131,   132,   133,     0,     0,     0,
       0,   135,   487,     5,     6,     7,     8,     9,    10,    11,
       0,     0,     0,     0,     0,     0,     0,     0,     0,    12,
      13,    14,    15,    16,    17,    18,    19,    20,    21,     0,
       0,     0,   175,    90,    91,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     3,
       0,     0,     0,   103,   104,   105,   106,   107,   108,     4,
       0,     0,     0,     0,     0,     0,   109,   110,   111,   112,
       0,   169,     7,     8,     9,    10,     0,   113,   114,   115,
     116,   117,   118,   119,   120,   121,    12,    13,    14,    15,
      16,    17,    18,    19,    20,    21,   122,   123,   124,   125,
       0,     0,   126,   127,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   175,    90,    91,
       0,     0,     0,   128,   129,     0,     0,   130,     0,     0,
     131,   132,   133,     0,     0,     0,     0,   135,   103,   104,
     105,   106,   107,   108,     0,     0,     0,     0,     0,     0,
       0,   109,   110,   111,   112,     0,     0,     0,     0,     0,
       0,     0,   113,   114,   115,   116,   117,   118,   119,   120,
     121,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   122,   123,   124,   125,     0,     0,   126,   127,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   175,    90,    91,     0,     0,     0,   128,   129,
       0,     0,   130,     0,     0,   131,   132,   133,     0,     0,
       0,   227,   135,   103,   104,   105,   106,   107,   108,     0,
       0,     0,     0,     0,     0,     0,   109,   110,   111,   112,
       0,     0,     0,     0,     0,     0,     0,   113,   114,   115,
     116,   117,   118,   119,   120,   121,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   122,   123,   124,   125,
       0,     0,   126,   127,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   175,    90,    91,
       0,     0,     0,   128,   129,     0,     0,   130,     0,     0,
     131,   132,   133,     0,     0,     0,   134,   135,   103,   104,
     105,   106,   107,   108,     0,     0,     0,     0,     0,     0,
       0,   109,   110,   111,   112,     0,     0,     0,     0,     0,
       0,     0,   113,   114,   115,   116,   117,   118,   119,   120,
     121,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   122,   123,   124,   125,     0,     0,   126,   127,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   175,    90,    91,     0,     0,     0,   128,   129,
       0,     0,   130,     0,     0,   131,   132,   133,     0,     0,
       0,     0,   135,   103,   104,   105,   106,   107,   108,     0,
       0,     0,     0,     0,     0,     0,   109,   110,   111,   112,
       0,     0,     0,     0,     0,     0,     0,   113,   114,   115,
     116,   117,   118,   119,   120,   121,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   122,   123,   124,   125,
       0,     0,   126,   127,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   175,    90,    91,
       0,     0,     0,   128,   129,     0,     0,   130,     0,     0,
     131,   132,   133,     0,     0,     0,     0,   238,   103,   104,
     105,   106,   107,   108,     0,     0,     0,     0,     0,     0,
       0,   109,   110,   111,   112,     0,     0,     0,     0,     0,
       0,     0,   113,   114,   115,   116,   117,   118,   119,   120,
     121,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   122,   123,   124,   125,     0,     0,   126,   127,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     3,     0,     0,     0,     0,   128,   129,
       0,     0,   130,     4,     0,   131,   132,   133,     0,     0,
       0,     0,   248,     0,     5,     6,     7,     8,     9,    10,
      11,     0,     0,     0,     0,     0,     0,     0,     0,     0,
      12,    13,    14,    15,    16,    17,    18,    19,    20,    21,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     3,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     4,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     7,     8,     9,    10,    22,     0,     0,     0,
       0,   338,   384,     0,     0,   296,    12,    13,    14,    15,
      16,    17,    18,    19,    20,    21,     0,     0,     0,     0,
       0,     0,     0,     0,     3,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     4,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     7,     8,     9,
      10,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     207,    12,    13,    14,    15,    16,    17,    18,    19,    20,
      21,     0,     0,     0,     0,     0,     0,     0,     0,     3,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     4,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       5,     6,     7,     8,     9,    10,    11,     0,     0,     0,
       0,     0,     0,     0,     0,   320,    12,    13,    14,    15,
      16,    17,    18,    19,    20,    21,     0,     0,     0,     0,
       0,     0,     3,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     4,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     5,     6,     7,     8,     9,    10,    11,
       0,     0,     0,     0,     0,     0,     0,     0,   395,    12,
      13,    14,    15,    16,    17,    18,    19,    20,    21,     0,
       0,     0,     0,     0,     0,     3,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     4,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     7,     8,
       9,    10,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   436,    12,    13,    14,    15,    16,    17,    18,    19,
      20,    21,     0,     0,     0,     0,     0,     0,     0,   392,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     3,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     4,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   229,     5,     6,     7,     8,     9,    10,
      11,     0,     0,     0,     0,     0,     0,     0,     0,     0,
      12,    13,    14,    15,    16,    17,    18,    19,    20,    21,
       3,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       4,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     5,     6,     7,     8,     9,    10,    11,     0,     0,
       0,     0,     0,     0,     0,     0,     0,    12,    13,    14,
      15,    16,    17,    18,    19,    20,    21,     3,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     4,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       7,     8,     9,    10,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,    12,    13,    14,    15,    16,    17,
      18,    19,    20,    21
};

static const yytype_int16 yycheck[] =
{
      32,    79,    63,    22,     0,    34,    63,    95,    62,    84,
       3,   217,     3,     3,    23,   107,    25,   104,    50,    69,
       3,   187,   298,     3,     3,     3,    45,    93,     3,    61,
      26,    27,     0,   170,     3,    31,    97,   107,    97,    35,
      97,     0,    83,    43,    44,   110,    87,   104,   201,    81,
      59,   135,   118,   140,   106,   106,   113,   110,     3,   110,
      73,    74,   103,   339,   117,   117,    62,    35,    77,   126,
     127,   106,    68,   109,    77,    78,    35,    86,   113,   106,
     235,   236,   237,   140,   111,   240,   241,   242,   243,   244,
     245,   246,   247,   230,   135,   108,    99,   100,   110,   112,
     255,   114,   115,   103,   106,   106,    79,   106,   109,   111,
     103,   106,   111,   103,   109,   108,   108,   107,   108,   110,
     103,   327,   328,   201,   117,   108,   107,   215,   108,   112,
     205,   110,   112,   108,   103,   223,   197,   102,   197,   108,
     197,   117,   108,   117,   106,   229,   112,   109,   209,   107,
     209,   170,   209,     3,   238,   108,   234,   235,   236,   237,
     108,   170,   240,   241,   242,   243,   244,   245,   246,   247,
     135,    21,    22,    23,   103,   108,   108,   255,   108,   108,
     112,   106,   112,   112,   109,   272,   273,   274,   229,   106,
     107,   187,   270,   279,   280,   281,   282,   238,    79,    80,
      81,    82,    83,    84,    85,    86,    87,    88,    89,   106,
       3,   230,   109,   291,   107,   272,   273,   274,   275,   276,
     277,   278,   279,   280,   281,   282,   283,   284,   285,   286,
     287,   288,   289,   399,   108,   296,   108,   296,   106,   296,
     106,   109,    95,   109,   108,   333,   108,     0,   108,   402,
     108,   216,   306,   218,   341,   316,   221,   316,    97,   316,
     108,   311,   108,   324,   108,   324,   108,   324,   106,   298,
     357,   109,   106,   238,   106,   109,   295,   109,   106,    32,
      96,   109,    35,   248,   341,   106,   295,   106,   109,    92,
     109,   256,   445,   106,   108,   106,   109,    50,   109,   295,
     357,   108,   106,    79,    57,   109,   302,   109,    61,   106,
     306,   117,    22,   322,   467,   113,   312,   108,   406,   338,
      55,   409,   477,   411,   402,   290,   101,   102,    81,   482,
     391,     3,   391,   117,   391,    45,   390,   415,   106,   492,
     106,   109,   338,   109,   107,    55,    10,    82,    83,    84,
     106,   106,    87,   109,   109,   106,   106,   106,   109,   109,
     109,    90,    91,   451,   107,   453,   113,   445,   103,    75,
      76,   432,    82,    83,    84,   432,   117,    87,   103,   104,
     105,   275,   276,   471,     3,   473,   447,   475,   447,   467,
     447,   106,   107,   103,   390,   106,   107,   106,   107,   477,
     135,   277,   278,   399,   482,   158,   283,   284,   109,   441,
       3,     3,     3,   108,   492,   109,   109,   109,   109,   117,
     109,    79,   109,   113,     3,   135,     3,     4,     5,   113,
     113,   110,    79,     3,   466,     8,   106,   108,   113,    79,
     107,    79,   407,   408,   285,   410,   286,    24,    25,    26,
      27,    28,    29,   288,   287,    77,    82,   322,   289,    70,
      37,    38,    39,    40,   217,   198,   302,    50,    35,   312,
     205,    48,    49,    50,    51,    52,    53,    54,    55,    56,
     158,   442,   311,    -1,   478,    -1,    -1,    -1,    -1,    -1,
      67,    68,    69,    70,   229,   205,    73,    74,    -1,    -1,
      -1,    -1,    -1,   238,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   477,    -1,    -1,    -1,    -1,    94,    95,   229,
      -1,    98,    -1,    -1,   101,   102,   103,    -1,   238,    -1,
      -1,   108,    -1,   110,   111,   112,    -1,   114,     3,     4,
       5,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    24,
      25,    26,    27,    28,    29,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    37,    38,    39,    40,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    48,    49,    50,    51,    52,    53,    54,
      55,    56,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    67,    68,    69,    70,    -1,    -1,    73,    74,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    94,
      95,    -1,    -1,    98,    -1,    -1,   101,   102,   103,    -1,
      -1,    -1,    -1,   108,    -1,   110,    -1,   112,     1,   114,
       3,     4,     5,    -1,     7,    -1,     9,    10,    11,    12,
      13,    14,    15,    16,    17,    18,    -1,    20,    -1,    -1,
      -1,    24,    25,    26,    27,    28,    29,    30,    -1,    -1,
      -1,    -1,    -1,    -1,    37,    38,    39,    40,    41,    42,
      43,    44,    45,    46,    47,    48,    49,    50,    51,    52,
      53,    54,    55,    56,    57,    58,    59,    60,    61,    62,
      63,    64,    65,    66,    67,    68,    69,    70,    -1,    -1,
      73,    74,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    94,    95,    -1,    -1,    98,    -1,    -1,   101,   102,
     103,    -1,    -1,    -1,   107,   108,    -1,   110,   111,     1,
      -1,     3,     4,     5,    -1,     7,    -1,     9,    10,    11,
      12,    13,    14,    15,    16,    17,    18,    -1,    20,    -1,
      -1,    -1,    24,    25,    26,    27,    28,    29,    30,    -1,
      -1,    -1,    -1,    -1,    -1,    37,    38,    39,    40,    41,
      42,    43,    44,    45,    46,    47,    48,    49,    50,    51,
      52,    53,    54,    55,    56,    57,    58,    59,    60,    61,
      62,    63,    64,    65,    66,    67,    68,    69,    70,    -1,
      -1,    73,    74,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,     3,
       4,     5,    94,    95,    -1,    -1,    98,    -1,    -1,   101,
     102,   103,    -1,    -1,    -1,   107,   108,    -1,   110,   111,
      24,    25,    26,    27,    28,    29,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    37,    38,    39,    40,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    48,    49,    50,    51,    52,    53,
      54,    55,    56,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    67,    68,    69,    70,    -1,    -1,    73,
      74,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      94,    95,    -1,    -1,    98,    -1,    -1,   101,   102,   103,
       3,     4,     5,    -1,   108,    -1,    -1,    -1,    -1,   113,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    24,    25,    26,    27,    28,    29,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    37,    38,    39,    40,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    48,    49,    50,    51,    52,
      53,    54,    55,    56,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    67,    68,    69,    70,    -1,    -1,
      73,    74,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    94,    95,    -1,    -1,    98,    -1,    -1,   101,   102,
     103,     3,     4,     5,    -1,   108,    -1,    -1,    -1,    -1,
     113,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    24,    25,    26,    27,    28,    29,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    37,    38,    39,    40,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    48,    49,    50,    51,
      52,    53,    54,    55,    56,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    67,    68,    69,    70,    -1,
      -1,    73,    74,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,     1,    -1,     3,    -1,    -1,    -1,    -1,
      -1,    -1,    94,    95,    -1,    -1,    98,    -1,    -1,   101,
     102,   103,    20,    21,    22,    23,   108,    -1,    -1,    -1,
      -1,   113,    30,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    41,    42,    43,    44,    45,    46,    47,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    57,
      58,    59,    60,    61,    62,    63,    64,    65,    66,    -1,
      -1,    -1,    -1,    -1,     1,    -1,     3,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    20,    21,    22,    23,    -1,    -1,    -1,
      -1,    -1,    -1,    30,    -1,   103,    -1,    -1,    -1,    -1,
     108,    -1,    -1,   111,    41,    42,    43,    44,    45,    46,
      47,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      57,    58,    59,    60,    61,    62,    63,    64,    65,    66,
      -1,    -1,    -1,    -1,    -1,     1,    -1,     3,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    20,    21,    22,    23,    -1,    -1,
      -1,    -1,    -1,    -1,    30,    -1,   103,    -1,    -1,    -1,
      -1,   108,    -1,    -1,   111,    41,    42,    43,    44,    45,
      46,    47,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    57,    58,    59,    60,    61,    62,    63,    64,    65,
      66,    -1,    -1,    -1,    -1,    -1,     1,    -1,     3,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    20,    21,    22,    23,    -1,
      -1,    -1,    -1,    -1,    -1,    30,    -1,   103,    -1,    -1,
      -1,    -1,   108,    -1,    -1,   111,    41,    42,    43,    44,
      45,    46,    47,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    57,    58,    59,    60,    61,    62,    63,    64,
      65,    66,    -1,     1,    -1,     3,     4,     5,    -1,     7,
      -1,     9,    10,    11,    12,    13,    14,    15,    16,    17,
      18,    -1,    -1,    -1,    -1,    -1,    24,    25,    26,    27,
      28,    29,    -1,    -1,    -1,    -1,    -1,    -1,   103,    37,
      38,    39,    40,   108,    -1,    -1,   111,    -1,    -1,    -1,
      48,    49,    50,    51,    52,    53,    54,    55,    56,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    67,
      68,    69,    70,    -1,    -1,    73,    74,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,     3,     4,     5,    -1,    94,    95,    -1,    -1,
      98,    -1,    -1,   101,   102,   103,    -1,    -1,    -1,   107,
     108,    -1,   110,    24,    25,    26,    27,    28,    29,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    37,    38,    39,    40,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    48,    49,    50,
      51,    52,    53,    54,    55,    56,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    67,    68,    69,    70,
      -1,    -1,    73,    74,    -1,    -1,     1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    94,    95,    20,    -1,    98,    -1,    -1,
     101,   102,   103,    -1,    -1,    30,    -1,   108,    -1,    -1,
      -1,   112,    -1,    -1,    -1,    -1,    41,    42,    43,    44,
      45,    46,    47,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    57,    58,    59,    60,    61,    62,    63,    64,
      65,    66,    -1,    -1,    -1,    -1,    -1,    -1,     3,    -1,
      -1,    -1,    -1,    -1,    79,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    20,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    30,    -1,    -1,    -1,    -1,
      -1,   106,   107,    -1,    -1,   110,    41,    42,    43,    44,
      45,    46,    47,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    57,    58,    59,    60,    61,    62,    63,    64,
      65,    66,    -1,    -1,    -1,    -1,    -1,    -1,     1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    20,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    30,   103,    -1,
      -1,    -1,    -1,   108,   109,    -1,    -1,   112,    41,    42,
      43,    44,    45,    46,    47,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    57,    58,    59,    60,    61,    62,
      63,    64,    65,    66,    -1,    -1,    -1,     0,     1,    -1,
       3,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    20,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    30,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   110,    41,    42,
      43,    44,    45,    46,    47,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    57,    58,    59,    60,    61,    62,
      63,    64,    65,    66,    -1,    -1,    -1,    -1,    -1,    -1,
       1,    -1,     3,     4,     5,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    20,
      -1,    -1,    -1,    24,    25,    26,    27,    28,    29,    30,
     103,    -1,    -1,    -1,    -1,   108,    37,    38,    39,    40,
      41,    42,    43,    44,    45,    46,    47,    48,    49,    50,
      51,    52,    53,    54,    55,    56,    57,    58,    59,    60,
      61,    62,    63,    64,    65,    66,    67,    68,    69,    70,
      -1,    -1,    73,    74,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,     3,     4,     5,
      -1,    -1,    -1,    94,    95,    -1,    -1,    98,    -1,    -1,
     101,   102,   103,    -1,    -1,    -1,   107,   108,    24,    25,
      26,    27,    28,    29,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    37,    38,    39,    40,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    48,    49,    50,    51,    52,    53,    54,    55,
      56,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    67,    68,    69,    70,    -1,    -1,    73,    74,    -1,
      -1,     1,    -1,     3,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    94,    95,
      20,    -1,    98,    -1,    -1,   101,   102,   103,    -1,    -1,
      30,    -1,   108,    -1,   110,    -1,    -1,    -1,    -1,    -1,
      -1,    41,    42,    43,    44,    45,    46,    47,     3,     4,
       5,    -1,    -1,    -1,    -1,    -1,    -1,    57,    58,    59,
      60,    61,    62,    63,    64,    65,    66,    -1,    -1,    24,
      25,    26,    27,    28,    29,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    37,    38,    39,    40,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    48,    49,    50,    51,    52,    53,    54,
      55,    56,    -1,   103,    -1,    -1,    -1,    -1,   108,    -1,
      -1,    -1,    67,    68,    69,    70,    -1,    -1,    73,    74,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,     3,     4,     5,    -1,    -1,    94,
      95,    -1,    -1,    98,    -1,    -1,   101,   102,   103,    -1,
      -1,    -1,    -1,   108,   109,    24,    25,    26,    27,    28,
      29,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    37,    38,
      39,    40,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    48,
      49,    50,    51,    52,    53,    54,    55,    56,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    67,    68,
      69,    70,    -1,    -1,    73,    74,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
       3,     4,     5,    -1,    -1,    94,    95,    -1,    -1,    98,
      -1,    -1,   101,   102,   103,    -1,    -1,    -1,    -1,   108,
     109,    24,    25,    26,    27,    28,    29,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    37,    38,    39,    40,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    48,    49,    50,    51,    52,
      53,    54,    55,    56,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    67,    68,    69,    70,    -1,    -1,
      73,    74,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,     3,     4,     5,    -1,
      -1,    94,    95,    -1,    -1,    98,    -1,    -1,   101,   102,
     103,    -1,    -1,    -1,    -1,   108,   109,    24,    25,    26,
      27,    28,    29,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      37,    38,    39,    40,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    48,    49,    50,    51,    52,    53,    54,    55,    56,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      67,    68,    69,    70,    -1,     3,    73,    74,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    20,    -1,    -1,    -1,    -1,    94,    95,    -1,
      -1,    98,    30,    -1,   101,   102,   103,    -1,    -1,    -1,
      -1,   108,   109,    41,    42,    43,    44,    45,    46,    47,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    57,
      58,    59,    60,    61,    62,    63,    64,    65,    66,    -1,
      -1,    -1,     3,     4,     5,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    20,
      -1,    -1,    -1,    24,    25,    26,    27,    28,    29,    30,
      -1,    -1,    -1,    -1,    -1,    -1,    37,    38,    39,    40,
      -1,   109,    43,    44,    45,    46,    -1,    48,    49,    50,
      51,    52,    53,    54,    55,    56,    57,    58,    59,    60,
      61,    62,    63,    64,    65,    66,    67,    68,    69,    70,
      -1,    -1,    73,    74,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,     3,     4,     5,
      -1,    -1,    -1,    94,    95,    -1,    -1,    98,    -1,    -1,
     101,   102,   103,    -1,    -1,    -1,    -1,   108,    24,    25,
      26,    27,    28,    29,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    37,    38,    39,    40,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    48,    49,    50,    51,    52,    53,    54,    55,
      56,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    67,    68,    69,    70,    -1,    -1,    73,    74,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,     3,     4,     5,    -1,    -1,    -1,    94,    95,
      -1,    -1,    98,    -1,    -1,   101,   102,   103,    -1,    -1,
      -1,   107,   108,    24,    25,    26,    27,    28,    29,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    37,    38,    39,    40,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    48,    49,    50,
      51,    52,    53,    54,    55,    56,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    67,    68,    69,    70,
      -1,    -1,    73,    74,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,     3,     4,     5,
      -1,    -1,    -1,    94,    95,    -1,    -1,    98,    -1,    -1,
     101,   102,   103,    -1,    -1,    -1,   107,   108,    24,    25,
      26,    27,    28,    29,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    37,    38,    39,    40,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    48,    49,    50,    51,    52,    53,    54,    55,
      56,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    67,    68,    69,    70,    -1,    -1,    73,    74,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,     3,     4,     5,    -1,    -1,    -1,    94,    95,
      -1,    -1,    98,    -1,    -1,   101,   102,   103,    -1,    -1,
      -1,    -1,   108,    24,    25,    26,    27,    28,    29,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    37,    38,    39,    40,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    48,    49,    50,
      51,    52,    53,    54,    55,    56,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    67,    68,    69,    70,
      -1,    -1,    73,    74,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,     3,     4,     5,
      -1,    -1,    -1,    94,    95,    -1,    -1,    98,    -1,    -1,
     101,   102,   103,    -1,    -1,    -1,    -1,   108,    24,    25,
      26,    27,    28,    29,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    37,    38,    39,    40,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    48,    49,    50,    51,    52,    53,    54,    55,
      56,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    67,    68,    69,    70,    -1,    -1,    73,    74,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    20,    -1,    -1,    -1,    -1,    94,    95,
      -1,    -1,    98,    30,    -1,   101,   102,   103,    -1,    -1,
      -1,    -1,   108,    -1,    41,    42,    43,    44,    45,    46,
      47,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      57,    58,    59,    60,    61,    62,    63,    64,    65,    66,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    20,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    30,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    43,    44,    45,    46,   103,    -1,    -1,    -1,
      -1,   108,   109,    -1,    -1,   112,    57,    58,    59,    60,
      61,    62,    63,    64,    65,    66,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    20,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    30,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    43,    44,    45,
      46,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     111,    57,    58,    59,    60,    61,    62,    63,    64,    65,
      66,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    20,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    30,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      41,    42,    43,    44,    45,    46,    47,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   111,    57,    58,    59,    60,
      61,    62,    63,    64,    65,    66,    -1,    -1,    -1,    -1,
      -1,    -1,    20,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    30,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    41,    42,    43,    44,    45,    46,    47,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   109,    57,
      58,    59,    60,    61,    62,    63,    64,    65,    66,    -1,
      -1,    -1,    -1,    -1,    -1,    20,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    30,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    43,    44,
      45,    46,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   109,    57,    58,    59,    60,    61,    62,    63,    64,
      65,    66,    -1,    -1,    -1,    -1,    -1,    -1,    -1,     6,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    20,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    30,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   108,    41,    42,    43,    44,    45,    46,
      47,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      57,    58,    59,    60,    61,    62,    63,    64,    65,    66,
      20,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      30,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    41,    42,    43,    44,    45,    46,    47,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    57,    58,    59,
      60,    61,    62,    63,    64,    65,    66,    20,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    30,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      43,    44,    45,    46,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    57,    58,    59,    60,    61,    62,
      63,    64,    65,    66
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
     146,   110,   139,   171,   177,   151,   153,   111,   152,   117,
     154,   155,   160,   153,   107,   117,   108,   108,   108,     1,
     173,   108,   142,   117,   107,   107,     3,   107,   141,   108,
     153,   168,   112,   127,   108,   108,   108,   108,   108,   125,
     108,   108,   108,   108,   108,   108,   108,   108,   108,   125,
     125,   141,   168,    73,    74,   108,   112,   114,   115,    79,
      80,    81,    82,    83,    84,    85,    86,    87,    88,    89,
     140,   127,   103,   104,   105,   101,   102,    90,    91,    77,
      78,    99,   100,    75,    76,    95,    97,    96,    92,    93,
     118,   106,   107,   111,   176,   108,   112,   160,   162,   169,
     170,   109,   106,   106,   109,   113,   108,   111,   188,   117,
       3,   106,   110,   111,   142,   158,   112,   114,   171,   172,
     111,   142,   106,   107,   117,   173,   141,   143,   179,   141,
     107,    10,   141,   117,   173,   107,   107,   168,   108,   162,
     169,   113,   124,   139,   124,   124,   124,   168,   124,   124,
     124,   124,   124,   124,   124,   124,   109,   109,   109,   124,
     141,     3,     3,   139,   127,   127,   127,   128,   128,   129,
     129,   130,   130,   130,   130,   131,   131,   132,   133,   134,
     135,   136,   141,   139,   109,   164,   169,   113,   142,   170,
     108,   112,     6,   166,     3,   109,   164,   196,   111,   187,
     142,     3,   106,   111,   155,   142,   109,   179,   179,   109,
     108,   109,   173,   109,   127,   106,   109,   109,   109,   109,
     109,   109,   109,   109,   109,   109,   109,   109,   109,   127,
     109,   113,   117,   109,   109,   113,   109,   164,   113,   142,
     117,   192,   109,   111,   113,    79,   111,   112,   114,   171,
     173,   109,   141,   109,   141,   173,   141,   173,   139,   138,
     109,   113,     3,   193,   194,   177,   192,    79,   171,   142,
       3,     8,   173,   109,   173,   109,   109,   108,   106,   177,
     171,   113,    79,   173,   173,   173,   107,   109,   124,   139,
     141,   194,    79,   171,   109,   109,   171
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
     149,   149,   150,   150,   151,   151,   152,   153,   153,   153,
     153,   154,   154,   155,   155,   155,   156,   156,   156,   157,
     157,   158,   158,   159,   159,   160,   160,   161,   161,   161,
     161,   161,   161,   161,   162,   162,   162,   162,   163,   163,
     164,   164,   165,   165,   166,   166,   166,   167,   167,   168,
     168,   169,   169,   169,   170,   170,   170,   170,   170,   170,
     170,   170,   170,   171,   171,   171,   172,   172,   172,   172,
     172,   172,   173,   173,   173,   173,   173,   173,   173,   174,
     174,   174,   175,   175,   176,   176,   177,   177,   178,   178,
     179,   179,   180,   180,   180,   181,   181,   181,   181,   181,
     181,   182,   182,   182,   182,   182,   183,   183,   184,   184,
     184,   185,   185,   185,   185,   186,   186,   186,   186,   186,
     187,   187,   188,   188,   188,   189,   189,   189,   190,   190,
     190,   191,   191,   192,   192,   193,   193,   194,   194,   194,
     195,   195,   196,   196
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
       4,     2,     1,     1,     1,     2,     3,     2,     1,     2,
       1,     1,     3,     1,     2,     3,     5,     4,     2,     1,
       3,     1,     3,     1,     1,     2,     1,     1,     3,     4,
       3,     4,     4,     3,     1,     2,     2,     3,     1,     2,
       1,     3,     1,     3,     2,     2,     1,     1,     3,     1,
       2,     1,     1,     2,     3,     2,     3,     3,     4,     2,
       3,     3,     4,     1,     3,     4,     1,     3,     4,     6,
       5,     7,     1,     1,     1,     1,     1,     1,     2,     3,
       4,     3,     1,     2,     1,     1,     2,     3,     1,     2,
       1,     2,     5,     7,     5,     5,     7,     6,     7,     6,
       7,     3,     2,     2,     2,     3,     1,     2,     1,     1,
       2,     4,     3,     3,     2,     5,     4,     7,     6,     2,
       1,     2,     2,     1,     1,     1,     1,     1,     1,     1,
       1,     6,     5,     0,     2,     1,     3,     4,     4,     3,
       1,     3,     2,     1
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

  case 146: /* enum_specifier: KEYWORD_ENUM IDENTIFIER LEFT_BRACE enumerator_list RIGHT_BRACE  */
#line 446 "src/parser.y"
                                                                         {
        add_symbol((yyvsp[-3].string_value), "enum");  
    }
#line 2817 "src/parser.tab.c"
    break;

  case 148: /* enum_specifier: KEYWORD_ENUM IDENTIFIER  */
#line 450 "src/parser.y"
                                  {
        add_symbol((yyvsp[0].string_value), "enum");  
    }
#line 2825 "src/parser.tab.c"
    break;

  case 155: /* declarator: pointer direct_declarator  */
#line 471 "src/parser.y"
                                     {(yyval.string_value) = (char*) malloc(strlen((yyvsp[-1].string_value))+strlen((yyvsp[0].string_value)) + 2 );sprintf((yyval.string_value), "%s,%s", (yyvsp[-1].string_value), (yyvsp[0].string_value));}
#line 2831 "src/parser.tab.c"
    break;

  case 156: /* declarator: direct_declarator  */
#line 472 "src/parser.y"
                            { (yyval.string_value) = strdup((yyvsp[0].string_value)); }
#line 2837 "src/parser.tab.c"
    break;

  case 157: /* direct_declarator: IDENTIFIER  */
#line 476 "src/parser.y"
                     { (yyval.string_value) = strdup((yyvsp[0].string_value)); }
#line 2843 "src/parser.tab.c"
    break;

  case 158: /* direct_declarator: LEFT_PAREN declarator RIGHT_PAREN  */
#line 477 "src/parser.y"
                                            { (yyval.string_value) = (yyvsp[-1].string_value); }
#line 2849 "src/parser.tab.c"
    break;

  case 159: /* direct_declarator: direct_declarator LEFT_BRACKET constant_expression RIGHT_BRACKET  */
#line 478 "src/parser.y"
                                                                           { 
        char* result = (char*)malloc(strlen((yyvsp[-3].string_value)) + 2);
		char *p="[";
		strcpy(result,p);
		strcat(result,(yyvsp[-3].string_value));
        (yyval.string_value) = result; 
    }
#line 2861 "src/parser.tab.c"
    break;

  case 160: /* direct_declarator: direct_declarator LEFT_BRACKET RIGHT_BRACKET  */
#line 485 "src/parser.y"
                                                       { 
        char* result = (char*)malloc(strlen((yyvsp[-2].string_value)) + 2);
		char *p="[";
		strcpy(result,p);
		strcat(result,(yyvsp[-2].string_value));
        (yyval.string_value) = result; 
    }
#line 2873 "src/parser.tab.c"
    break;

  case 161: /* direct_declarator: direct_declarator LEFT_PAREN parameter_type_list RIGHT_PAREN  */
#line 492 "src/parser.y"
                                                                       { (yyval.string_value) = (yyvsp[-3].string_value); }
#line 2879 "src/parser.tab.c"
    break;

  case 162: /* direct_declarator: direct_declarator LEFT_PAREN identifier_list RIGHT_PAREN  */
#line 493 "src/parser.y"
                                                                   { (yyval.string_value) = (yyvsp[-3].string_value); }
#line 2885 "src/parser.tab.c"
    break;

  case 163: /* direct_declarator: direct_declarator LEFT_PAREN RIGHT_PAREN  */
#line 494 "src/parser.y"
                                                   { (yyval.string_value) = (yyvsp[-2].string_value); }
#line 2891 "src/parser.tab.c"
    break;

  case 164: /* pointer: MULTIPLY_OP  */
#line 498 "src/parser.y"
                      { (yyval.string_value)="*";}
#line 2897 "src/parser.tab.c"
    break;

  case 165: /* pointer: MULTIPLY_OP type_qualifier_list  */
#line 499 "src/parser.y"
                                          { (yyval.string_value) = "*";}
#line 2903 "src/parser.tab.c"
    break;

  case 166: /* pointer: MULTIPLY_OP pointer  */
#line 500 "src/parser.y"
                              { (yyval.string_value) = (char*) malloc(strlen((yyvsp[0].string_value)) + 2); sprintf((yyval.string_value), "*%s", (yyvsp[0].string_value));  }
#line 2909 "src/parser.tab.c"
    break;

  case 167: /* pointer: MULTIPLY_OP type_qualifier_list pointer  */
#line 501 "src/parser.y"
                                                  {(yyval.string_value) = "*";}
#line 2915 "src/parser.tab.c"
    break;

  case 241: /* function_definition: declaration_specifiers declarator declaration_list compound_statement  */
#line 649 "src/parser.y"
                                                                                {add_symbol((yyvsp[-2].string_value),"function");}
#line 2921 "src/parser.tab.c"
    break;

  case 242: /* function_definition: declaration_specifiers declarator compound_statement  */
#line 650 "src/parser.y"
                                                               {(yyval.string_value) = (char*) malloc(strlen((yyvsp[-2].string_value)) + strlen("function") + 1);sprintf((yyval.string_value), "%s function", (yyvsp[-2].string_value)); add_symbol((yyvsp[-1].string_value),(yyval.string_value) );}
#line 2927 "src/parser.tab.c"
    break;

  case 243: /* function_definition: declarator declaration_list compound_statement  */
#line 651 "src/parser.y"
                                                         {add_symbol((yyvsp[-2].string_value),"function");}
#line 2933 "src/parser.tab.c"
    break;

  case 244: /* function_definition: declarator compound_statement  */
#line 652 "src/parser.y"
                                        {add_symbol((yyvsp[-1].string_value),"function");}
#line 2939 "src/parser.tab.c"
    break;

  case 245: /* class_specifier: KEYWORD_CLASS IDENTIFIER LEFT_BRACE class_member_list RIGHT_BRACE  */
#line 656 "src/parser.y"
                                                                        {
        add_symbol((yyvsp[-3].string_value), "class");
        (yyval.string_value) = strdup("class");
    }
#line 2948 "src/parser.tab.c"
    break;

  case 246: /* class_specifier: KEYWORD_CLASS IDENTIFIER LEFT_BRACE RIGHT_BRACE  */
#line 660 "src/parser.y"
                                                      {
        add_symbol((yyvsp[-2].string_value), "class");
        (yyval.string_value) = strdup("class");
    }
#line 2957 "src/parser.tab.c"
    break;

  case 247: /* class_specifier: KEYWORD_CLASS IDENTIFIER COLON base_class_list LEFT_BRACE class_member_list RIGHT_BRACE  */
#line 664 "src/parser.y"
                                                                                              {
        add_symbol((yyvsp[-5].string_value), "class");
        (yyval.string_value) = strdup("class");
    }
#line 2966 "src/parser.tab.c"
    break;

  case 248: /* class_specifier: KEYWORD_CLASS IDENTIFIER COLON base_class_list LEFT_BRACE RIGHT_BRACE  */
#line 668 "src/parser.y"
                                                                            {
        add_symbol((yyvsp[-4].string_value), "class");
        (yyval.string_value) = strdup("class");
    }
#line 2975 "src/parser.tab.c"
    break;

  case 249: /* class_specifier: KEYWORD_CLASS IDENTIFIER  */
#line 672 "src/parser.y"
                               {
        add_symbol((yyvsp[0].string_value), "class");
        (yyval.string_value) = strdup("class");
    }
#line 2984 "src/parser.tab.c"
    break;

  case 250: /* class_member_list: class_member  */
#line 679 "src/parser.y"
                   {
        (yyval.string_value) = (yyvsp[0].string_value);
    }
#line 2992 "src/parser.tab.c"
    break;

  case 251: /* class_member_list: class_member_list class_member  */
#line 682 "src/parser.y"
                                     {
        (yyval.string_value) = (yyvsp[-1].string_value);  // Just pass through for now
    }
#line 3000 "src/parser.tab.c"
    break;

  case 252: /* class_member: access_specifier COLON  */
#line 688 "src/parser.y"
                             {
        (yyval.string_value) = strdup("access_specifier");
    }
#line 3008 "src/parser.tab.c"
    break;

  case 253: /* class_member: member_declaration  */
#line 691 "src/parser.y"
                         {
        (yyval.string_value) = (yyvsp[0].string_value);  // Just accepts the member, doesn't track access level
    }
#line 3016 "src/parser.tab.c"
    break;

  case 254: /* class_member: declaration  */
#line 694 "src/parser.y"
                  {
        (yyval.string_value) = (yyvsp[0].string_value);  // Just accepts the member, doesn't track access level  
    }
#line 3024 "src/parser.tab.c"
    break;

  case 255: /* access_specifier: KEYWORD_PUBLIC  */
#line 700 "src/parser.y"
                     {
        (yyval.string_value) = strdup("public");
    }
#line 3032 "src/parser.tab.c"
    break;

  case 256: /* access_specifier: KEYWORD_PRIVATE  */
#line 703 "src/parser.y"
                      {
        (yyval.string_value) = strdup("private");
    }
#line 3040 "src/parser.tab.c"
    break;

  case 257: /* access_specifier: KEYWORD_PROTECTED  */
#line 706 "src/parser.y"
                        {
        (yyval.string_value) = strdup("protected");
    }
#line 3048 "src/parser.tab.c"
    break;

  case 258: /* member_declaration: declaration  */
#line 712 "src/parser.y"
                  {
        (yyval.string_value) = (yyvsp[0].string_value);
    }
#line 3056 "src/parser.tab.c"
    break;

  case 259: /* member_declaration: function_definition  */
#line 715 "src/parser.y"
                          {
        (yyval.string_value) = (yyvsp[0].string_value);
    }
#line 3064 "src/parser.tab.c"
    break;

  case 260: /* member_declaration: constructor_declaration  */
#line 718 "src/parser.y"
                              {
        (yyval.string_value) = (yyvsp[0].string_value);
    }
#line 3072 "src/parser.tab.c"
    break;

  case 261: /* constructor_declaration: IDENTIFIER LEFT_PAREN parameter_type_list RIGHT_PAREN constructor_initializer_list_opt compound_statement  */
#line 724 "src/parser.y"
                                                                                                                {
        char *constructor_type = (char*)malloc(strlen((yyvsp[-5].string_value)) + 20);
        sprintf(constructor_type, "%s constructor", (yyvsp[-5].string_value));
        add_symbol((yyvsp[-5].string_value), constructor_type);
        (yyval.string_value) = constructor_type;
    }
#line 3083 "src/parser.tab.c"
    break;

  case 262: /* constructor_declaration: IDENTIFIER LEFT_PAREN RIGHT_PAREN constructor_initializer_list_opt compound_statement  */
#line 730 "src/parser.y"
                                                                                            {
        char *constructor_type = (char*)malloc(strlen((yyvsp[-4].string_value)) + 20);
        sprintf(constructor_type, "%s constructor", (yyvsp[-4].string_value));
        add_symbol((yyvsp[-4].string_value), constructor_type);
        (yyval.string_value) = constructor_type;
    }
#line 3094 "src/parser.tab.c"
    break;

  case 263: /* constructor_initializer_list_opt: %empty  */
#line 739 "src/parser.y"
                  {
        (yyval.string_value) = strdup("");
    }
#line 3102 "src/parser.tab.c"
    break;

  case 264: /* constructor_initializer_list_opt: COLON constructor_initializer_list  */
#line 742 "src/parser.y"
                                         {
        (yyval.string_value) = (yyvsp[0].string_value);
    }
#line 3110 "src/parser.tab.c"
    break;

  case 265: /* constructor_initializer_list: constructor_initializer  */
#line 748 "src/parser.y"
                              {
        (yyval.string_value) = (yyvsp[0].string_value);
    }
#line 3118 "src/parser.tab.c"
    break;

  case 266: /* constructor_initializer_list: constructor_initializer_list COMMA constructor_initializer  */
#line 751 "src/parser.y"
                                                                 {
        (yyval.string_value) = (yyvsp[-2].string_value);  // Just pass through for now
    }
#line 3126 "src/parser.tab.c"
    break;

  case 267: /* constructor_initializer: IDENTIFIER LEFT_PAREN expression RIGHT_PAREN  */
#line 757 "src/parser.y"
                                                   {
        (yyval.string_value) = strdup("member_initializer");
    }
#line 3134 "src/parser.tab.c"
    break;

  case 268: /* constructor_initializer: IDENTIFIER LEFT_PAREN argument_expression_list RIGHT_PAREN  */
#line 760 "src/parser.y"
                                                                 {
        (yyval.string_value) = strdup("member_initializer");
    }
#line 3142 "src/parser.tab.c"
    break;

  case 269: /* constructor_initializer: IDENTIFIER LEFT_PAREN RIGHT_PAREN  */
#line 763 "src/parser.y"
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

#line 807 "src/parser.y"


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
