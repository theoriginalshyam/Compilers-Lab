#include <iostream>
#include <string>
#include <vector>
#include <sstream>
#include <fstream>
#include <algorithm>

using namespace std;

struct IRInstruction {
    int lineNumber;
    string instruction;
    
    IRInstruction(int line, string instr) : lineNumber(line), instruction(instr) {}
};

class IRTransformer {
private:
    vector<IRInstruction> instructions;
    
public:
    void loadFromString(const string& irCode) {
        instructions.clear();
        stringstream ss(irCode);
        string line;
        
        while (getline(ss, line)) {
            if (line.empty()) continue;
            
            size_t colonPos = line.find(':');
            if (colonPos != string::npos) {
                int lineNum = stoi(line.substr(0, colonPos));
                string instr = line.substr(colonPos + 1);

                if (!instr.empty() && instr[0] == ' ') {
                    instr = instr.substr(1);
                }
                instructions.push_back(IRInstruction(lineNum, instr));
            }
        }
    }
    
    void loadFromVector(const vector<string>& lines) {
        instructions.clear();
        for (const string& line : lines) {
            if (line.empty()) continue;
            
            size_t colonPos = line.find(':');
            if (colonPos != string::npos) {
                int lineNum = stoi(line.substr(0, colonPos));
                string instr = line.substr(colonPos + 1);
                if (!instr.empty() && instr[0] == ' ') {
                    instr = instr.substr(1);
                }
                instructions.push_back(IRInstruction(lineNum, instr));
            }
        }
    }
    
    void transformIR() {
        convertGotosToLabels();
    }
    
    void convertGotosToLabels() {
        vector<int> targetLines;
        
        for (auto& instr : instructions) {
            string line = instr.instruction;
            size_t gotoPos = line.find("goto ");
            if (gotoPos != string::npos) {
                string afterGoto = line.substr(gotoPos + 5);
                
                if (line.find("if ") == string::npos) {
                    try {
                        int targetLine = stoi(afterGoto);
                        targetLines.push_back(targetLine);
                    } catch (...) {
                    }
                } else {
                    try {
                        int targetLine = stoi(afterGoto);
                        targetLines.push_back(targetLine);
                    } catch (...) {
                    }
                }
            }
        }
        
        for (auto& instr : instructions) {
            string& line = instr.instruction;
            size_t gotoPos = line.find("goto ");
            if (gotoPos != string::npos) {
                string afterGoto = line.substr(gotoPos + 5);
                
                try {
                    int targetLine = stoi(afterGoto);
                    string label = "LABEL_L" + to_string(targetLine);
                    
                    if (line.find("if ") == string::npos) {
                        line = "goto " + label;
                    } else {
                        size_t lastGotoPos = line.rfind("goto ");
                        string beforeGoto = line.substr(0, lastGotoPos + 5);
                        line = beforeGoto + label;
                    }
                } catch (...) {
                }
            }
        }
        
        for (int i = instructions.size() - 1; i >= 0; i--) {
            int lineNum = instructions[i].lineNumber;
            
            bool isTarget = false;
            for (int target : targetLines) {
                if (target == lineNum) {
                    isTarget = true;
                    break;
                }
            }
            
            if (isTarget) {
                string labelToAdd = "LABEL_L" + to_string(lineNum) + ":";
                string currentInstr = instructions[i].instruction;
                if (currentInstr.find("LABEL_L") != 0) {
                    instructions.insert(instructions.begin() + i, 
                                      IRInstruction(lineNum, labelToAdd));
                }
            }
        }
        
        renumberInstructions();
    }
    
    void renumberInstructions() {
        for (size_t i = 0; i < instructions.size(); i++) {
            instructions[i].lineNumber = i;
        }
    }
    
    vector<string> toVector() {
        vector<string> result;
        for (const auto& instr : instructions) {
            result.push_back(to_string(instr.lineNumber) + ": " + instr.instruction);
        }
        return result;
    }
};

vector<string> transformIRVector(const vector<string>& inputIRLines) {
    IRTransformer transformer;
    transformer.loadFromVector(inputIRLines);
    transformer.transformIR();
    return transformer.toVector();
}
