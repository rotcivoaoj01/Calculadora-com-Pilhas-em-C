//LARA BATISTA GODOY
//JOAO VICTOR SOUZA SANTOS
#include <stdio.h>
#include <stdlib.h>
#include "pilha.h"

// Inicializa a pilha de reais como vazia (topo nulo e tamanho zero).
void InicializarReais(PilhasReais *p){
    if (p == NULL){
        return;
    }else{
    p->topo = NULL;
        p->tamanho = 0;
    }
}

// Inicializa a pilha de operadores como vazia (topo nulo e tamanho zero).
void InicializarOperadores(PilhasOperadores *p){
    if (p == NULL){
        return;
    }else{
    p->topo = NULL;
        p->tamanho = 0;
    }
}

// Verifica se a pilha de operadores é inválida ou está vazia (retorna 1 se vazia, 0 caso contrário).
int VaziaReais(const PilhasReais *p){
    if(p == NULL || p->topo == NULL){
        return 1;
    }
    return 0;
}

// Verifica se a pilha de operadores é inválida ou está vazia (retorna 1 se vazia, 0 caso contrário).
int VaziaOperadores(const PilhasOperadores *p){
    if(p == NULL || p->topo == NULL){
        return 1;
    }
    return 0;
}

// Retorna a quantidade atual de elementos armazenados na pilha de reais.
int TamanhoReais(const PilhasReais *p){
    if(p == NULL){
        return 0;
    }else{
        return p->tamanho;
    }
}

// Retorna a quantidade atual de elementos armazenados na pilha de operadores.
int TamanhoOperadores(const PilhasOperadores *p){
    if(p == NULL){
        return 0;
    }else{
        return p->tamanho;
    }
}

// Aloca um novo nó e empilha um valor real no topo (retorna 1 em sucesso, 0 em falha).
int PushReal(PilhasReais *p, float valor){
    if(p == NULL){
        return 0;
    }else{
        NoReais *novo = malloc(sizeof(NoReais));

        if(novo == NULL){
            return 0;
        }
        novo->R = valor;
        novo->prox = p->topo;
        p->topo = novo;
        p->tamanho++;
    }
    return 1;
}

// Aloca um novo nó e empilha um operador no topo (retorna 1 em sucesso, 0 em falha).
int PushOperador(PilhasOperadores *p, char valor){
    if(p == NULL){
        return 0;
    }else{
        NoCaracteres *novo = malloc(sizeof(NoCaracteres));

        if(novo == NULL){
            return 0;
        }
        novo->C = valor;
        novo->prox = p->topo;
        p->topo = novo;
        p->tamanho++;
    }
    return 1;
}

// Remove o elemento do topo da pilha de reais, salva em *valor e libera a memória (retorna 1 ou 0).
int PopReal(PilhasReais *p, float *valor){
    if (p == NULL || p->topo == NULL){
        return 0;
    }else{
        NoReais *remover = p->topo;

        if(valor == NULL){
            return 0;
        }
        *valor = remover->R;
            p->topo = remover->prox;
            free(remover);
            p->tamanho--;
    }
    return 1;
}

// Remove o elemento do topo da pilha de operadores, salva em *valor e libera a memória (retorna 1 ou 0).
int PopOperador(PilhasOperadores *p, char *valor){
    if (p == NULL ||  p->topo == NULL){
        return 0;
    }else{
        NoCaracteres *remover = p->topo;

        if(valor == NULL){
            return 0;
        }
        *valor = remover->C;
            p->topo = remover->prox;
            free(remover);
            p->tamanho--;
    }
    return 1;

}


// Consulta o valor real no topo sem removê-lo da pilha (retorna 1 em sucesso, 0 se vazia).
int TopoReal(const PilhasReais *p, float *valor){
     if (p == NULL || p->topo == NULL){
        return 0;
     }else {

        if (valor == NULL){
            return 0;
        }
        *valor = p->topo->R;
     }
     return 1;
}


// Consulta o operador no topo sem removê-lo da pilha (retorna 1 em sucesso, 0 se vazia).
int TopoOperador(const PilhasOperadores *p, char *valor){
     if (p == NULL || p->topo == NULL){
        return 0;
     }else {

        if (valor == NULL){
            return 0;
        }
        *valor = p->topo->C;
     }
     return 1;
}


// Percorre e imprime todos os valores da pilha de reais do topo até a base.
void ImprimirReais(PilhasReais *p){
    if (p == NULL || p->topo == NULL){
        printf("Vazia\n");
        return;
    }else{
        NoReais *atual = p->topo;

        while(atual != NULL){
            printf("%.2f ", atual->R);
            atual = atual->prox;
        }
        printf("\n");
    }
}


// Percorre e imprime todos os caracteres da pilha de operadores do topo até a base.
void ImprimirOperadores(PilhasOperadores *p){
    if (p == NULL || p->topo == NULL){
        printf("Vazia\n");
        return;
    }else{
        NoCaracteres *atual = p->topo;

        while(atual != NULL){
            printf("%c ", atual->C);
            atual = atual->prox;
        }
        printf("\n");
    }
}


// Percorre toda a pilha de reais liberando a memória alocada de cada nó com free.
void LiberarReais(PilhasReais *p){
    if (p == NULL){
        return;
    }else{
        NoReais *aux;
        while(p->topo != NULL){
            aux = p->topo;
            p->topo = p->topo->prox;
            free(aux);
        }
        p->tamanho = 0;
    }
}


// Percorre toda a pilha de operadores liberando a memória alocada de cada nó com free.
void LiberarOperadores(PilhasOperadores *p){
    if (p == NULL){
        return;
    }else{
        NoCaracteres *aux;
        while(p->topo != NULL){
            aux = p->topo;
            p->topo = p->topo->prox;
            free(aux);
        }
        p->tamanho = 0;
    }
}




