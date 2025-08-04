#include "fila.h"

int main(){
    t_fila * fila;
    int *pi = (int *) malloc (sizeof(int));
    fila = constroi_fila(4);
    printf("fila construida\n");
    mostra_fila(fila);

    enfileira(10, fila);
    enfileira(20, fila);
    printf("10 e 20 enfileiradas com sucesso\n");
    mostra_fila(fila);

    if (desenfileira(pi, fila)){
        printf("%d saiu da fila\n", *pi);
    }
    else{
        printf("falha no desenfileiramento, fila vazia\n");
    }

    mostra_fila(fila);
    enfileira(30, fila);
    enfileira(40, fila);
    printf("30 e 40 enfileirados\n");
    mostra_fila(fila);

    return 0;
}