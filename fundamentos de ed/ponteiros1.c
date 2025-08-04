#include <stdio.h>
int main () {
   int v[100]; //testes de alocação com vários tamanhos

   int a = 23;
   //int *p = 6789;
   int * p = &a;
   printf ("a = %d\np = %p\n", a, p);

   int **x = &p;
   printf("x = %p",x);

   *p = 67;
   int *j;
   int **k;
   
   int b = 10;
   k = &j;
   j = &b;

   *k = &a;

   int *v1;

   printf ("\nfoi");
   return 0;
}