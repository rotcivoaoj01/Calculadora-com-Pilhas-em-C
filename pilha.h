//LARA BATISTA GODOY
//JOAO VICTOR SOUZA SANTOS
#ifndef PILHA
#define PILHA


typedef struct NoReais{
    float R;
    struct NoReais* prox;
}NoReais;


typedef struct NoCaracteres{
    char C;
    struct NoCaracteres* prox;
}NoCaracteres;


typedef struct PilhasReais{
    NoReais *topo;
    int tamanho;
}PilhasReais;

typedef struct PilhasOperadores{
    NoCaracteres *topo;
    int tamanho;
}PilhasOperadores;

void InicializarReais(PilhasReais *p);
int VaziaReais(const PilhasReais *p);
int PushReal(PilhasReais *p, float valor);
int PopReal(PilhasReais *p, float *valor);
int TopoReal(const PilhasReais *p, float *valor);
void LiberarReais(PilhasReais *p);
void ImprimirReais(PilhasReais *p);
int TamanhoReais(const PilhasReais *p);


void InicializaOperadores(PilhasOperadores *p);
int VaziaOperadores(const PilhasOperadores *p);
int PushOperador(PilhasOperadores *p, char valor);
int PopOperador(PilhasOperadores *p, char *valor);
int TopoOperador(const PilhasOperadores *p, char *valor);
void LiberarOperadores(PilhasOperadores *p);
void ImprimirOperadores(PilhasOperadores *p);
int TamanhoOperadores(const PilhasOperadores *p);


#endif