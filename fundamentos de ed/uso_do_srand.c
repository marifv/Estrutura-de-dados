#include <stdio.h>
#include <stdlib.h> // biblioteca para usar o rand/srand
#include <time.h> // biblioteca para usar time null

int main() {

    int i; // variavel que aloca os arrays nos lugares do array/vetor
    int num[10]; // array/vetor de 10 inteiros 
    int ordena;
    srand(time(NULL)); // O TIME NULL SERVE PARA NAO GERAR OS MESMOS NUMEROS SEMPRE, SE NAO, OS MESMOS NUMEROS SERAO GERADOS SEMPRE

    for(i = 0; i < 10; i++)
        num[i] = rand()%100; // rand é para gerar numeros aleatorios e o %100 para gerar aleatoriamente ate 100
        
    for(i = 0; i < 10; i++)  // for para nao ser um printf infinito
        printf("%d ", num[i]); // printf para printar o vetor

    return 0;

}