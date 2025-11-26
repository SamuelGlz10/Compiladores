programa FactorialTest;
vars
  n: entero;
  resultado: entero;

funcs
  factorialIterativo(x: entero): entero {
    vars
     fact: entero;
     i: entero;

    si (x > 1) {
      regresa x * 2;
    }
    sino {
      regresa 1;
    }
  }

  factorialRecursivo(x: entero): entero {
    si (x <= 1) {
      regresa 1;
    }
    sino {
      regresa x * x;
    }
  }

inicio
  n = 5;
  resultado = 1;
  imprime(n);
  imprime(resultado);
fin;
