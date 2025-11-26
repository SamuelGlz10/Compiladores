#include "vm.hpp"
#include "tablas.hpp"
#include <iostream>

VirtualMachine::VirtualMachine() {
}

void VirtualMachine::loadCuadruplos(const vector<Cuadruplo>& qs) {
    instrs = qs;
}

int VirtualMachine::toInt(const string &s) {
    try { return stoi(s); } catch(...) { return -1; }
}

Value VirtualMachine::valueFromConstantAddress(int addr) {
    for (auto &p : constantTable) {
        if (p.second == addr) {
            string key = p.first;
            auto pos = key.find(":");
            string type = key.substr(0,pos);
            string val = key.substr(pos+1);
            Value v; v.type = type;
            if (type == "entero") { v.num = stoi(val); }
            else if (type == "flotante") { v.num = stod(val); }
            else { v.str = val; }
            return v;
        }
    }
    return Value();
}

Value VirtualMachine::getValueFromAddr(const string &addrStr) {
    int addr = toInt(addrStr);
    if (addr < 0) {
        return Value();
    }
    // ranges must match tablas.cpp constants
    if (addr >= GLOBAL_START && addr < LOCAL_START) {
        auto it = globalMem.find(addr);
        if (it != globalMem.end()) return it->second;
        return valueFromConstantAddress(addr);
    } else {
        if (!callStack.empty()) {
            Frame &f = callStack.back();
            auto it = f.mem.find(addr);
            if (it != f.mem.end()) return it->second;
        }
        auto itg = globalMem.find(addr);
        if (itg != globalMem.end()) return itg->second;
    }
    return Value();
}

void VirtualMachine::setValueAtAddr(const string &addrStr, const Value &val) {
    int addr = toInt(addrStr);
    if (addr < 0) return;
    if (addr >= GLOBAL_START && addr < LOCAL_START) {
        globalMem[addr] = val;
    } else {
        if (callStack.empty()) {
            globalMem[addr] = val;
        } else {
            Frame &f = callStack.back();
            f.mem[addr] = val;
        }
    }
}

void VirtualMachine::run() {
    ip = 0;
    while (ip >= 0 && ip < (int)instrs.size()) {
        auto &q = instrs[ip];
        string op = q.operador;
        if (op == "+" || op == "-" || op == "*" || op == "/") {
            Value v1 = getValueFromAddr(q.operando1);
            Value v2 = getValueFromAddr(q.operando2);
            Value res; res.type = "entero";
            if (op == "+") res.num = v1.num + v2.num;
            if (op == "-") res.num = v1.num - v2.num;
            if (op == "*") res.num = v1.num * v2.num;
            if (op == "/") res.num = v1.num / v2.num;
            setValueAtAddr(q.resultado, res);
            ip++;
        } else if (op == "=") {
            Value v = getValueFromAddr(q.operando1);
            setValueAtAddr(q.resultado, v);
            ip++;
        } else if (op == "IMPRIME" || op == "ESCRIBE" || op == "PRINT") {
            Value v = getValueFromAddr(q.operando1);
            if (v.type == "entero" || v.type.empty()) std::cout << (int)v.num << std::endl;
            else if (v.type == "flotante") std::cout << v.num << std::endl;
            else std::cout << v.str << std::endl;
            ip++;
        } else if (op == "GOTOF") {
            Value cond = getValueFromAddr(q.operando1);
            bool isFalse = (cond.num == 0);
            if (isFalse) {
                int dest = toInt(q.resultado);
                ip = dest;
            } else ip++;
        } else if (op == "GOTO") {
            int dest = toInt(q.resultado);
            ip = dest;
        } else if (op == "ERA") {
            Frame f; f.functionName = q.resultado; f.returnIp = -1;
            callStack.push_back(f);
            ip++;
        } else if (op == "PARAM") {
            int idx = toInt(q.resultado);
            if (!callStack.empty()) {
                Frame &f = callStack.back();
                string fname = f.functionName;
                auto it = functionDirectory.find(fname);
                if (it != functionDirectory.end()) {
                    if (idx-1 >= 0 && idx-1 < (int)it->second.parameters.size()) {
                        string pname = it->second.parameters[idx-1].first;
                        int paddr = it->second.varTable[pname].address;
                        Value v = getValueFromAddr(q.operando1);
                        f.mem[paddr] = v;
                    }
                }
            }
            ip++;
        } else if (op == "GOSUB") {
            if (!callStack.empty()) {
                Frame &f = callStack.back();
                f.returnIp = ip + 1;
                int dest = toInt(q.resultado);
                ip = dest;
            } else ip++;
        } else if (op == "ENDPROC") {
            if (!callStack.empty()) {
                Frame f = callStack.back();
                callStack.pop_back();
                ip = f.returnIp;
            } else ip++;
        } else {
            ip++;
        }
    }
}
