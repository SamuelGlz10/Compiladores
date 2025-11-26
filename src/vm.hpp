#ifndef VM_HPP
#define VM_HPP

#include <unordered_map>
#include <string>
#include <vector>
#include "tablas.hpp"

using namespace std;

struct Value {
    string type;
    double num;
    string str;
};

struct Frame {
    string functionName;
    int returnIp;
    unordered_map<int, Value> mem; 
};

class VirtualMachine {
public:
    VirtualMachine();
    void loadCuadruplos(const vector<Cuadruplo>& qs);
    void run();

private:
    vector<Cuadruplo> instrs;
    unordered_map<int, Value> globalMem; 
    vector<Frame> callStack;
    int ip = 0;

    Value getValueFromAddr(const string &addrStr);
    void setValueAtAddr(const string &addrStr, const Value &val);
    Value valueFromConstantAddress(int addr);
    int toInt(const string &s);
};

#endif
