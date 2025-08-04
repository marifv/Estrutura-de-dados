#include <stdio.h>
int main () {

    int a;
    float x = 5.75;
    
    a = (int)x;
    printf ("a = %d\n", a);

    x = a;
    printf ("x = %0f\n", x);

    int m = 17, n = 3;
    int p = m / n;
    printf ("divisao = %d\n", p);

    float y = (float) m / (float)n;
    printf("outradivisao: %.2f\n", y);

    return 0;
}