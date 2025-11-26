programa FuncionesSimple;
vars
  x: entero;
  y: entero;

funcs
  suma(a: entero, b: entero): entero {
    vars
     a: entero;
     b: entero;

    regresa a + b;
  }
  
inicio
  x = 10;
  y = 20;
  imprime(x);
  imprime(y);
fin;
