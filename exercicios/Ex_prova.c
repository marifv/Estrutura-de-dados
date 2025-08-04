//alocar vetor de inteiros dinamicos
//preencher com valores aleatorios no intervalo que o usuario escolher
//verificar se algum numero se repete utilizando busca simples
//verificar se há impar ou impar
//verificar maior e menor

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void gera_vetor(int v[], int tamanho, int limite);
void printa_vetor(int v[], int tamanho);
int busca_simples(int v[], int tamanho);
void verifica_tamanho(int v[], int tamanho);
void verifica_par(int v[], int tamanho);
void verifica_impar(int v[], int tamanho);

int main(){

int *v, tamanho, limite, maior, menor;



    printf("digite o tamanho do seu vetor: ");
    scanf("%d", &tamanho);
    v = (int *) malloc (tamanho * sizeof(int));
    printf("digite o limite de geração: ");
    scanf("%d", &limite);
    
    gera_vetor(v, tamanho, limite);
    printa_vetor(v, tamanho);
    if(busca_simples(v, tamanho) == 1){
        printf("\n");
        printf("\nexistem numeros repetidos!");
    }
    if(busca_simples(v, tamanho) == 0){
        printf("\n");
        printf("\nnao existem numeros repetidos!");
    }
    printf("\n");
    verifica_par(v, tamanho);
    verifica_impar(v, tamanho);
    return 0;
}

void gera_vetor(int v[], int tamanho, int limite){
    srand(time(NULL));
    for(int i=0; i<tamanho; i++){
       v[i] = rand()%limite;
    }
}

void printa_vetor(int v[], int tamanho){
    printf("\nseu vetor é: ");
    for(int i=0; i<tamanho; i++){
        printf("%d ", v[i]);
    }
}

int busca_simples(int v[], int tamanho){
    for(int i=0; i<tamanho; i++){
        for(int j=i+1; j<tamanho; j++){
            if(v[i] == v[j]){
                return 1;
            }
        }
    }
    return 0;
}

void verifica_tamanho(int v[], int tamanho){
    int menor = v[0], maior = v[0];
    int pos_maior = 0, pos_menor = 0;
    
    for(int i=1; i<tamanho; i++){
        if(v[i] > maior){
            maior = v[i];
            pos_maior = i;
        }
        if(v[i] < menor){
            menor = v[i];
            pos_menor = i;
        }
    }
    printf("\no maior numero e %d e esta na posicao %d", maior, pos_maior);
    printf("\no menor numero e %d e esta na posicao %d", menor, pos_menor);
}

void verifica_par(int v[], int tamanho){
    printf("\npares: ");
    for(int i=0; i<tamanho;i++){
        if(v[i] % 2 == 0){
            printf("%d ", v[i]);
        }
    }
}

void verifica_impar(int v[], int tamanho){
    printf("\nimpares: ");
    for(int i=0; i<tamanho; i++){
        if (v[i] % 2 != 0){
            printf("%d ", v[i]);
        }
    }
}


