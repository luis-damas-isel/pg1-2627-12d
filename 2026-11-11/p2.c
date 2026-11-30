#include <stdio.h>
int main() {
 for (int i = 1; i <= 10; i++) {
   if (i == 3)
     continue;
   if (i == 7)
     break;
   printf("%d ", i);
 }

 printf("\nFim do ciclo!");
 return 0;
}
