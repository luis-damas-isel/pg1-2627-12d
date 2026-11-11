#include <stdio.h>
#include <stdbool.h>

// Devolve o maior valor entre x e y.
float max2(float x, float y){
  return (x>y) ? x : y;
}

// Devolve o maior valor entre x, y e z usando
// obrigatoriamente a função max2.
float max3(float x, float y, float z){
  return max2(max2(x,y), z);
}

void tabuada(int valor){
  for (int i=1; i<=10; i++)
    printf("%d x %d = %d\n", valor, i, valor*i);
  puts("---------------------");

}

// Mostra no ecrã as tabuadas de todos os números entre fim (inclusive).
void tabuadas(int ini, int fim){
  while(ini<=fim)
    tabuada(ini++);
}

// Pede um inteiro entre [min..max]
int readInt(int min, int max){
  int num;
  do
  {
    printf("Introduza um num entre %d e %d: ", min, max);
    scanf("%d", &num);
  }
  while(num<min || num>max);

  return num;
}

bool isOne(int num){
  return (num==1);
}

long int fatorial(int n){
  long int res=1;

  while(n>=1)
    res *= n--;                // res = res*n; n=n-1;

  return res;
}

long int combinacoes(int n, int k){
  return fatorial(n)/(fatorial(k) * fatorial(n-k));
}

long int fib(int n){
  if (n<=1) return (long int) n;

}

int main(){
  int n1, n2;
//  printf("Quais as tabuadas: "); scanf("%d %d", &n1, &n2);
//  tabuadas(n1,n2);


  int nota = readInt(0, 20);
  printf("nota--> %d\n", nota);

  printf("%d! --> %ld\n", nota, fatorial(nota));

  int n=5, k=3;
  printf("Combinacoes de %d %d a %d --> %ld\n", n, k, k, combinacoes(n,k));

  return 0;
}


