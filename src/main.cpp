#include <iostream>

extern "C" int yyparse(); 
extern "C" FILE* yyin;

int main(int argc, char** argv) {
    if (argc > 1) {
        yyin = fopen(argv[1], "r");
        if (!yyin) {
            std::cerr << "No se pudo abrir archivo: " << argv[1] << "\n";
            return 1;
        }
    } else {
        yyin = stdin;
        std::cout << "Ingrese código \n";
    }

    int res = yyparse();
    if (res == 0) {
        std::cout << "[main] Parse exitoso.\n";
    } else {
        std::cout << "[main] Errores de parse.\n";
    }
    return res;
}
