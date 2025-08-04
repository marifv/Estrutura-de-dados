#include "lista.h"

void constroi_lista(t_lista *lista) {
    lista->primeiro = lista->ultimo = NULL;
}

int lista_vazia(t_lista *lista) {
    if(lista->primeiro==NULL) 
        return 1;
    else 
        return 0;
    }
//é a msm coisa que:
//return lista->primeiro == NULL;    

void insere_inicio(int i, t_lista *lista) {
    t_no * novo = constroi_no(i);
    if(lista_vazia(lista))
        lista->ultimo = novo;
    else
        novo->prox = lista->primeiro;
    lista->primeiro = novo;
}
int remove_inicio(t_lista *lista) {
    if(lista_vazia(lista)) return -1;
    int temp = lista->primeiro->info;
    t_no * aux = lista->primeiro;
    lista->primeiro = lista->primeiro->prox;
    if(lista->primeiro == NULL) // esvaziou a lista
        lista->ultimo == NULL;
    free(aux);
    return temp;    
}

void mostra_lista(t_lista * lista) {
    if(lista_vazia(lista))
        printf("lista vazia\n");
    else {
        t_no * runner = lista->primeiro;
        while(runner != NULL) {
            printf("[%d] -> ", runner->info);
            runner = runner->prox;
        }
    }
}    
void insere_fim(int i, t_lista *lista){
    t_no * novo = constroi_no (i);
    if(lista_vazia(lista))
        lista->primeiro = novo;
    else    
        lista->ultimo->prox = novo;
    lista->ultimo = novo;
}

int remove_fim(t_lista *lista){
    //cenario 1: lista vazia
    if(lista_vazia(lista)) return -1;
    int temp;
    //cenario 2: lista tem um elemento so 
    if(lista->primeiro == lista->ultimo) {
        temp = lista->primeiro->info;
        free(lista->primeiro);
        lista->primeiro = lista->ultimo = NULL;
    }
    //cenario 3: lista tem mais que um
    else{
        t_no * runner = lista->primeiro;
        while(runner->prox != lista->ultimo)
            runner = runner->prox;
        temp = lista->ultimo->info;
        free(lista->ultimo);
        runner->prox = NULL; 
        lista->ultimo = runner;    
    }
    return temp;
}