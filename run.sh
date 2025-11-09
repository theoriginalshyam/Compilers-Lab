#!/bin/bash
set -euo pipefail

BIN="./src/parser"
CODEGEN_BIN="./src/codegen"
TEST_IN_DIR="test/input"
TEST_OUT_DIR="test/output"

mkdir -p "${TEST_OUT_DIR}"

if [ ! -x "${BIN}" ]; then
  echo "Error: parser binary '${BIN}' not found. Run 'make compile' first."
  exit 1
fi

if [ ! -x "${CODEGEN_BIN}" ]; then
  echo "Error: codegen binary '${CODEGEN_BIN}' not found. Run 'make compile' first."
  exit 1
fi

shopt -s nullglob
for input_file in "${TEST_IN_DIR}"/*.c; do
  base_name=$(basename "$input_file" .c)
  out="${TEST_OUT_DIR}/${base_name}_symbol_table_output.txt"
  err="${TEST_OUT_DIR}/${base_name}_error.txt"
  lexout="${TEST_OUT_DIR}/${base_name}_lexer_output.txt"
  inter="${TEST_OUT_DIR}/${base_name}_intermediate_code.txt"
  asmout="${TEST_OUT_DIR}/${base_name}_code_generation.s"

  echo "Processing: $base_name"

  # Call parser with filenames (so parser can open/write them),
  # but capture stdout (lexer printf) into lexout and stderr into err.
  # Use '>' to overwrite previous runs.
  "${BIN}" "$input_file" "$out" "$err" "$inter" "$lexout" "$asmout" > "$lexout" 2>> "$err" || {
      echo "Parser returned non-zero for $input_file (see ${err})"
      # continue to next file
  }

  # Apply IR transformation if intermediate code was generated
  if [ -f "$inter" ] && [ -s "$inter" ]; then
    temp_inter="${inter}.tmp"
    "${CODEGEN_BIN}" "$inter" "$temp_inter" > /dev/null 2>&1 && mv "$temp_inter" "$inter" || {
      echo "Warning: IR transformation failed for $inter"
      rm -f "$temp_inter"
    }
  fi

  echo "Generated:"
  echo "  ${out}"
  echo "  ${err}"
  echo "  ${lexout}"
  echo "  ${inter}"
  echo "  ${asmout}"
  echo
done

# If no files matched, list a helpful message
if compgen -G "${TEST_IN_DIR}/*.c" > /dev/null; then
  echo "Done."
else
  echo "No .c files found in ${TEST_IN_DIR}"
fi
