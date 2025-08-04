#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){

int tamanho, *vetor;
int i, j, numero;



printf("digite o tamanho do seu vetor: ");
scanf("%d", &tamanho);
vetor = (int *) malloc(tamanho * sizeof(int));

srand(time(NULL));

for(i=0; i<tamanho; i++){
    vetor[i] = rand()%101;
}    


printf("digite o numero que vc acha que esta no vetor: ");
scanf("%d", &numero);


printf("\nnumeros alocados: ");
for(i=0; i<tamanho; i++){
    printf("%d ", vetor[i]);
}

printf("\n");

for(i=0; i<tamanho;i++){
    if(vetor[i] == numero){
        printf("\nnumero %d encontrado na posição %d", numero, i);
        break;
    }
    }

if(vetor[i] != numero){
    printf("\nnumero %d nao encontrado", numero);
}    

printf("\n");

printf("\nordenacao bubble sort: ");
for(i=1; i<tamanho; i++){
    for(j=0; j<tamanho-i; j++){
        if(vetor[j] > vetor[j+1]){
            int temp = vetor[j];
            vetor[j] = vetor[j+1];
            vetor[j+1] = temp;
        }
    }
}

for(i=0; i<tamanho; i++){
    printf("%d ", vetor[i]);
}



return 0;
}