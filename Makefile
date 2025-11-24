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
CODEGEN_CPP = $(SRC_DIR)/codegen.cpp
CODEGEN_HPP = $(SRC_DIR)/codegen.hpp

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
	$(CC) $(CXXFLAGS) -I$(INCLUDE_DIR) $(SYMBOLTABLE_HPP) $(SYMBOLTABLE_CPP) $(CODEGEN_HPP) $(CODEGEN_CPP) $(PARSER_C) $(LEXER_C) -o $(PARSER_BIN) $(LEXLIB)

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
		RISCV_BIN=$(OUTPUT_DIR)/$${BASE}_riscv; \
		ARGS_FILE=$$(dirname $(FILE))/$${BASE}.args; \
		echo "Processing: $$BASE"; \
		$(SRC_DIR)/parser "$(FILE)" "$$OUT" "$$ERR" "$$INTER" "$$LEXOUT" "$$ASM" > "$$LEXOUT" 2> "$$ERR" || echo "  ⚠ Parser returned non-zero for $(FILE) (see $$ERR)"; \
		echo "  Generated:"; \
		echo "    Symbol table: $$OUT"; \
		echo "    Errors: $$ERR"; \
		echo "    Lexer output: $$LEXOUT"; \
		echo "    Intermediate code: $$INTER"; \
		echo "    Assembly: $$ASM"; \
		if [ -s "$$ERR" ]; then \
			echo "  ⚠ ERRORS FOUND:"; \
			echo "  ----------------------------------------"; \
			cat "$$ERR" | sed 's/^/  | /'; \
			echo "  ----------------------------------------"; \
		fi; \
		if [ -s "$$ASM" ]; then \
			echo "  Compiling assembly to RISC-V binary..."; \
			if riscv64-linux-gnu-gcc -static -o "$$RISCV_BIN" "$$ASM" 2>&1; then \
				echo "    Binary: $$RISCV_BIN"; \
				if [ -f "$$ARGS_FILE" ]; then \
					CMD_ARGS=$$(cat "$$ARGS_FILE"); \
					echo "  Running with QEMU and arguments: $$CMD_ARGS"; \
				else \
					CMD_ARGS=""; \
					echo "  Running with QEMU..."; \
				fi; \
				set +e; \
				qemu-riscv64 "$$RISCV_BIN" $$CMD_ARGS; \
				EXIT_CODE=$$?; \
				set -e; \
				if [ $$EXIT_CODE -eq 139 ]; then \
					echo "ERROR: Segmentation fault (exit code: $$EXIT_CODE)"; \
				elif [ $$EXIT_CODE -ge 128 ]; then \
					echo "ERROR: Program terminated with signal (exit code: $$EXIT_CODE)"; \
				else \
					echo "SUCCESS: Program exited with code: $$EXIT_CODE"; \
				fi; \
			else \
				echo "ERROR: Failed to compile $$ASM"; \
			fi; \
		else \
			echo "  Skipping execution: $$ASM not found or empty"; \
		fi; \
		echo; \
	fi

# Clean up
clean:
	rm -f $(LEXER_C) $(PARSER_C) $(PARSER_H) $(PARSER_BIN)
	rm -f $(OUTPUT_DIR)/*_output.txt $(OUTPUT_DIR)/*_error.txt $(OUTPUT_DIR)/*_lexer_output.txt $(OUTPUT_DIR)/*_intermediate_code.txt $(OUTPUT_DIR)/*_code_generation.s $(OUTPUT_DIR)/*_riscv 

.PHONY: help all compile compile-lexer compile-parser run-tests clean
