//Fazer um programa em C que lê dois vetores de 10 posições e faz a multiplicação dos elementos de
//mesmo índice, colocando o resultado em um terceiro vetor. Mostrar o vetor resultante.
#include <stdio.h>

int main()
{
    int vetor1[10], vetor2[10], vetor3[10];
    
    for (int i=0; i<10; i++) {
        printf("Digite o %dº do primeiro vetor: ", i + 1);
        scanf("%d", &vetor1[i]);
    }
    
    printf("-----------------------------------------------\n");
    
    for (int i=0; i<10; i++) {
        printf("Digite o %dº do segundo vetor: ", i + 1);
        scanf("%d", &vetor2[i]);
    }
    
    for (int i=0; i<10; i++) {
        vetor3[i] = vetor1[i] * vetor2[i];
    }
    
    printf("\n-----------------------------------------------\n");
    
    printf("\nOs valores do primeiro vetor sao: ");
    for (int i=0; i<10; i++) {
        printf("%d ", vetor1[i]);
    }
    
    printf("\nOs valores do segundo vetor sao: ");
    for (int i=0; i<10; i++) {
        printf("%d ", vetor2[i]);
    }
    
    printf("\nOs valores do terceiro vetor sao: ");
    for (int i=0; i<10; i++) {
        printf("%d ", vetor3[i]);
    }

    return 0;
}
