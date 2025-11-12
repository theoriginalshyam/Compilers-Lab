#ifndef CODEGEN_HPP
#define CODEGEN_HPP

#include <bits/stdc++.h>
#include "symboltable.hpp"
using namespace std;

struct Instruction {
    string result;
    string op;
    string arg1;
    string arg2;

    Instruction(const string& res, const string& oper, const string& a1 = "", const string& a2 = "")
        : result(res), op(oper), arg1(a1), arg2(a2) {}
};

// Register allocation
struct RegisterAllocator {
    map<string, string> varToReg;  // Maps variables to registers
    set<string> usedRegisters;
    vector<string> availableRegs = {
        "t0", "t1", "t2", "t3", "t4", "t5", "t6",
        "a0", "a1", "a2", "a3", "a4", "a5", "a6", "a7"
    };
    int spillOffset = 0;
    
    string allocateRegister(const string& var);
    void freeRegister(const string& reg);
    string getRegister(const string& var);
    bool isRegister(const string& str);
};

// Function prototypes
void generateRISCV(vector<Code>& intermediateCode, const string& outputFile);
void generateDataSegment();
void generateTextSegment();
void generateInstruction(const Code& code, RegisterAllocator& allocator);
void generatePrologue(const string& funcName, int stackSize);
void generateEpilogue();
bool isImmediate(const string& str);
bool isStringLiteral(const string& str);
Symbol* lookupSymbol(const string& name);

extern vector<Instruction> instructions;
extern SymbolTable* globalTable;

#endif
