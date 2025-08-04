#include <time.h>
#include "fila.h"

int main(){
    int a;
    t_fila *fila = constroi_fila();
    srand(time(0));

    do{
        if(rand() % 2 == 0){
            enfileira(rand() % 10, fila);
        }
        else{
            desenfileira(&a, fila);  
        }
        mostra_fila(fila);
    } while (!fila_vazia(fila));

    return 0;
}