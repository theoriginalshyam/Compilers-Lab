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

Currently, we have implemented the **lexer** component.  
The project will progressively expand to include the parser, semantic analyzer, code generation, and optimization phases.

---

## How to Run
1. Compile using:
   ```bash
   make
   ```
2. Give execution permission to the script:
   ```bash
   chmod +x run.sh
   ```
3. Run the lexer:
   ```bash
   ./run.sh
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
- Function pointers  
- Command-line input handling  
- `public`, `private`, and `protected` access specifiers  
- `typedef`  
- References  
- `enum` and `union`  
- File manipulation (`fopen`, `fclose`, etc.)  
- `until` loop  
- Multi-level pointers  
- Multi-dimensional arrays   

## TestCases
- All advanced edge cases are added in test_advanced.c
- Other test cases test all basic features along with some edge cases according to the name of testcase

---