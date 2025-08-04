//Pedir para o usuário preencher dois vetores com 5 posições cada um. Criar um vetor com 10 posições,
//intercalando os elementos dos dois vetores anteriores. Mostrar os três vetores.

#include <stdio.h>

int main() {
    
    int vetor1[5], vetor2[5], vetor3[10];
    
    for (int i=0; i<5; i++) {
        printf("Digite o %dº numero do primeiro vetor: ", i + 1);
        scanf("%d", &vetor1[i]);
    }
    
    printf("--------------------------------------------\n");
    
    for (int i=0; i<5; i++) {
        printf("Digite o %dº numero do segundo vetor: ", i + 1);
        scanf("%d", &vetor2[i]);
    }
    
    for (int i=0, j=0; i<5; i++) {
        vetor3[j++] = vetor1[i];
        vetor3[j++] = vetor2[i];
    }
    
    printf("\nNumeros do primeiro vetor: ");
    for (int i=0; i<5; i++) {
        printf("%d ", vetor1[i]);
    }
    
    printf("\nNumeros do segundo vetor: ");
    for (int i=0; i<5; i++) {
        printf("%d ", vetor2[i]);
    }
    
    printf("\nNumeros do terceiro vetor: ");
    for (int i=0; i<10; i++) {
        printf("%d ", vetor3[i]);
    }

   
    return 0;
}
