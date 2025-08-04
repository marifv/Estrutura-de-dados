#include <stdio.h>
#include <time.h>
#include <stdlib.h>

int main() {
    
    int menor;
    int maior;
    int i;
    int vet_random[10];
    int inicio, fim, meio, chave;

    srand(time(NULL));
    
// randomização
    for(i=0; i<10; i++){
        vet_random[i] = rand()%100;
    }

// busca binaria

while (chave != 0) {
printf("digite o valor que vc deseja encontrar, 0 sai: ");
scanf("%d", &chave);
if (chave == 0) {
    printf("Saindo do programa...\n");
    break;
}

// bubble sort

printf("\nnumeros randomizados: ");
for(i=0; i<10; i++){
    printf("%d ", vet_random[i]);
}

printf("\n");

for(int i=1; i<10; i++){
    for(int j=0; j<10-i; j++) {
       if (vet_random[j] > vet_random[j+1]){ 
       int temp = vet_random[j];
       vet_random[j] = vet_random[j+1];
       vet_random[j+1] = temp;
       }
    }      
}


    printf("\nvalores ordenados pelo bubble sort: ");
    for(int i=0; i<10; i++){
        printf("%d ", vet_random[i]);
    }
    
    inicio = 0;
    fim = 9; 
    while (inicio <= fim) {
        meio = (inicio + fim) / 2;
        if (chave == vet_random[meio]) {
            printf("\nbusca binária encontrou %d na posição %d\n", chave, meio);
            break; // Quando encontra, sai do loop
        }
        if (chave > vet_random[meio]) inicio = meio + 1;
        else fim = meio - 1;
    }

    // Caso não encontre
    if (inicio > fim) {
        printf("\nbusca binária não encontrou %d", chave);
    }
    
// maior e menor sem bubble sort

printf("\n");

maior = vet_random[0];
menor = vet_random[0];

for(i=0; i<10; i++){
    if(vet_random[i] > maior){
        maior = vet_random[i];
    }
    if(vet_random[i] < menor){
        menor = vet_random[i];
    }
    
}

printf("\no menor valor e %d na posicao %d", menor, i);
printf("\nmaior valor e %d na posicao %d\n", maior, i);

// com o bubble sort

menor = vet_random[0];
maior = vet_random[9];

printf("\nmaior valor: %d", maior);
printf("\nmenor valor: %d", menor);

printf("\n");

// encontrar par e impar

    printf("\nvalores pares: ");
    for(i=0; i<10; i++){
        if(vet_random[i] % 2 == 0){
            printf("%d ", vet_random[i]);    
        }
    }    
    
    printf("\nvalores impares: ");
    for(i=0; i<10; i++){
        if(vet_random[i] % 2 != 0){
            printf("%d ", vet_random[i]);
        }
    }
    
    // bubble sort decrescente

    printf("\n");

    for(int i=1; i<10; i++){
        for(int j=0; j<10 - i; j++){
            if(vet_random[j] < vet_random[j+1]){
            int temp = vet_random[j];
            vet_random[j] = vet_random[j+1];
            vet_random[j+1] = temp;
            }
        }
    }
    
    printf("\nbubble sort decrescente: ");
    for(i=0; i<10; i++){
        printf("%d ", vet_random[i]);
    }
}

    return 0;
}
