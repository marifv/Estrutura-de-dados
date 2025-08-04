//Desenvolver um programa que, no momento de preencher um vetor com oito números inteiros que o
//usuário digita, já os armazena de forma ordenada crescente. Mostrar o vetor resultante.

#include <stdio.h>

int main()
{
    int vetor[8];
    
    for (int i=0; i<10; i++) {
        printf("Digite o %d numero do vetor: ", i + 1);
        scanf("%d", &vetor[i]);
    }
    
    for (int i=1; i<10; i++){
        for(int j = 0; j<10-i; j++){
            if(vetor[j] > vetor[j+1]){
                int temp = vetor[j];
                vetor[j] = vetor[j+1];
                vetor[j+1] = temp;
            }
        }
    }

    printf("\Vetor resultante ordenado: ");
    for(int i=0; i<10; i++){
        printf("%d ", vetor[i]);
    }
    printf("\n");
    
   return 0;
}