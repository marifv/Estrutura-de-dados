#include "no.h"
#include <stdio.h>

typedef struct {
    t_no * topo;
} t_lista;

void constroi_lista(t_lista *);
int lista_vazia(t_lista *);
int insere_topo(int, t_lista *);
int remove_topo(t_lista *, int *);
void mostra_lista(t_lista *);
