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
    
    bool loadFromFile(const string& filename) {
        ifstream file(filename);
        if (!file.is_open()) {
            cerr << "Error: Cannot open file " << filename << endl;
            return false;
        }
        
        instructions.clear();
        string line;
        
        while (getline(file, line)) {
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
        
        file.close();
        return true;
    }
    
    vector<IRInstruction>& getInstructions() {
        return instructions;
    }
    
    
    void transformIR() {
        convertGotosToLabels();
        cout << "IR Transformation completed" << endl;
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
    
    void optimizeConstants() {
        for (size_t i = 0; i < instructions.size(); i++) {
            string& instr = instructions[i].instruction;
        }
    }
    
    void removeNops() {
        auto it = remove_if(instructions.begin(), instructions.end(),
            [](const IRInstruction& instr) {
                return instr.instruction == "nop";
            });
        instructions.erase(it, instructions.end());
        renumberInstructions();
    }
    
    void addComments() {
        for (auto& instr : instructions) {
            if (instr.instruction.find("call printf") != string::npos) {
                instr.instruction += " # Print statement";
            } else if (instr.instruction.find("return") != string::npos) {
                instr.instruction += " # Return from function";
            } else if (instr.instruction.find("goto") != string::npos) {
                instr.instruction += " # Jump instruction";
            }
        }
    }
    
    void renumberInstructions() {
        for (size_t i = 0; i < instructions.size(); i++) {
            instructions[i].lineNumber = i;
        }
    }
    
    void addInstruction(const string& instr) {
        int newLineNum = instructions.empty() ? 0 : instructions.back().lineNumber + 1;
        instructions.push_back(IRInstruction(newLineNum, instr));
    }
    
    void insertInstruction(int position, const string& instr) {
        if (position >= 0 && position <= instructions.size()) {
            instructions.insert(instructions.begin() + position, 
                              IRInstruction(position, instr));
            renumberInstructions();
        }
    }
    
    void removeInstruction(int position) {
        if (position >= 0 && position < instructions.size()) {
            instructions.erase(instructions.begin() + position);
            renumberInstructions();
        }
    }
    
    string toString() {
        stringstream ss;
        for (const auto& instr : instructions) {
            ss << instr.lineNumber << ": " << instr.instruction << "\n";
        }
        return ss.str();
    }
    
    bool saveToFile(const string& filename) {
        ofstream file(filename);
        if (!file.is_open()) {
            cerr << "Error: Cannot open file " << filename << " for writing" << endl;
            return false;
        }
        
        file << toString();
        file.close();
        return true;
    }
    
    vector<string> toVector() {
        vector<string> result;
        for (const auto& instr : instructions) {
            result.push_back(to_string(instr.lineNumber) + ": " + instr.instruction);
        }
        return result;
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

    void print() {
        cout << toString();
    }
};

string processIR(const string& inputIR) {
    IRTransformer transformer;
    transformer.loadFromString(inputIR);
    transformer.transformIR();
    return transformer.toString();
}

vector<string> transformIRVector(const vector<string>& inputIRLines) {
    IRTransformer transformer;
    transformer.loadFromVector(inputIRLines);
    transformer.transformIR();
    return transformer.toVector();
}

bool processIRFile(const string& inputFile, const string& outputFile) {
    IRTransformer transformer;
    
    if (!transformer.loadFromFile(inputFile)) {
        return false;
    }
    
    cout << "Loaded " << transformer.getInstructions().size() 
         << " instructions from " << inputFile << endl;
    
    transformer.transformIR();
    
    return transformer.saveToFile(outputFile);
}

int main(int argc, char* argv[]) {
    if (argc < 3) {
        cout << "Usage: " << argv[0] << " <input_ir_file> <output_ir_file>" << endl;
        cout << "Example: " << argv[0] 
             << " test/output/test_break_intermediate_code.txt transformed_output.txt" 
             << endl;
        return 1;
    }
    
    string inputFile = argv[1];
    string outputFile = argv[2];
    
    cout << "Processing IR file: " << inputFile << endl;
    
    if (processIRFile(inputFile, outputFile)) {
        cout << "Successfully transformed IR and saved to: " << outputFile << endl;
        return 0;
    } else {
        cout << "Failed to process IR file" << endl;
        return 1;
    }
}
