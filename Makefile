LEX = flex
YACC = bison -d
CC = gcc
SRC_DIR = src
LEXER = $(SRC_DIR)/lexer.l
PARSER = $(SRC_DIR)/parser.y

LEXER_C = $(SRC_DIR)/lex.yy.c
PARSER_C = $(SRC_DIR)/parser.tab.c
PARSER_H = $(SRC_DIR)/parser.tab.h

LEXER_BIN = lexer
PARSER_BIN = parser

all: $(LEXER_BIN) $(PARSER_BIN)

# Build standalone lexer (Assignment 1 mode)
$(LEXER_BIN): $(LEXER)
	$(LEX) -o $(LEXER_C) $(LEXER)
	$(CC) -DLEXER_STANDALONE $(LEXER_C) -o $(LEXER_BIN)

# Build parser (Assignment 2 mode, links parser + lexer)
$(PARSER_BIN): $(PARSER) $(LEXER)
	$(YACC) -o $(PARSER_C) $(PARSER)
	$(LEX) -o $(LEXER_C) $(LEXER)
	$(CC) $(PARSER_C) $(LEXER_C) -o $(PARSER_BIN)

clean:
	rm -f $(LEXER_C) $(PARSER_C) $(PARSER_H) $(LEXER_BIN) $(PARSER_BIN)

.PHONY: all clean
