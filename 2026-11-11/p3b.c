#include <stdio.h>
#include <stdbool.h>

// Verifica se o caráter enviado como parâmetro é considerado um caráter em branco
// (espaço em branco, tab ou o newline).
bool isBlank(char ch)
{
  return ch==' ' || ch=='\t' || ch=='\n' || ch=='\r';
}

int main() {
  char c;
  do {
    printf("Um char: ");
    scanf("%c%*c", &c);
    if (isBlank(c))
      puts("E UM CHAR EM BRANCO");
    else
      puts("Não é um char branco");

  }
  while(1);

 return 0;
}
