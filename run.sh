#!/bin/bash
set -euo pipefail

BIN="./src/parser"
TEST_IN_DIR="test/input"
TEST_OUT_DIR="test/output"

mkdir -p "${TEST_OUT_DIR}"

if [ ! -x "${BIN}" ]; then
  echo "Error: parser binary '${BIN}' not found. Run 'make compile' first."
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
  riscv_bin="${TEST_OUT_DIR}/${base_name}_riscv"

  echo "Processing: $base_name"

  # Call parser with filenames (so parser can open/write them),
  # but capture stdout (lexer printf) into lexout and stderr into err.
  # Use '>' to overwrite previous runs.
  "${BIN}" "$input_file" "$out" "$err" "$inter" "$lexout" "$asmout" > "$lexout" 2>> "$err" || {
      echo "Parser returned non-zero for $input_file (see ${err})"
      # continue to next file
  }

  echo "Generated:"
  echo "  ${out}"
  echo "  ${err}"
  echo "  ${lexout}"
  echo "  ${inter}"
  echo "  ${asmout}"
  
  # Compile and run the .s file if it exists and is non-empty
  if [ -s "$asmout" ]; then
    echo "Compiling assembly to RISC-V binary..."
    if riscv64-linux-gnu-gcc -nostdlib -static -o "$riscv_bin" "$asmout" 2>&1; then
      echo "  ${riscv_bin}"
      echo "Running with QEMU..."
      if qemu-riscv64 "$riscv_bin"; then
        echo "  Exit code: $?"
      else
        echo "  QEMU execution failed with exit code: $?"
      fi
    else
      echo "  Failed to compile ${asmout}"
    fi
  else
    echo "  Skipping execution: ${asmout} not found or empty"
  fi
  
  echo
done

# If no files matched, list a helpful message
if compgen -G "${TEST_IN_DIR}/*.c" > /dev/null; then
  echo "Done."
else
  echo "No .c files found in ${TEST_IN_DIR}"
fi
