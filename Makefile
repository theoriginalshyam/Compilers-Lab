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
CODEGEN_BIN = $(SRC_DIR)/codegen
CODEGEN_SRC = $(SRC_DIR)/codegen.cpp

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

compile: compile-parser compile-lexer compile-codegen
	$(CC) $(CXXFLAGS) -I$(INCLUDE_DIR) $(SYMBOLTABLE_HPP) $(SYMBOLTABLE_CPP) $(PARSER_C) $(LEXER_C) -o $(PARSER_BIN) $(LEXLIB)

compile-codegen: $(CODEGEN_SRC)
	$(CC) -std=c++11 -o $(CODEGEN_BIN) $(CODEGEN_SRC)

# Run tests
run-tests: compile
	@chmod +x run.sh
	./run.sh

# 🔹 Run a single test 
run-single-test: compile
	@if [ -z "$(FILE)" ]; then \
		echo "Usage: make run-single-test FILE=<path-to-test-file>"; \
	else \
		echo "Running single test: $(FILE)"; \
		mkdir -p $(OUTPUT_DIR); \
		BASE=$$(basename $(FILE) .c); \
		OUT=$(OUTPUT_DIR)/$${BASE}_symbol_table_output.txt; \
		ERR=$(OUTPUT_DIR)/$${BASE}_error.txt; \
		LEXOUT=$(OUTPUT_DIR)/$${BASE}_lexer_output.txt; \
		INTER=$(OUTPUT_DIR)/$${BASE}_intermediate_code.txt; \
		ASM=$(OUTPUT_DIR)/$${BASE}_code_generation.s; \
		$(SRC_DIR)/parser "$(FILE)" "$$OUT" "$$ERR" "$$INTER" "$$LEXOUT" "$$ASM" > "$$LEXOUT" 2>> "$$ERR" || echo "Parser returned non-zero for $(FILE) (see $$ERR)"; \
		if [ -f "$$INTER" ] && [ -s "$$INTER" ]; then \
			TEMP_INTER="$$INTER.tmp"; \
			$(CODEGEN_BIN) "$$INTER" "$$TEMP_INTER" > /dev/null 2>&1 && mv "$$TEMP_INTER" "$$INTER" || (echo "Warning: IR transformation failed"; rm -f "$$TEMP_INTER"); \
		fi; \
		echo "Generated:"; \
		echo "  $$OUT"; \
		echo "  $$ERR"; \
		echo "  $$LEXOUT"; \
		echo "  $$INTER"; \
		echo "  $$ASM"; \
	fi

# Clean up
clean:
	rm -f $(LEXER_C) $(PARSER_C) $(PARSER_H) $(PARSER_BIN) $(CODEGEN_BIN)
	rm -f $(OUTPUT_DIR)/*_output.txt $(OUTPUT_DIR)/*_error.txt $(OUTPUT_DIR)/*_lexer_output.txt $(OUTPUT_DIR)/*_intermediate_code.txt $(OUTPUT_DIR)/*_code_generation.s

.PHONY: help all compile compile-lexer compile-parser run-tests clean