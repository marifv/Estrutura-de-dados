//No cabeçalho de função <stdlib.h> existe uma função chamada rand. Esta função permite a geração
//de números pseudoaleatórios entre 0 e RAND_MAX, que é um número inteiro definido dentro do
//próprio cabeçalho que, para muitas implementações do compilador é 32768. Ou seja, a cada vez que seu
//programa chamar a função rand, que não recebe parâmetro algum, ela devolverá um número entre 0 e
//32768. É natural a necessidade de números aleatórios para implementar um jogo, por exemplo. Mas
//muitas vezes é preciso limitar o intervalo dos números que são gerados. Por exemplo, se você quiser
//escrever um simulador de lançamento de dados, provavelmente vai querer utilizar números aleatórios
//entre 1 e 6, para representar cada face de um dado. Com algumas manipulações matemáticas, é possível
//escolher este intervalo. Considere a seguinte função, ainda sem implementação:
//int gera_aleatorio (int n)


#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int gera_aleatorio(int n){
    return rand() % n + 1;
}

int gera_aleatorio2(int n){
    return rand() % n;
}

int gera_aleatorio3(int primeiro, int ultimo){
    return rand() % (ultimo - primeiro - 1) + primeiro + 1;
}

int main() {
    
srand(time(NULL));
    
int numero = gera_aleatorio(6);
printf("Numero aleatorio: %d\n", numero);
    
//5.1 Implemente a função gera_aleatorio. Ela deve devolver um número inteiro aleatório entre 0 e n-1.
//Dica: Considere o operador módulo.

numero = gera_aleatorio2(6);
printf("Numero aleatorio: %d\n", numero);

//5.2 Implemente a segunda versão de gera_aleatorio a seguir. Ela deve devolver um número inteiro entre
//primeiro e ultimo.
//int gera_aleatorio2 (int primeiro, int ultimo)

numero = gera_aleatorio3(1, 6);
printf("Numero aleatório entre 1 e 6: %d\n", numero);

    return 0;
}
