//Pedir para o usuário preencher um vetor com 10 posições, mostrar os elementos que são múltiplos de
//3 e as suas respectivas posições
#include <stdio.h>

int main() {
    
    int vetor[10];
    
    for(int i=0; i<10; i++) {
        printf("Insira o %dº numero: ", i + 1);
        scanf("%d", &vetor[i]);
    }
    
    for(int i=0; i<10; i++) {
        if (vetor[i] % 3 == 0) {
            printf("O numero %d e multiplo de 3 e esta na posicao %d\n", vetor[i], i);
        }
        else {
            printf("O numero %d nao e multiplo de 3 e esta na posicao %d\n", vetor[i], i);
        }
    }
 
   
    return 0;
}
