#include <stdio.h>
#include "no.h"

int main(){
    t_no no1;
    t_no * p_no;

    no1.info = 3;
    no1.prox = NULL;
    //printf("p_no = %p", p_no);

    //p_no->info = 5;
    //printf("\nfoi (nao e pra ir (dependendo vai pq precisa ter espaço))");
    p_no = constroi_no(5);
    printf("conteudo do no apontado por p_no: %d", p_no->info);
    no1.prox = p_no;
    p_no = &no1;
    p_no->info = 12;
    return 0;
}