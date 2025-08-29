#!/bin/bash

LEXER=./lexer
PARSER=./parser
TEST_DIR=test
OUTPUT_DIR=test/output

mkdir -p $OUTPUT_DIR

echo "=== Running Lexical Analysis ==="
for testfile in $TEST_DIR/*.c
do
    filename=$(basename "$testfile" .c)   # ✅ strips .c
    echo "Running $filename"
    $LEXER "$testfile" "$OUTPUT_DIR/${filename}_error.txt" > "$OUTPUT_DIR/${filename}_output.txt"
done

echo "=== Running Syntax Analysis ==="
for testfile in $TEST_DIR/*.c
do
    filename=$(basename "$testfile" .c)
    echo "Running parser on $filename"
    $PARSER "$testfile" > "$OUTPUT_DIR/${filename}_parser_output.txt" 2> "$OUTPUT_DIR/${filename}_parser_error.txt"
done
