#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void bubble_sort(int vetor[], int tamanho);
void faz_vetor(int tamanho, int vetor[]);
void mostra_numero(int tamanho, int vetor[]);
void printa_ordenado(int vetor[], int tamanho);

int main(){
    int tamanho, *vetor;

    printf("Digite o tamanho do seu vetor, 0 encerra: ");
    scanf("%d", &tamanho);
    
    while(tamanho != 0) {
        
        vetor = (int *) malloc(tamanho * sizeof(int));


        faz_vetor(tamanho, vetor);
        mostra_numero(tamanho, vetor);


        bubble_sort(vetor, tamanho);
        printa_ordenado(vetor, tamanho);

        free(vetor);


        printf("\nDigite o tamanho do seu vetor, 0 encerra: ");
        scanf("%d", &tamanho);
    }
    
    printf("\nEncerrando programa...");

    return 0;
}

void faz_vetor(int tamanho, int vetor[]){
    srand(time(NULL));  

    for(int i = 0; i < tamanho; i++){
        vetor[i] = rand() % 101; 
    }
}

void mostra_numero(int tamanho, int vetor[]){
    printf("\nNumeros alocados: ");
    for(int i = 0; i < tamanho; i++){
        printf("%d ", vetor[i]);
    }
    printf("\n");
}

void bubble_sort(int vetor[], int tamanho){
    for(int i = 1; i < tamanho; i++){
        for(int j = 0; j < tamanho - i; j++){
            if(vetor[j] > vetor[j+1]){
                int temp = vetor[j];
                vetor[j] = vetor[j+1];
                vetor[j+1] = temp;
            }
        }
    }
}

void printa_ordenado(int vetor[], int tamanho){
    printf("\nVetor ordenado: ");
    for(int i = 0; i < tamanho; i++){
        printf("%d ", vetor[i]);
    }
    printf("\n");
}
