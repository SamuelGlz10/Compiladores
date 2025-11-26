#ifndef TABLAS_HPP
#define TABLAS_HPP

#include <unordered_map>
#include <stack>
#include <string>
#include <vector>
#include <queue>

using namespace std;

struct Variable {
    string name;
    string type;
    string scope;
    int address = 0;
};

struct Function {
    string name;
    string returnType;
    vector<pair<string, string>> parameters;
    unordered_map<string, Variable> varTable;
    int startQuad = -1; // índice del primer cuadruplo de la función
};

struct Cuadruplo {
    string operador;
    string operando1;
    string operando2;
    string resultado;
};

extern stack<string> pilaOperadores;
extern stack<string> pilaOperandos;
extern stack<string> pilaTipos;

extern vector<Cuadruplo> cuadruplos;


extern unordered_map<string, Function> functionDirectory;
extern vector<unordered_map<string, Variable>> varStack; 

extern string currentFunction; 
extern stack<int> paramCounterStack; 
extern stack<string> callNameStack; 

// Address and memory management
extern int GLOBAL_START;
extern int LOCAL_START;
extern int TEMP_START;
extern int CONST_START;

extern int nextGlobalAddr;
extern int nextLocalAddr;
extern int nextTempAddr;
extern int nextConstAddr;

extern stack<int> saltoStack; 
extern stack<int> loopStartStack;
extern unordered_map<string,int> constantTable;

bool addFunction(string name, string returnType);
bool addVariable(string name, string type, string scope);
Variable* findVariable(string name);
bool addParameterToFunction(string funcName, string paramName, string paramType);
int addConstant(const string &value, const string &type);
int allocateTemporal();
int obtenerProxCuadruplo();
void patchCuadruplo(int index, const string &resultado);

void generarCuadruplo(string operador, string op1, string op2, string res);
void imprimirCuadruplos();

#endif
