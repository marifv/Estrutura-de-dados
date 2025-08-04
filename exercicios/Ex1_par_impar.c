// Criar um vetor para armazenar números pares e outro para armazenar números ímpares. Pedir para o
//usuário digitar 10 números, armazenando-os nos vetores criados, conforme a sua paridade. Mostrar
//os vetores obtidos. Note que esses podem não estar totalmente preenchidos.

#include <stdio.h>

int main()
{
    int impar[10], par[10];
    int num, conta_par = 0, conta_impar = 0;
    
    for (int i=0; i<10; i++) {
        printf("Digite o valor %d: ", i + 1);
        scanf("%d", &num);
    
         if (num % 2 == 0) {
              par[conta_par++] = num;
          }
    
         else {
             impar[conta_impar++] = num;
         }
    }
    
    printf("\nOs numeros pares sao: ");
    for (int i = 0; i < conta_par; i++) {
        printf("%d ", par[i]);
    }
    
    printf("\nOs numeros impares sao: ");
    for (int i = 0; i < conta_impar; i++) {
        printf("%d ", impar[i]);
    }
 
    return 0;
}
