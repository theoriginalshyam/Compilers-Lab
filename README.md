# Compiler Design – 🍟 SNACC 🍟

## Contributors
- **Ayushka Garg** – 23114013  
- **Rohan Gupta** – 23114088  
- **Shyam Agarwal** – 23116089  
- **Tanay Kapadia** – 23323044  

---

## Project Overview
This project is part of our **Compiler Design** course.  
We are implementing a **toy compiler** named **Shoot! Not Another C Compiler (SNACC)** for a C-like source language, which generates:
- **Three Address Code (TAC)**
- **MIPS Assembly**

Currently, we have implemented the **lexer** component, the **parser** component and the **Intermediate Code Generator**.

---

## How to Run
1. Compile and run available test-cases using:
   ```bash
   make run-tests
   ```
2. If you only want to compile and not run test cases:
   ```bash
   make compile
   ```
3. To run a single testcase:
   ```bash
   make run-single-test FILE=test/input/file_name.c
   ```

---

## Implemented Features (Lexer)
- All arithmetic and logical operators  
- `if-else`  
- `for` loop  
- `while` loop  
- `do-while` loop  
- `switch` cases  
- Arrays (`int` and `char`)  
- Pointers  
- Structures  
- `printf` and `scanf`  
- Function calls with arguments  
- `goto`, `break`, and `continue`  
- `static` keyword  

---

## Advanced Features Implemented
- Recursive function calls  
- Classes and objects  
- Inheritance  
- Function calls with variable arguments  
- Dynamic memory allocation (`malloc`, `free`, etc.)  
- Lambda functions  
- Command-line input handling  
- `public`, `private`, and `protected` access specifiers  
- `typedef`  
- References  
- `enum` and `union`  
- File manipulation (`fopen`, `fclose`, etc.)  
- `until` loop  
- Multi-level pointers    

## TestCases
- We have created test cases for all functionality in `test/input/` directory.
- We have also added comments inside testcases for things we support and do not support at different features.
- We have also written error testcases to show error handling. They are also commented out in some which can be ran by decommenting them to reproduce the error.

---