#include <stdio.h>
#include <stdlib.h>

int main () {
  
    // int v [5000000]; nao cabe na memória de alocação estática
    int *v = (int *) malloc (1000000 * sizeof(int));
    printf ("foi");

    return 0;
}