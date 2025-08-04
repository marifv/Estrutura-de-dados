#include <stdio.h>

int main() {

int numero;
int *ponteiro;

numero = 15;
ponteiro = &numero;

printf("\nConteudo de numero é %d\n", numero); //mostra o numero 15
printf("Localizacao de numero é %p\n", &numero); //mostra o endereço que foi armazenado o 15

printf("\nConteudo de ponteiro é %d\n", *ponteiro); //mostra o conteudo armazenado pelo ponteiro, que é 15
printf("Localizacao de ponteiro é %p\n", ponteiro); //mostra o endereço de 15, armazenado pelo ponteiro

printf("\nO ponteiro esta no endereço %p\n", &ponteiro); //mostra o endereço que esta o ponteiro

printf("\n==================================================================\n");

*ponteiro = 20; // *ponteiro e capaz de mudar o conteudo do numero para 20 logo apos declaracao do numero

printf("\nConteudo de numero é %d\n", numero); 
printf("Localizacao de numero é %p\n", &numero); 

printf("\nConteudo de ponteiro é %d\n", *ponteiro); 
printf("Localizacao de ponteiro é %p\n", ponteiro); 

printf("\nO ponteiro esta no endereço %p", &ponteiro); 



return 0;

}