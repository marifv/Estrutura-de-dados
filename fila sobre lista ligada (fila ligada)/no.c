#include "no.h"

t_no * constroi_no (int info) {
    t_no * novo_no = (t_no *) malloc (sizeof (t_no));
    novo_no->info = info;
    novo_no->prox = NULL;
    return novo_no;
}