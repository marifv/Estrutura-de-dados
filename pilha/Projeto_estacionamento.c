// Feito por: Luis Fellipe Franco Arakaki e Mariana Fernandes Vieira

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_PLACA 7
#define MAX_CARROS 10

typedef struct {
    int manobras;
    char placa[MAX_PLACA];
} t_carro;

typedef struct {
    int topo;
    int capacidade;
    t_carro carros[MAX_CARROS];
} t_estacionamento;

void criar_carro(t_carro *c, char *placa);
void criar_estacionamento(t_estacionamento *p);
int estacionamento_vazio(t_estacionamento *p);
int estacionamento_cheio(t_estacionamento *p);
void estacionar(t_estacionamento *p, t_carro *c);
void retirar_carro(t_estacionamento *p, t_carro *c);
void exibir_estacionamento(t_estacionamento *p);
int carro_ja_estacionado(t_estacionamento *p, char *placa);
void entrada_carro(t_estacionamento *p, char *placa);
void saida_carro(t_estacionamento *p, char *placa);
int checar_possivel_estacionar(t_estacionamento *p, char *placa);
int checar_possivel_sair(t_estacionamento *p, char *placa);
int checar_placa_valida(char *placa);

int main(){
    t_estacionamento estacionamento;
    int acao = 0;
    char placa[MAX_PLACA];

    criar_estacionamento(&estacionamento);

    while(scanf("%d",&acao) != EOF)
    {
        if(acao == 0) 
        {
            scanf("%s", placa);
            entrada_carro(&estacionamento, placa);
        } 
        else if (acao == 1) 
        {
            scanf("%s", placa);
            saida_carro(&estacionamento, placa);
        } 
        else 
        {
            printf("Entrada invalida! Use 0 ou 1\n");
            scanf("%s", placa);
        }
        printf("Estado atual do estacionamento:\n");
        exibir_estacionamento(&estacionamento);    
    }
    return 0; 
}

void criar_carro(t_carro *c, char *placa){
    strcpy(c->placa, placa);
    c->manobras = -1;
}
void criar_estacionamento(t_estacionamento *p){
    p->capacidade = MAX_CARROS;
    p->topo = 0;
    return;
}
void estacionar(t_estacionamento *p, t_carro *c){
    c->manobras++;
    strcpy(p->carros[p->topo].placa, c->placa);
    p->carros[p->topo].manobras = c->manobras;
    p->topo++;
    return;
}
void retirar_carro(t_estacionamento *p, t_carro *c){
    p->topo--;
    strcpy(c->placa,p->carros[p->topo].placa);
    c->manobras = p->carros[p->topo].manobras;
    p->carros[p->topo].manobras = 0;
}
int estacionamento_vazio(t_estacionamento *p){
    if (p->topo == 0) return 1;
    else return 0;
}
int estacionamento_cheio(t_estacionamento *p){
   if (p->topo == p->capacidade) return 1;
   else return 0;
}
void exibir_estacionamento(t_estacionamento *p){
    for(int i = p->topo-1;i>=0;i--) printf("%s/%d manobra(s)\n",p->carros[i].placa,p->carros[i].manobras);
    printf("-----------------------------\n");
}
int carro_ja_estacionado(t_estacionamento *p, char *placa){
    for(int i = 0; i < p->topo; i++) {
        if(strcmp(p->carros[i].placa, placa) == 0) {
            return 1; 
        }
    }
    return 0; 
}
void entrada_carro(t_estacionamento *p, char *placa){
    if(!checar_possivel_estacionar(p, placa)) return;
    else 
    {
        t_carro carro;
        criar_carro(&carro, placa);
        estacionar(p, &carro);
        printf("Ha vaga disponivel para %s e ele foi estacionado.\n", placa);
    }
}
int checar_possivel_estacionar(t_estacionamento *p, char *placa){
    if (!checar_placa_valida(placa)) 
    {
        printf("Placa invalida!\n");
        return 0;
    }
    else if(carro_ja_estacionado(p, placa)) 
    {
        printf("O carro %s ja esta estacionado no estacionamento.\n", placa);
        return 0;
    }
    else if(estacionamento_cheio(p)) 
    {
        printf("O estacionamento esta cheio, nao foi possivel estacionar %s\n", placa);
        return 0;
    } 
    return 1;
}
void saida_carro(t_estacionamento *p, char *placa){
    if(!checar_possivel_sair(p, placa)) return;
    else 
    {
        t_estacionamento rua;
        t_carro carro;
        criar_estacionamento(&rua);
        criar_carro(&carro, placa);
        for(int i = p->topo-1;i>=0;i--)
        {
            if(!strcmp(p->carros[i].placa, placa))
            {
                retirar_carro(p, &carro);
                printf("O carro %s foi retirado do estacionamento e foi manobrado %d vez(es)\n", placa, carro.manobras);
                for(int i = rua.topo-1;i>=0;i--)
                {
                    retirar_carro(&rua, &carro);
                    carro.manobras--;
                    estacionar(p, &carro);
                }
                break;
            }
            retirar_carro(p, &carro);
            estacionar(&rua, &carro);
        }
    }
}
int checar_possivel_sair(t_estacionamento *p, char *placa){
    if (!checar_placa_valida(placa)) 
    {
        printf("Placa invalida!\n");
        return 0;
    } 
    else if(!carro_ja_estacionado(p, placa)) 
    {
        printf("O carro %s nao esta no estacionamento.\n", placa);
        return 0;
    } 
    else if(estacionamento_vazio(p))
    {
        printf("O estacionamento esta vazio, nao e possivel retirar quaisquer carros.\n");
        return 0;
    }
    return 1;
}
int checar_placa_valida(char *placa){
    if (strlen(placa) != 7) return 0;
    return 1;
}