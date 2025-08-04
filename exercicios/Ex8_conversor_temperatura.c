//Escrever uma função que recebe um valor real como parâmetro que representa uma temperatura em
//graus Fahrenheit e devolve este valor convertido para graus Celsius. Escrever outra função que recebe
//um valor real como parâmetro que representa uma temperatura em graus Celsius e devolve este valor
//convertido para graus Fahrenheit. Na função main, escrever um loop que permite ao usuário escolher
//que tipo de conversão deseja fazer. Este loop termina quando o usuário digitar a opção -1. Caso o usuário
//digite 1, fazer a conversão de Celsius para Fahrenheit, usando a função escrita, e mostrar o resultado.
//Caso o usuário digite 2, fazer a conversão de Fahrenheit para Celsius, usando a função escrita, e mostrar
//o resultado. Somente a função main pode fazer chamadas às funções printf e scanf. 

#include <stdio.h>

float converte_para_celsius(float fahrenheit) {
    return (fahrenheit - 32) / 1.8;
}

float converte_para_fahrenheit(float celsius) {
    return celsius * 1.8 + 32;
}

int main() {
    float temperatura, resultado;
    int opcao;
        
    printf("\nBem vindo ao nosso conversor!\n");    
    do {
        printf("\n1. para converter F para C\n");
        printf("2. para converter C para F\n");
        printf("0 para sair\n");
        printf("\nEscolha sua opção: ");
        scanf("%d", &opcao);
        
        if(opcao == 1) {
        printf("\nDigite um valor em fahrenheit para ser convertido: ");
        scanf("%f", &temperatura);
        resultado = converte_para_celsius(temperatura);
        printf("\n%.2f fahrenheit e igual a %.2f celsius\n", temperatura, resultado);
        }       
        else if(opcao == 2) {
        printf("\nDigite um valor em celsius para ser convertido: ");
        scanf("%f", &temperatura);
        resultado = converte_para_fahrenheit(temperatura);
        printf("\n%.2f celsius e igual a %.2f fahrenheit\n", temperatura,resultado);
        }       
    } while (opcao != 0);
    
    printf("\nSaindo do conversor\n");

    return 0;
}

float converte_para_celsius(float fahrenheit);
float converte_para_fahrenheit(float celsius);
