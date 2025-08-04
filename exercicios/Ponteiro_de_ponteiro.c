#include <stdio.h>

int main() {

    int a = 10;
    int *p; 
    int **pp; 
    
    p = &a;
    pp = &p;

    printf("A = %d\n", a);
    printf("P = %d\n", *p);
    printf("PP = %d", **pp);

    return 0;
}