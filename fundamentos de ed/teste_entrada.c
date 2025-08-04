#include <stdio.h>

//ler uma sequencia de numeros até encontrar EOF, soma-los e exibir a soma

int main() {

    int a, b , n;

    // printf("digite dois numeros: ");
    // n = scanf ("%d%d", &a, &b);
    // printf ("\nn = %d\n", n);

while ((scanf("%d", &a)) != EOF) {
    printf ("%d ", a);
}
printf ("\nacabou arquivo");

    return 0;
}