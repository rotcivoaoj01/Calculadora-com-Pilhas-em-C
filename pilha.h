//LARA BATISTA GODOY
//JOAO VICTOR SOUZA SANTOS
#ifndef PILHA
#define PILHA

// Aqui temos os NOs basico para as pilhas
typedef struct NoReais{
    float R;
    struct NoReais* prox;
}NoReais;


typedef struct NoCaracteres{
    char C;
    struct NoCaracteres* prox;
}NoCaracteres;

/*Aqui nos temos a estrutura das pilhas, tendo o topo que guarda o endereço do topo 
assim podemos inserir/remover e temos o tamanho e seria para criar e gerenciar 2 pilhas
separadamente.
*/
typedef struct PilhasReais{
    NoReais *topo;
    int tamanho;
}PilhasReais;

typedef struct PilhasOperadores{
    NoCaracteres *topo;
    int tamanho;
}PilhasOperadores;


/* Protótipos (interface pública) das funções do TAD: declara as assinaturas 
para que main.c e pilha.c saibam o que cada função recebe e retorna.*/

void InicializarReais(PilhasReais *p);
int VaziaReais(const PilhasReais *p);
int TamanhoReais(const PilhasReais *p);
int PushReal(PilhasReais *p, float valor);
int PopReal(PilhasReais *p, float *valor);
int TopoReal(const PilhasReais *p, float *valor);
void ImprimirReais(PilhasReais *p);
void LiberarReais(PilhasReais *p);



void InicializarOperadores(PilhasOperadores *p);
int VaziaOperadores(const PilhasOperadores *p);
int TamanhoOperadores(const PilhasOperadores *p);
int PushOperador(PilhasOperadores *p, char valor);
int PopOperador(PilhasOperadores *p, char *valor);
int TopoOperador(const PilhasOperadores *p, char *valor);
void ImprimirOperadores(PilhasOperadores *p);
void LiberarOperadores(PilhasOperadores *p);


#endif
