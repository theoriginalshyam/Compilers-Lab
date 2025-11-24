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
  args_file="${TEST_IN_DIR}/${base_name}.args"

  echo "Processing: $base_name"

  # Call parser with filenames (so parser can open/write them),
  # but capture stdout (lexer printf) into lexout and stderr into err.
  # Use '>' to overwrite previous runs.
  "${BIN}" "$input_file" "$out" "$err" "$inter" "$lexout" "$asmout" > "$lexout" 2>> "$err" || {
      echo "  ⚠ Parser returned non-zero for $input_file (see ${err})"
      # continue to next file
  }

  echo "  Generated:"
  echo "    Symbol table: ${out}"
  echo "    Errors: ${err}"
  echo "    Lexer output: ${lexout}"
  echo "    Intermediate code: ${inter}"
  echo "    Assembly: ${asmout}"
  
  # Print error file contents if it exists and is non-empty
  if [ -s "$err" ]; then
    echo "  ⚠ ERRORS FOUND:"
    echo "  ----------------------------------------"
    cat "$err" | sed 's/^/  | /'
    echo "  ----------------------------------------"
  fi
  
  # Compile and run the .s file if it exists and is non-empty
  if [ -s "$asmout" ]; then
    echo "  Compiling assembly to RISC-V binary..."
    if riscv64-linux-gnu-gcc -static -o "$riscv_bin" "$asmout" 2>&1; then
      echo "    Binary: ${riscv_bin}"
      
      # Read command-line arguments from .args file if it exists
      cmd_args=""
      if [ -f "$args_file" ]; then
        cmd_args=$(cat "$args_file")
        echo "  Running with QEMU and arguments: $cmd_args"
      else
        echo "  Running with QEMU..."
      fi
      
      set +e  # Temporarily disable exit-on-error to capture exit code
      qemu-riscv64 "$riscv_bin" $cmd_args
      exit_code=$?
      set -e  # Re-enable exit-on-error
      
      # Check for segmentation fault or other serious errors
      if [ $exit_code -eq 139 ]; then
        echo "ERROR: Segmentation fault (exit code: $exit_code)"
      elif [ $exit_code -ge 128 ]; then
        echo "ERROR: Program terminated with signal (exit code: $exit_code)"
      else
        echo "SUCCESS: Program exited with code: $exit_code"
      fi
    else
      echo "ERROR: Failed to compile ${asmout}"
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
