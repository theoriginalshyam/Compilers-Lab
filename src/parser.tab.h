/* A Bison parser, made by GNU Bison 3.8.2.  */

/* Bison interface for Yacc-like parsers in C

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

/* DO NOT RELY ON FEATURES THAT ARE NOT DOCUMENTED in the manual,
   especially those whose name start with YY_ or yy_.  They are
   private implementation details that can be changed or removed.  */

#ifndef YY_YY_SRC_PARSER_TAB_H_INCLUDED
# define YY_YY_SRC_PARSER_TAB_H_INCLUDED
/* Debug traces.  */
#ifndef YYDEBUG
# define YYDEBUG 0
#endif
#if YYDEBUG
extern int yydebug;
#endif
/* "%code requires" blocks.  */
#line 32 "src/parser.y"

  #include <vector>
  #include "symboltable.hpp"   /* must provide declarations for Symbol, Type, Expression, ... */
  /* Optionally: using std::vector;  but prefer fully-qualified below */

#line 55 "src/parser.tab.h"

/* Token kinds.  */
#ifndef YYTOKENTYPE
# define YYTOKENTYPE
  enum yytokentype
  {
    YYEMPTY = -2,
    YYEOF = 0,                     /* "end of file"  */
    YYerror = 256,                 /* error  */
    YYUNDEF = 257,                 /* "invalid token"  */
    IDENTIFIER = 258,              /* IDENTIFIER  */
    NUMBER_INT = 259,              /* NUMBER_INT  */
    CHAR_LITERAL = 260,            /* CHAR_LITERAL  */
    STRING_LITERAL = 261,          /* STRING_LITERAL  */
    ELLIPSIS = 262,                /* ELLIPSIS  */
    KEYWORD_IF = 263,              /* KEYWORD_IF  */
    KEYWORD_ELSE = 264,            /* KEYWORD_ELSE  */
    KEYWORD_FOR = 265,             /* KEYWORD_FOR  */
    KEYWORD_WHILE = 266,           /* KEYWORD_WHILE  */
    KEYWORD_DO = 267,              /* KEYWORD_DO  */
    KEYWORD_SWITCH = 268,          /* KEYWORD_SWITCH  */
    KEYWORD_CASE = 269,            /* KEYWORD_CASE  */
    KEYWORD_DEFAULT = 270,         /* KEYWORD_DEFAULT  */
    KEYWORD_BREAK = 271,           /* KEYWORD_BREAK  */
    KEYWORD_CONTINUE = 272,        /* KEYWORD_CONTINUE  */
    KEYWORD_GOTO = 273,            /* KEYWORD_GOTO  */
    KEYWORD_RETURN = 274,          /* KEYWORD_RETURN  */
    KEYWORD_UNTIL = 275,           /* KEYWORD_UNTIL  */
    KEYWORD_CLASS = 276,           /* KEYWORD_CLASS  */
    KEYWORD_PUBLIC = 277,          /* KEYWORD_PUBLIC  */
    KEYWORD_PRIVATE = 278,         /* KEYWORD_PRIVATE  */
    KEYWORD_PROTECTED = 279,       /* KEYWORD_PROTECTED  */
    KEYWORD_NEW = 280,             /* KEYWORD_NEW  */
    KEYWORD_DELETE = 281,          /* KEYWORD_DELETE  */
    KEYWORD_MALLOC = 282,          /* KEYWORD_MALLOC  */
    KEYWORD_CALLOC = 283,          /* KEYWORD_CALLOC  */
    KEYWORD_REALLOC = 284,         /* KEYWORD_REALLOC  */
    KEYWORD_FREE = 285,            /* KEYWORD_FREE  */
    KEYWORD_ENUM = 286,            /* KEYWORD_ENUM  */
    KEYWORD_USING = 287,           /* KEYWORD_USING  */
    KEYWORD_NAMESPACE = 288,       /* KEYWORD_NAMESPACE  */
    KEYWORD_VIRTUAL = 289,         /* KEYWORD_VIRTUAL  */
    KEYWORD_OVERRIDE = 290,        /* KEYWORD_OVERRIDE  */
    KEYWORD_FINAL = 291,           /* KEYWORD_FINAL  */
    KEYWORD_LAMBDA = 292,          /* KEYWORD_LAMBDA  */
    KEYWORD_NULLPTR = 293,         /* KEYWORD_NULLPTR  */
    KEYWORD_NULL = 294,            /* KEYWORD_NULL  */
    KEYWORD_TRUE = 295,            /* KEYWORD_TRUE  */
    KEYWORD_FALSE = 296,           /* KEYWORD_FALSE  */
    KEYWORD_STATIC = 297,          /* KEYWORD_STATIC  */
    KEYWORD_EXTERN = 298,          /* KEYWORD_EXTERN  */
    KEYWORD_STRUCT = 299,          /* KEYWORD_STRUCT  */
    KEYWORD_UNION = 300,           /* KEYWORD_UNION  */
    KEYWORD_TYPEDEF = 301,         /* KEYWORD_TYPEDEF  */
    KEYWORD_SIZEOF = 302,          /* KEYWORD_SIZEOF  */
    TYPE_INT = 303,                /* TYPE_INT  */
    TYPE_CHAR = 304,               /* TYPE_CHAR  */
    TYPE_BOOL = 305,               /* TYPE_BOOL  */
    TYPE_SHORT = 306,              /* TYPE_SHORT  */
    TYPE_LONG = 307,               /* TYPE_LONG  */
    TYPE_FLOAT = 308,              /* TYPE_FLOAT  */
    TYPE_DOUBLE = 309,             /* TYPE_DOUBLE  */
    TYPE_VOID = 310,               /* TYPE_VOID  */
    TYPE_UNSIGNED = 311,           /* TYPE_UNSIGNED  */
    NUMBER_FLOAT = 312,            /* NUMBER_FLOAT  */
    UNMATCHED_CHAR = 313,          /* UNMATCHED_CHAR  */
    UNMATCHED_STRING = 314,        /* UNMATCHED_STRING  */
    INCREMENT_OP = 315,            /* INCREMENT_OP  */
    DECREMENT_OP = 316,            /* DECREMENT_OP  */
    EQUALITY_OP = 317,             /* EQUALITY_OP  */
    INEQUALITY_OP = 318,           /* INEQUALITY_OP  */
    LESS_EQUAL_OP = 319,           /* LESS_EQUAL_OP  */
    GREATER_EQUAL_OP = 320,        /* GREATER_EQUAL_OP  */
    ASSIGNMENT_OP = 321,           /* ASSIGNMENT_OP  */
    PLUS_ASSIGN_OP = 322,          /* PLUS_ASSIGN_OP  */
    MINUS_ASSIGN_OP = 323,         /* MINUS_ASSIGN_OP  */
    MUL_ASSIGN_OP = 324,           /* MUL_ASSIGN_OP  */
    DIV_ASSIGN_OP = 325,           /* DIV_ASSIGN_OP  */
    MOD_ASSIGN_OP = 326,           /* MOD_ASSIGN_OP  */
    AND_ASSIGN_OP = 327,           /* AND_ASSIGN_OP  */
    OR_ASSIGN_OP = 328,            /* OR_ASSIGN_OP  */
    XOR_ASSIGN_OP = 329,           /* XOR_ASSIGN_OP  */
    LEFT_SHIFT_ASSIGN_OP = 330,    /* LEFT_SHIFT_ASSIGN_OP  */
    RIGHT_SHIFT_ASSIGN_OP = 331,   /* RIGHT_SHIFT_ASSIGN_OP  */
    LEFT_SHIFT_OP = 332,           /* LEFT_SHIFT_OP  */
    RIGHT_SHIFT_OP = 333,          /* RIGHT_SHIFT_OP  */
    LOGICAL_AND_OP = 334,          /* LOGICAL_AND_OP  */
    LOGICAL_OR_OP = 335,           /* LOGICAL_OR_OP  */
    LOGICAL_NOT_OP = 336,          /* LOGICAL_NOT_OP  */
    BITWISE_AND_OP = 337,          /* BITWISE_AND_OP  */
    BITWISE_OR_OP = 338,           /* BITWISE_OR_OP  */
    BITWISE_XOR_OP = 339,          /* BITWISE_XOR_OP  */
    BITWISE_COMPLEMENT = 340,      /* BITWISE_COMPLEMENT  */
    LESS_THAN = 341,               /* LESS_THAN  */
    GREATER_THAN = 342,            /* GREATER_THAN  */
    PLUS_OP = 343,                 /* PLUS_OP  */
    MINUS_OP = 344,                /* MINUS_OP  */
    MULTIPLY_OP = 345,             /* MULTIPLY_OP  */
    DIVIDE_OP = 346,               /* DIVIDE_OP  */
    MODULO_OP = 347,               /* MODULO_OP  */
    COMMA = 348,                   /* COMMA  */
    SEMICOLON = 349,               /* SEMICOLON  */
    LEFT_PAREN = 350,              /* LEFT_PAREN  */
    RIGHT_PAREN = 351,             /* RIGHT_PAREN  */
    LEFT_BRACE = 352,              /* LEFT_BRACE  */
    RIGHT_BRACE = 353,             /* RIGHT_BRACE  */
    LEFT_BRACKET = 354,            /* LEFT_BRACKET  */
    RIGHT_BRACKET = 355,           /* RIGHT_BRACKET  */
    DOT = 356,                     /* DOT  */
    ARROW_OP = 357,                /* ARROW_OP  */
    SCOPE = 358,                   /* SCOPE  */
    COLON = 359,                   /* COLON  */
    QUESTION_MARK = 360,           /* QUESTION_MARK  */
    WHITESPACE = 361,              /* WHITESPACE  */
    TOKEN_UNKNOWN = 362,           /* TOKEN_UNKNOWN  */
    THEN = 363                     /* THEN  */
  };
  typedef enum yytokentype yytoken_kind_t;
#endif

/* Value type.  */
#if ! defined YYSTYPE && ! defined YYSTYPE_IS_DECLARED
union YYSTYPE
{
#line 38 "src/parser.y"

    int int_value;
    char* string_value;
    Symbol* symbol;
    Type* type;
    Expression* expression;
    Statement* stmt;
    int instruction;
    char unary_op;
    vector<Symbol*>* params;
    vector<Type*>* paramTypes;

#line 193 "src/parser.tab.h"

};
typedef union YYSTYPE YYSTYPE;
# define YYSTYPE_IS_TRIVIAL 1
# define YYSTYPE_IS_DECLARED 1
#endif


extern YYSTYPE yylval;


int yyparse (void);


#endif /* !YY_YY_SRC_PARSER_TAB_H_INCLUDED  */
