#include "abb.h"

int busca_rec(int, t_no *);
void insere_rec (t_no *, t_no *);
void imprime_rec(t_no *);
void inicia_abb (t_abb *abb){
    abb->raiz = NULL;
}
int abb_vazia(t_abb *abb){
    return abb->raiz == NULL;
    //return !abb->raiz;
}
void insere (int i, t_abb *abb){
    t_no * novo = constroi_no(i);
    if(abb_vazia(abb)){
        abb->raiz = novo;
    }else{
        insere_rec(novo, abb->raiz);
    }    
}

void insere_rec (t_no * novo, t_no * atual){
    if(novo->info > atual->info){ // vai para a direita
        if(atual->direita == NULL){
            atual->direita = novo;
        }else{
            insere_rec(novo, atual->direita);
        }    
    }else{ // vai para a esquerda
        if(atual->esquerda == NULL){
            atual->esquerda = novo;
        } else {
            insere_rec(novo, atual->esquerda);
        }
    }
}

void imprime(t_abb *abb){
    if(abb_vazia(abb)){
        printf("arvore vazia");
    } else {
        imprime_rec(abb->raiz);
    }
}

void imprime_rec(t_no * atual){
    if(atual != NULL){
        imprime_rec(atual->esquerda);
        printf("%d ", atual->info);
        imprime_rec(atual->direita);
    }
}
int busca (int x, t_abb *abb){
    //devolver 1(verdadeiro se x estiver na arvore, ou 0 caso o contrario)
    if (abb_vazia(abb)) return 0;
    return busca_rec (x, abb->raiz);
}

int busca_rec(int x, t_no * atual) {
    if (atual == NULL) return 0;
    if (atual->info == x) return 1; // achoouuuu
    if (x > atual->info) return busca_rec(x, atual->direita);
    else return busca_rec(x, atual->esquerda);
}
