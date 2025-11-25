programa Cuadruplos;
vars
x: entero;
y: entero;
inicio
x = 2 + 3 * 4;
y = x + 1;
si (y > 10) {
  imprime(y);
}
mientras (x < 20) {
  x = x + 1;
}
fin;
