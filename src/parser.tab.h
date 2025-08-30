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
    CHAR = 259,                    /* CHAR  */
    STRING = 260,                  /* STRING  */
    ELLIPSIS = 261,                /* ELLIPSIS  */
    ARGC = 262,                    /* ARGC  */
    ARGV = 263,                    /* ARGV  */
    KEYWORD_IF = 264,              /* KEYWORD_IF  */
    KEYWORD_ELSE = 265,            /* KEYWORD_ELSE  */
    KEYWORD_FOR = 266,             /* KEYWORD_FOR  */
    KEYWORD_WHILE = 267,           /* KEYWORD_WHILE  */
    KEYWORD_DO = 268,              /* KEYWORD_DO  */
    KEYWORD_SWITCH = 269,          /* KEYWORD_SWITCH  */
    KEYWORD_CASE = 270,            /* KEYWORD_CASE  */
    KEYWORD_DEFAULT = 271,         /* KEYWORD_DEFAULT  */
    KEYWORD_BREAK = 272,           /* KEYWORD_BREAK  */
    KEYWORD_CONTINUE = 273,        /* KEYWORD_CONTINUE  */
    KEYWORD_GOTO = 274,            /* KEYWORD_GOTO  */
    KEYWORD_RETURN = 275,          /* KEYWORD_RETURN  */
    KEYWORD_UNTIL = 276,           /* KEYWORD_UNTIL  */
    KEYWORD_CLASS = 277,           /* KEYWORD_CLASS  */
    KEYWORD_PUBLIC = 278,          /* KEYWORD_PUBLIC  */
    KEYWORD_PRIVATE = 279,         /* KEYWORD_PRIVATE  */
    KEYWORD_PROTECTED = 280,       /* KEYWORD_PROTECTED  */
    KEYWORD_NEW = 281,             /* KEYWORD_NEW  */
    KEYWORD_DELETE = 282,          /* KEYWORD_DELETE  */
    KEYWORD_MALLOC = 283,          /* KEYWORD_MALLOC  */
    KEYWORD_CALLOC = 284,          /* KEYWORD_CALLOC  */
    KEYWORD_REALLOC = 285,         /* KEYWORD_REALLOC  */
    KEYWORD_FREE = 286,            /* KEYWORD_FREE  */
    KEYWORD_ENUM = 287,            /* KEYWORD_ENUM  */
    KEYWORD_USING = 288,           /* KEYWORD_USING  */
    KEYWORD_NAMESPACE = 289,       /* KEYWORD_NAMESPACE  */
    KEYWORD_VIRTUAL = 290,         /* KEYWORD_VIRTUAL  */
    KEYWORD_OVERRIDE = 291,        /* KEYWORD_OVERRIDE  */
    KEYWORD_FINAL = 292,           /* KEYWORD_FINAL  */
    KEYWORD_LAMBDA = 293,          /* KEYWORD_LAMBDA  */
    KEYWORD_NULLPTR = 294,         /* KEYWORD_NULLPTR  */
    KEYWORD_NULL = 295,            /* KEYWORD_NULL  */
    KEYWORD_TRUE = 296,            /* KEYWORD_TRUE  */
    KEYWORD_FALSE = 297,           /* KEYWORD_FALSE  */
    KEYWORD_STATIC = 298,          /* KEYWORD_STATIC  */
    KEYWORD_EXTERN = 299,          /* KEYWORD_EXTERN  */
    KEYWORD_CONST = 300,           /* KEYWORD_CONST  */
    KEYWORD_VOLATILE = 301,        /* KEYWORD_VOLATILE  */
    KEYWORD_STRUCT = 302,          /* KEYWORD_STRUCT  */
    KEYWORD_UNION = 303,           /* KEYWORD_UNION  */
    KEYWORD_TYPEDEF = 304,         /* KEYWORD_TYPEDEF  */
    KEYWORD_SIZEOF = 305,          /* KEYWORD_SIZEOF  */
    IO_PRINTF = 306,               /* IO_PRINTF  */
    IO_SCANF = 307,                /* IO_SCANF  */
    IO_FOPEN = 308,                /* IO_FOPEN  */
    IO_FCLOSE = 309,               /* IO_FCLOSE  */
    IO_FREAD = 310,                /* IO_FREAD  */
    IO_FWRITE = 311,               /* IO_FWRITE  */
    IO_FPRINTF = 312,              /* IO_FPRINTF  */
    IO_FSCANF = 313,               /* IO_FSCANF  */
    TYPE_INT = 314,                /* TYPE_INT  */
    TYPE_CHAR = 315,               /* TYPE_CHAR  */
    TYPE_BOOL = 316,               /* TYPE_BOOL  */
    TYPE_SHORT = 317,              /* TYPE_SHORT  */
    TYPE_LONG = 318,               /* TYPE_LONG  */
    TYPE_FLOAT = 319,              /* TYPE_FLOAT  */
    TYPE_DOUBLE = 320,             /* TYPE_DOUBLE  */
    TYPE_VOID = 321,               /* TYPE_VOID  */
    TYPE_UNSIGNED = 322,           /* TYPE_UNSIGNED  */
    TYPE_AUTO = 323,               /* TYPE_AUTO  */
    NUMBER_HEX = 324,              /* NUMBER_HEX  */
    NUMBER_OCT = 325,              /* NUMBER_OCT  */
    NUMBER_FLOAT = 326,            /* NUMBER_FLOAT  */
    NUMBER_INT = 327,              /* NUMBER_INT  */
    UNMATCHED_CHAR = 328,          /* UNMATCHED_CHAR  */
    UNMATCHED_STRING = 329,        /* UNMATCHED_STRING  */
    INCREMENT_OP = 330,            /* INCREMENT_OP  */
    DECREMENT_OP = 331,            /* DECREMENT_OP  */
    EQUALITY_OP = 332,             /* EQUALITY_OP  */
    INEQUALITY_OP = 333,           /* INEQUALITY_OP  */
    LESS_EQUAL_OP = 334,           /* LESS_EQUAL_OP  */
    GREATER_EQUAL_OP = 335,        /* GREATER_EQUAL_OP  */
    ASSIGNMENT_OP = 336,           /* ASSIGNMENT_OP  */
    PLUS_ASSIGN_OP = 337,          /* PLUS_ASSIGN_OP  */
    MINUS_ASSIGN_OP = 338,         /* MINUS_ASSIGN_OP  */
    MUL_ASSIGN_OP = 339,           /* MUL_ASSIGN_OP  */
    DIV_ASSIGN_OP = 340,           /* DIV_ASSIGN_OP  */
    MOD_ASSIGN_OP = 341,           /* MOD_ASSIGN_OP  */
    AND_ASSIGN_OP = 342,           /* AND_ASSIGN_OP  */
    OR_ASSIGN_OP = 343,            /* OR_ASSIGN_OP  */
    XOR_ASSIGN_OP = 344,           /* XOR_ASSIGN_OP  */
    LEFT_SHIFT_ASSIGN_OP = 345,    /* LEFT_SHIFT_ASSIGN_OP  */
    RIGHT_SHIFT_ASSIGN_OP = 346,   /* RIGHT_SHIFT_ASSIGN_OP  */
    LEFT_SHIFT_OP = 347,           /* LEFT_SHIFT_OP  */
    RIGHT_SHIFT_OP = 348,          /* RIGHT_SHIFT_OP  */
    LOGICAL_AND_OP = 349,          /* LOGICAL_AND_OP  */
    LOGICAL_OR_OP = 350,           /* LOGICAL_OR_OP  */
    LOGICAL_NOT_OP = 351,          /* LOGICAL_NOT_OP  */
    BITWISE_AND_OP = 352,          /* BITWISE_AND_OP  */
    BITWISE_OR_OP = 353,           /* BITWISE_OR_OP  */
    BITWISE_XOR_OP = 354,          /* BITWISE_XOR_OP  */
    BITWISE_COMPLEMENT = 355,      /* BITWISE_COMPLEMENT  */
    LESS_THAN = 356,               /* LESS_THAN  */
    GREATER_THAN = 357,            /* GREATER_THAN  */
    PLUS_OP = 358,                 /* PLUS_OP  */
    MINUS_OP = 359,                /* MINUS_OP  */
    MULTIPLY_OP = 360,             /* MULTIPLY_OP  */
    DIVIDE_OP = 361,               /* DIVIDE_OP  */
    MODULO_OP = 362,               /* MODULO_OP  */
    COMMA = 363,                   /* COMMA  */
    SEMICOLON = 364,               /* SEMICOLON  */
    LEFT_PAREN = 365,              /* LEFT_PAREN  */
    RIGHT_PAREN = 366,             /* RIGHT_PAREN  */
    LEFT_BRACE = 367,              /* LEFT_BRACE  */
    RIGHT_BRACE = 368,             /* RIGHT_BRACE  */
    LEFT_BRACKET = 369,            /* LEFT_BRACKET  */
    RIGHT_BRACKET = 370,           /* RIGHT_BRACKET  */
    DOT = 371,                     /* DOT  */
    ARROW_OP = 372,                /* ARROW_OP  */
    SCOPE = 373,                   /* SCOPE  */
    COLON = 374,                   /* COLON  */
    QUESTION_MARK = 375,           /* QUESTION_MARK  */
    WHITESPACE = 376,              /* WHITESPACE  */
    TOKEN_UNKNOWN = 377,           /* TOKEN_UNKNOWN  */
    INCR = 378,                    /* INCR  */
    DECR = 379,                    /* DECR  */
    UPLUS = 380,                   /* UPLUS  */
    UMINUS = 381,                  /* UMINUS  */
    ADDROF = 382,                  /* ADDROF  */
    DEREF = 383                    /* DEREF  */
  };
  typedef enum yytokentype yytoken_kind_t;
#endif

/* Value type.  */
#if ! defined YYSTYPE && ! defined YYSTYPE_IS_DECLARED
union YYSTYPE
{
#line 52 "src/parser.y"

    char* string_value;

#line 196 "src/parser.tab.h"

};
typedef union YYSTYPE YYSTYPE;
# define YYSTYPE_IS_TRIVIAL 1
# define YYSTYPE_IS_DECLARED 1
#endif


extern YYSTYPE yylval;


int yyparse (void);


#endif /* !YY_YY_SRC_PARSER_TAB_H_INCLUDED  */
