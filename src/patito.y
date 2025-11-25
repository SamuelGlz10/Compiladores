%{
/* ============================================================
   Archivo: patito.y
   Descripción:
     Analizador sintáctico y semántico del lenguaje Patito.
     Implementa Directorio de Funciones, Tablas de Variables,
     y generación de cuádruplos.
   ============================================================ */

#include <iostream>
#include <string>
#include <cstring>
#include <cstdlib>
#include "tablas.hpp"

using namespace std;

/* Declaraciones de funciones de Flex y Bison */
int yylex(void);
void yyerror(const char *s) { cerr << "Error: " << s << endl; }

/* strdup compatible */
char* my_strdup(const char* s) {
    if (!s) return nullptr;
    size_t len = strlen(s) + 1;
    char* newStr = (char*)malloc(len);
    if (newStr) strcpy(newStr, s);
    return newStr;
}

void generarOperacion(); // prototipo
%}

/* -------------------- TOKENS -------------------- */
%union {
    int ival;
    double dval;
    char* sval;
}

%token PROGRAMA VARS FUNCS INICIO FIN
%token ENTERO FLOTANTE CADENA NULO
%token SI SINO MIENTRAS HAZ ESCRIBE IMPRIME LLAMADA REGRESA
%token ID CTE_ENT CTE_FLOT CTE_STR
%token ASSIGN
%token PLUS MINUS MULT DIV
%token EQ NEQ LT GT LE GE
%token LPAREN RPAREN LBRACE RBRACE COLON SEMICOLON COMMA

%type <sval> ID type
%type <ival> CTE_ENT
%type <dval> CTE_FLOT
%type <dval> expr

%left PLUS MINUS
%left MULT DIV
%nonassoc EQ NEQ LT GT LE GE

%%

/* ============================================================
   GRAMÁTICA PRINCIPAL
   ============================================================ */

program:
    PROGRAMA ID SEMICOLON program_body FIN SEMICOLON
    {
        addFunction($2, "nula");
        cout << "\n[FIN] Programa '" << $2 << "' analizado correctamente.\n";
        imprimirCuadruplos();
        free($2);
    }
    ;

program_body:
      opt_vars opt_funcs INICIO stmt_list
    | opt_vars INICIO stmt_list
    ;

opt_vars:
      /* vacío */
    | VARS var_list
    ;

var_list:
      var_decl
    | var_list var_decl
    ;

var_decl:
    ID COLON type SEMICOLON
    {
        if (!addVariable($1, $3, "global")) YYABORT;
        free($1);
        free($3);
    }
    ;

type:
      ENTERO   { $$ = my_strdup("entero"); }
    | FLOTANTE { $$ = my_strdup("flotante"); }
    | CADENA   { $$ = my_strdup("letrero"); }
    | NULO     { $$ = my_strdup("nula"); }
    ;

opt_funcs:
      FUNCS func_list
    | /* vacío */
    ;

func_list:
      func_decl
    | func_list func_decl
    ;

func_decl:
    ID LPAREN param_list_opt RPAREN COLON type LBRACE stmt_list RBRACE
    {
        if (!addFunction($1, $6)) YYABORT;

        unordered_map<string, Variable> localTable;
        varStack.push_back(localTable);

        cout << "[FUNC] Declarada función '" << $1 << "' con retorno " << $6 << ".\n";

        varStack.pop_back();
        free($1);
        free($6);
    }
    ;

param_list_opt:
      /* vacío */
    | param_list
    ;

param_list:
      ID COLON type
        { addParameterToFunction("main", $1, $3); }
    | param_list COMMA ID COLON type
        { addParameterToFunction("main", $3, $5); }
    ;

stmt_list:
      /* vacío */
    | stmt_list statement
    ;

statement:
      expr_stmt
    | assign_stmt
    | if_stmt
    | while_stmt
    | write_stmt
    | return_stmt
    | func_call_stmt
    ;

expr_stmt:
    expr SEMICOLON
    { generarOperacion(); cout << "[OK] Expresión evaluada.\n"; }
    ;

assign_stmt:
    ID ASSIGN expr SEMICOLON
    {
        Variable* v = findVariable($1);
        if (!v)
            cerr << "Error: variable '" << $1 << "' no declarada.\n";
        else {
            string resultado = pilaOperandos.top(); pilaOperandos.pop();
            string tipo = pilaTipos.top(); pilaTipos.pop();
            string destino = to_string(v->address);
            generarCuadruplo("=", resultado, "-", destino);
            cout << "[OK] Asignación a '" << $1 << "' (addr=" << destino << ").\n";
        }
        free($1);
    }
    ;

if_stmt:
    SI LPAREN expr RPAREN
    {
        // después de evaluar la condición, generar GOTOF y guardar índice
        string cond = pilaOperandos.top(); pilaOperandos.pop();
        if (!pilaTipos.empty()) pilaTipos.pop();
        generarCuadruplo("GOTOF", cond, "-", "0");
        saltoStack.push(obtenerProxCuadruplo() - 1);
    }
    LBRACE stmt_list RBRACE else_opt
    { cout << "[OK] Estructura IF analizada.\n"; }
    ;

