#include <stdio.h>

int main(){
  int n=5, y;

  printf("Antes do incremento n=%d y=%d\n", n, y);
  y=n++;
  printf("Depois do incremento n=%d y=%d\n", n, y);

  puts("------------------");

  n=5;
  printf("Antes do incremento n=%d y=%d\n", n, y);
  y=++n;
  printf("Depois do incremento n=%d y=%d\n", n, y);


  return 0;
}
