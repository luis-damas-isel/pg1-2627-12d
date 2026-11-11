#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

// Esta função lê um double com um possível sufixo m|k|g (ignore case)
// e devolve o valor com as unidades aplicadas
// Exemplo:   "1.2k" --> 1200.0
//            "34.56M" --> 34560000
double readDouble(char prompt[]){
  char num[20];  // string para guardar o valor lido pelo user
  char suffix;
  double value;

  printf("%s", prompt);
  gets(num);   // numero guardado como string

  suffix = num[strlen(num)-1];
  value = strtod(num, NULL);

  // Aplicar o multiplicador k|K->10^3, m|M->10^6, g|G, 10^9
  switch(toupper(suffix)){
    case 'G': value *= 1000;
    case 'M': value *= 1000;
    case 'K': value *= 1000;
  }

  return value;
}

int main(){
  double x = readDouble("valor? ");
  double y = readDouble("Introduza um novo valor:\n");
  printf("Valores lidos: %lf %lf\n", x,y);
  return 0;
}