else_opt:
      /* vacío */
    {
        // if no else, parchear el GOTOF con la siguiente posición
        int gotofIndex = saltoStack.top(); saltoStack.pop();
        patchCuadruplo(gotofIndex, to_string(obtenerProxCuadruplo()));
    }
    | SINO
    {
        // si hay else, generar GOTO para saltar el else y parchear GOTOF
        generarCuadruplo("GOTO", "-", "-", "0");
        int gotoIndex = obtenerProxCuadruplo() - 1;
        int gotofIndex = saltoStack.top(); saltoStack.pop();
        patchCuadruplo(gotofIndex, to_string(obtenerProxCuadruplo()));
        saltoStack.push(gotoIndex);
    }
    LBRACE stmt_list RBRACE
    {
        int gotoIndex2 = saltoStack.top(); saltoStack.pop();
        patchCuadruplo(gotoIndex2, to_string(obtenerProxCuadruplo()));
    }
    ;

while_stmt:
    MIENTRAS LPAREN
    {
        // marcar inicio del loop
        int loopStart = obtenerProxCuadruplo();
        loopStartStack.push(loopStart);
    }
    expr RPAREN
    {
        // evaluar condición y crear GOTOF
        string cond = pilaOperandos.top(); pilaOperandos.pop();
        if (!pilaTipos.empty()) pilaTipos.pop();
        generarCuadruplo("GOTOF", cond, "-", "0");
        saltoStack.push(obtenerProxCuadruplo() - 1);
    }
    LBRACE stmt_list RBRACE
    {
        int gotofIndex = saltoStack.top(); saltoStack.pop();
        int loopStart = loopStartStack.top(); loopStartStack.pop();
        // saltar de vuelta al inicio
        generarCuadruplo("GOTO", "-", "-", to_string(loopStart));
        // parchear el GOTOF para que salte después del loop
        patchCuadruplo(gotofIndex, to_string(obtenerProxCuadruplo()));
        cout << "[OK] Estructura WHILE analizada.\n";
    }
    ;
    ;

write_stmt:
      ESCRIBE LPAREN expr RPAREN SEMICOLON
    | IMPRIME LPAREN expr RPAREN SEMICOLON
    { cout << "[OK] Escritura/Impresión.\n"; }
    ;

return_stmt:
    REGRESA expr SEMICOLON
    { cout << "[OK] RETURN procesado.\n"; }
    ;

func_call_stmt:
    LLAMADA ID LPAREN arg_list_opt RPAREN SEMICOLON
    {
        if (functionDirectory.find($2) == functionDirectory.end())
            cerr << "Error: función '" << $2 << "' no declarada.\n";
        else
            cout << "[OK] Llamada a función '" << $2 << "'.\n";
        free($2);
    }
    ;

arg_list_opt:
      /* vacío */
    | arg_list
    ;

arg_list:
      expr
    | arg_list COMMA expr
    ;

/* ---------- EXPRESIONES Y OPERADORES ---------- */

expr:
      CTE_ENT
      {
          int addr = addConstant(to_string($1), "entero");
          pilaOperandos.push(to_string(addr));
          pilaTipos.push("entero");
      }
    | CTE_FLOT
      {
          int addr = addConstant(to_string($1), "flotante");
          pilaOperandos.push(to_string(addr));
          pilaTipos.push("flotante");
      }
    | ID
      {
          Variable* v = findVariable($1);
          if (!v)
              cerr << "Error: variable '" << $1 << "' no declarada.\n";
          else {
              pilaOperandos.push(to_string(v->address));
              pilaTipos.push(v->type);
          }
          free($1);
      }
    | LPAREN expr RPAREN
      { /* sin acción extra */ }
    | expr PLUS expr   { pilaOperadores.push("+"); generarOperacion(); }
    | expr MINUS expr  { pilaOperadores.push("-"); generarOperacion(); }
    | expr MULT expr   { pilaOperadores.push("*"); generarOperacion(); }
    | expr DIV expr    { pilaOperadores.push("/"); generarOperacion(); }
    | expr EQ expr     { pilaOperadores.push("=="); generarOperacion(); }
    | expr NEQ expr    { pilaOperadores.push("!="); generarOperacion(); }
    | expr LT expr     { pilaOperadores.push("<"); generarOperacion(); }
    | expr GT expr     { pilaOperadores.push(">"); generarOperacion(); }
    | expr LE expr     { pilaOperadores.push("<="); generarOperacion(); }
    | expr GE expr     { pilaOperadores.push(">="); generarOperacion(); }
    ;

%%

/* ============================================================
   FUNCIONES AUXILIARES
   ============================================================ */

void generarOperacion() {
    if (pilaOperadores.empty()) return;

    string operador = pilaOperadores.top();
    pilaOperadores.pop();

    string op2 = pilaOperandos.top(); pilaOperandos.pop();
    string op1 = pilaOperandos.top(); pilaOperandos.pop();

    string tipo1 = pilaTipos.top(); pilaTipos.pop();
    string tipo2 = pilaTipos.top(); pilaTipos.pop();

    int tempAddr = allocateTemporal();
    string resultado = to_string(tempAddr);

    generarCuadruplo(operador, op1, op2, resultado);

    pilaOperandos.push(resultado);
    pilaTipos.push(tipo1);  // Simplificado: se podría usar cubo semántico
}

/* ============================================================
   MAIN
   ============================================================ */

int main() {
    cout << "=== Analizador semántico de Patito ===\n";
    yyparse();
    return 0;
}
