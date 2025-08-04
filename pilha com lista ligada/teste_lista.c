#include "lista.h"

int main(){
    t_lista lista;
    int a;

    constroi_lista(&lista);
    mostra_lista(&lista);
    if(insere_topo(3, &lista))
    {
        printf("Empilhado!\n");
    }
    insere_topo(22, &lista);
    mostra_lista(&lista);
    if(remove_topo(&lista, &a))
    {
        printf("Popado!\n");
    }
    mostra_lista(&lista);
    if(remove_topo(&lista, &a))
    {
        printf("Popado!\n");
    }
    for(int i=1;i<=5;insere_topo(i++,&lista));
    mostra_lista(&lista);
    remove_topo(&lista, &a);
    mostra_lista(&lista);

    return 0;
}