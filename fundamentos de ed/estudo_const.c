#include <stdio.h> 

void f1 (const int a) {
//    a++;
}
int main () {
    int x = 10;
    f1(x);
    printf ("digite dois inteiros: ");
    int i, j, k;
    j = scanf ("%d %d", &i, &k);
    printf ("i = %d\nj = %d\nk = %d\n", i, j, k);

    return 0;
}