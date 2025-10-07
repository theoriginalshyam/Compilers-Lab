# Compiler and flags
CC = g++
CXXFLAGS = -std=c++17 -Wall
BISON = bison
FLEX = flex

# Directories
SRC_DIR = src
INCLUDE_DIR = include
TEST_DIR = test
OUTPUT_DIR = $(TEST_DIR)/output

# Source files
LEXER = $(SRC_DIR)/lexer.l
PARSER = $(SRC_DIR)/parser.y
LEXER_C = $(SRC_DIR)/lex.yy.c
PARSER_C = $(SRC_DIR)/parser.tab.c
PARSER_H = $(SRC_DIR)/parser.tab.h
SYMBOLTABLE_CPP = $(SRC_DIR)/symboltable.cpp
SYMBOLTABLE_HPP = $(SRC_DIR)/symboltable.hpp

# Output binary
PARSER_BIN = $(SRC_DIR)/parser

# Detect OS for library flags
ifeq ($(OS),Windows_NT)
    LEXLIB =
else
    LEXLIB = -ll
endif

# Default help command
help:
	@echo "Available commands:"
	@echo "  make help            - Show this help message"
	@echo "  make compile         - Generate lexer/parser and compile everything"
	@echo "  make compile-lexer   - Generate only the lexer code"
	@echo "  make compile-parser  - Generate only the parser code"
	@echo "  make run-tests       - Run all tests using run.sh"
	@echo "  make clean           - Remove generated files"

# Default target
all: compile

# Compile rules
compile-lexer: $(LEXER)
	$(FLEX) -o $(LEXER_C) $<

compile-parser: $(PARSER)
	$(BISON) -d $< -o $(PARSER_C)

compile: compile-parser compile-lexer
	$(CC) $(CXXFLAGS) -I$(INCLUDE_DIR) $(SYMBOLTABLE_HPP) $(SYMBOLTABLE_CPP) $(PARSER_C) $(LEXER_C) -o $(PARSER_BIN) $(LEXLIB)

# Run tests
run-tests: compile
	@chmod +x run.sh
	./run.sh

# Clean up
clean:
	rm -f $(LEXER_C) $(PARSER_C) $(PARSER_H) $(PARSER_BIN)
	rm -f $(OUTPUT_DIR)/*_output.txt $(OUTPUT_DIR)/*_error.txt $(OUTPUT_DIR)/*_lexer_output.txt $(OUTPUT_DIR)/*_intermediate_code.txt $(OUTPUT_DIR)/*_code_generation.s

.PHONY: help all compile compile-lexer compile-parser run-tests clean