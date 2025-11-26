#include "tablas.hpp"
#include <iostream>

unordered_map<string, Function> functionDirectory;
vector<unordered_map<string, Variable>> varStack;
stack<string> pilaOperadores;
stack<string> pilaOperandos;
stack<string> pilaTipos;
vector<Cuadruplo> cuadruplos;

string currentFunction = "";
stack<int> paramCounterStack;
stack<string> callNameStack;

int GLOBAL_START = 1000;
int LOCAL_START = 5000;
int TEMP_START = 9000;
int CONST_START = 13000;

int nextGlobalAddr = GLOBAL_START;
int nextLocalAddr = LOCAL_START;
int nextTempAddr = TEMP_START;
int nextConstAddr = CONST_START;

stack<int> saltoStack;
stack<int> loopStartStack;

unordered_map<string,int> constantTable;

bool addFunction(string name, string returnType) {
    if (functionDirectory.find(name) != functionDirectory.end()) {
        cerr << "Error semántico: función '" << name << "' ya declarada.\n";
        return false;
    }
    Function f;
    f.name = name;
    f.returnType = returnType;
    functionDirectory[name] = f;
    return true;
}

bool addVariable(string name, string type, string scope) {
    if (varStack.empty()) varStack.push_back({});
    unordered_map<string, Variable> *tablePtr = nullptr;
    if (scope == "global") {
        // global is first table
        tablePtr = &varStack.front();
    } else {
        tablePtr = &varStack.back();
    }
    auto &table = *tablePtr;
    if (table.find(name) != table.end()) {
        cerr << "Error semántico: variable '" << name << "' ya declarada.\n";
        return false;
    }
    int addr = (scope == "global") ? nextGlobalAddr++ : nextLocalAddr++;
    Variable v;
    v.name = name;
    v.type = type;
    v.scope = scope;
    v.address = addr;
    table[name] = v;
    return true;
}

Variable* findVariable(string name) {
    // Buscar en varStack (globales y locales)
    for (int i = (int)varStack.size() - 1; i >= 0; --i) {
        auto &table = varStack[i];
        auto it = table.find(name);
        if (it != table.end()) {
            return &it->second;
        }
    }
    // Si estamos dentro de una función, buscar en sus parámetros
    if (!currentFunction.empty()) {
        auto funcIt = functionDirectory.find(currentFunction);
        if (funcIt != functionDirectory.end()) {
            auto paramIt = funcIt->second.varTable.find(name);
            if (paramIt != funcIt->second.varTable.end()) {
                return &paramIt->second;
            }
        }
    }
    return nullptr;
}

bool addParameterToFunction(string funcName, string paramName, string paramType) {
    if (functionDirectory.find(funcName) == functionDirectory.end()) {
        cerr << "Error: función '" << funcName << "' no encontrada.\n";
        return false;
    }
    // assign an address in the local space for parameter
    int addr = nextLocalAddr++;
    Variable v;
    v.name = paramName;
    v.type = paramType;
    v.scope = "local";
    v.address = addr;
    functionDirectory[funcName].parameters.push_back({paramName, paramType});
    functionDirectory[funcName].varTable[paramName] = v;
    return true;
}

int addConstant(const string &value, const string &type) {
    // use combined key (type:value) to distinguish same textual values of different types
    string key = type + ":" + value;
    auto it = constantTable.find(key);
    if (it != constantTable.end()) return it->second;
    int addr = nextConstAddr++;
    constantTable[key] = addr;
    // Also add to a global table so it can be referenced if needed
    if (varStack.empty()) varStack.push_back({});
    Variable v;
    v.name = value;
    v.type = type;
    v.scope = "const";
    v.address = addr;
    // store under the key so findVariable won't accidentally match textual names; constants typically handled separately
    return addr;
}

int allocateTemporal() {
    return nextTempAddr++;
}

int obtenerProxCuadruplo() {
    return (int)cuadruplos.size();
}

void patchCuadruplo(int index, const string &resultado) {
    if (index < 0 || index >= (int)cuadruplos.size()) return;
    cuadruplos[index].resultado = resultado;
}

void generarCuadruplo(string operador, string op1, string op2, string res) {
    Cuadruplo q = {operador, op1, op2, res};
    cuadruplos.push_back(q);
}

void imprimirCuadruplos() {
    cout << "\n=== Cuadruplos generados ===\n";
    for (size_t i = 0; i < cuadruplos.size(); ++i) {
        auto &q = cuadruplos[i];
        cout << i << ") ("
             << q.operador << ", "
             << q.operando1 << ", "
             << q.operando2 << ", "
             << q.resultado << ")\n";
    }
    cout << "===========================\n";
}