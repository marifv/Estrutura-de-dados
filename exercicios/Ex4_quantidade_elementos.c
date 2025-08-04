//Criar um vetor com 10 posições, pedir para o usuário digitar uma lista de números, encerrando ou
//quando o vetor estiver preenchido ou quando o usuário digitar zero. Mostrar o vetor e dizer quantos
//elementos ele possui.

#include <stdio.h>

int main()
{
    int vetor[10];
    int contador = 0;
    
    for (int i=0; i<10; i++) {
        printf("Digite o %dº numero do vetor, 0 encerra: ", i + 1);
        scanf("%d", &vetor[i]);
        if (vetor[i] == 0) {
            printf("\nPrograma encerrado\n");
            break; 
        }
        contador++;
    }
    
    printf("\nNumeros existentes no vetor: ");
    for (int i=0; i<contador; i++){
        printf("%d ", vetor[i]);
    }
    
    printf("\nA quantidade de numeros nesse vetor é de: %d ", contador);
    
    

    return 0;
}