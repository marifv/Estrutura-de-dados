#include <stdio.h>

//matrizes sao arrays/vetores bidimensionais

int main(){

    int i, j, vetor_bi[3][3] = {1, 2, 3, 4, 5, 6, 7, 8, 9};

    // for para o usuario inserir um valor e subscrever //

    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) {
            printf("Digite o valor %d %d: ", i, j);
            scanf("%d", &vetor_bi[i][j]);
        }    
    }    
    
    // ------------------------------------ //

    // for para printar o vetor no terminal //
    
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++)
            printf("%d ", vetor_bi[i][j]);
        printf("\n");
    }    
    
    // ----------------------------------- //
    return 0;
}