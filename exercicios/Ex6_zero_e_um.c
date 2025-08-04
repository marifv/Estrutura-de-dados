//Pedir para o usuário preencher um vetor de inteiros com 10 posições. Substituir os pares por 0 e os
//ímpares por 1. Mostrar o vetor obtido.


#include <stdio.h>

int main()
{
    int vetor[10];
    
    for (int i=0; i<10; i++) {
        printf("Digite o %dº valor do vetor: ", i + 1);
        scanf("%d", &vetor[i]);
        }
    
    for (int i=0; i<10; i++) {
        if (vetor[i] % 2 == 0) {
            vetor[i] = 0;
        }
        else {
            vetor[i] = 1;
        }
    }
    
    printf("\nOs numeros passados para o vetor sao: (0 = par, 1 = impar)\n");    
    for (int i=0; i<10; i++) {
        printf("%d ", vetor[i]);
    }    
    
   return 0;
}