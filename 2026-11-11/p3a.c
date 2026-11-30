#include <stdio.h>

// Devolve o resto da divisão de n por k. Se k for igual a zero devolve -999.
int resto(int n, int k)
{
  if (k==0)
    return -999;
  else
    return n%k;
}


int main() {
  int a=13, b=5;

  printf("a=%d b=%d resto=%d\n", a, b, resto(a,b));   //  3

  a=15; b=5;
  printf("a=%d b=%d resto=%d\n", a, b, resto(a,b));   //  0

  a=0; b=11;
  printf("a=%d b=%d resto=%d\n", a, b, resto(a,b));   //  0

  a=15; b=0;
  printf("a=%d b=%d resto=%d\n", a, b, resto(a,b));   //  -999

  a=0; b=0;
  printf("a=%d b=%d resto=%d\n", a, b, resto(a,b));   //  -999


 return 0;
}
