#include <stdio.h>
#include <stdbool.h>
// Desenha um linha no ecrã
//   n_chars     : nº de carateres a desenhar
//   ch          : char de preenchimento
//   addNewLine  : Indica se escrevemos \n ou não
// NOTA: No final muda de linha (\n) automaticamente
void line(int n_chars, char ch, bool addNewLine){
  for (int i=1; i<=n_chars; i++)
    putchar(ch);

  if (addNewLine)
    putchar('\n');
}

// Desenha um rectangulo de rows x cols no ecrã
void rectangle(int rows, int cols, char ch){
  for (int i=1; i<=rows; i++)
    line(cols, ch, true);
}

// Desenha um quadrado de lado = size
void square(int size, char ch){
  rectangle(size, size, ch);
}

// Desenha um triangulo 'a esquerda 
//
// triangle(3, '@')
// @
// @@
// @@@
// triangle(5, '#')
// #
// ##
// ###
// ####
// #####
void leftTriangle(int size, char ch){
  for(int i=1; i<=size; i++)
    line(i, ch, true);
}

// Desenha um triangulo 'a direita
//
// rightTriangle(3, '@')
// 123 
//   @   2 brancos e 1 char 
//  @@   1 branco  e 2 chars
// @@@   0 brancos e 3 chars
//
// rightTriangle(5,'#')
// 12345
//     #   4 brancos e 1 char
//    ##   3 brancos e 2 chars
//   ###   2 brancos e 3 chars
//  ####   1 branco  e 4 chars
// #####   0 brancos e 5 chars

void rightTriangle(int n, char ch){
  for(int i=1; i<=n; i++){
    line(n-i, ' ', false);
    line(i, ch, true);
  }
}

int main(){

/*  line(10, '@', true);

  rectangle(4, 7, '?');
  rectangle(7, 4, '@');

  square(10, '*');

  leftTriangle(3, '@');
  leftTriangle(5, '#');
*/

  for(int k=1; k<=10; k++)
    rightTriangle(k, 'A'+k);

  return 0;
}
