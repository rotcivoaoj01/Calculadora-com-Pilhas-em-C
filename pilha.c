//LARA BATISTA GODOY
//JOAO VICTOR SOUZA SANTOS
#include <stdio.h>
#include <stdlib.h>
#include "pilha.h"


void InicializarReais(PilhasReais *p){
    if (p == NULL){
        return;
    }else{
    p->topo = NULL;
        p->tamanho = 0;
    }
}

int VaziaReais(const PilhasReais *p){
    if(p == NULL || p->topo == NULL){
        return 1;
    }
    return 0;
}

int TamanhoReais(const PilhasReais *p){
    if(p == NULL){
        return 0;
    }else{
        return p->tamanho;
    }
}

void InicializarOperadores(PilhasOperadores *p){
    if (p == NULL){
        return;
    }else{
    p->topo = NULL;
        p->tamanho = 0;
    }
}

int VaziaOperadores(const PilhasOperadores *p){
    if(p == NULL || p->topo == NULL){
        return 1;
    }
    return 0;
}

int TamanhoOperadores(const PilhasOperadores *p){
    if(p == NULL){
        return 0;
    }else{
        return p->tamanho;
    }
}
