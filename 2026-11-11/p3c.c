#include <stdio.h>
#include <stdbool.h>

// Verifica se o caráter enviado como parâmetro é considerado um caráter em branco
// (espaço em branco, tab ou o newline).
bool isBlank(char ch)
{
  return ch==' ' || ch=='\t' || ch=='\n' || ch=='\r';
}


// Substitui todos os carateres em branco pelo caráter enviado como parâmetro.
// Deverá utilizar OBRIGATORIAMENTE a função isBlank definida anteriormente.
void mask(char s[], char new_char)
{
  for (int i=0; s[i]!='\0'; i++)
    if(isBlank(s[i]))
      s[i] = new_char;
}

int main() {
  char str[] = "ola  ole\toli\n\nolo";
  printf("Antes: str=|%s|\n", str);

  mask(str, '#');

 printf("Depois: str=|%s|\n", str); //   ola##ole#oli##olo
 return 0;
}
