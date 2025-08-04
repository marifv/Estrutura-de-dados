#include "lista.h"

void constroi_lista(t_lista *lista) {
    lista->topo = NULL;
}

int lista_vazia(t_lista *lista) {
    if(lista->topo==NULL) 
        return 1;
    else 
        return 0;
    }
//é a msm coisa que:
//return lista->topo == NULL;    

int insere_topo(int i, t_lista *lista) {
    t_no * novo = constroi_no(i);
    if(!lista_vazia(lista))
        novo->prox = lista->topo;
    lista->topo = novo;
    return 1;
    }
int remove_topo(t_lista *lista, int *temp) {
    if(lista_vazia(lista)) return 0;
    *temp = lista->topo->info;
    t_no * aux = lista->topo;
    lista->topo = lista->topo->prox;
    free(aux);
    return 1;    
}

void mostra_lista(t_lista * lista) {
    if(lista_vazia(lista))
        printf("lista vazia\n");
    else {
        t_no * runner = lista->topo;
        while(runner != NULL) {
            printf("[%d] -> ", runner->info);
            runner = runner->prox;
        }
    }
}    