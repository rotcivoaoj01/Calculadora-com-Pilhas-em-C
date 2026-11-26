// LARA BATISTA GODOY
// JOAO VICTOR SOUZA SANTOS
#include <stdio.h>
#include <stdlib.h>
#include "pilha.h"

int main() {
    PilhasReais pilhaReais;
    PilhasOperadores pilhaOp;

    InicializarReais(&pilhaReais);
    InicializarOperadores(&pilhaOp);

    int opcao;
    do {
        printf("\n=== CALCULADORA COM PILHAS ===\n");
        printf("1 - Empilhar Real\n");
        printf("2 - Empilhar Operador\n");
        printf("3 - Realizar Calculo\n");
        printf("4 - Imprimir Pilhas\n");
        printf("0 - Sair\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);

        switch (opcao) {
            case 1: {
                float valor;
                printf("Digite um valor real: ");
                scanf("%f", &valor);

                if (PushReal(&pilhaReais, valor) == 1) {
                    printf("Valor %.2f empilhado com sucesso!\n", valor);
                } else {
                    printf("Falha de memoria ao empilhar.\n");
                }
                break;
            }
            case 2: {
                char op;
                printf("Digite o operador (+, -, *, /): ");
                scanf(" %c", &op);

                if (op == '+' || op == '-' || op == '*' || op == '/') {
                    if (PushOperador(&pilhaOp, op) == 1) {
                        printf("Operador %c empilhado com sucesso!\n", op);
                    } else {
                        printf("Falha de memoria ao empilhar operador.\n");
                    }
                } else {
                    printf("Erro: operador invalido! Use apenas +, -, * ou /.\n");
                }
                break;
            }
            case 3: {
                if (TamanhoReais(&pilhaReais) < 2 || VaziaOperadores(&pilhaOp)) {
                    printf("Erro: sao necessarios pelo menos 2 valores reais e 1 operador nas pilhas.\n");
                    break;
                }

                float v1, v2, resultado;
                char op;

                PopOperador(&pilhaOp, &op);
                PopReal(&pilhaReais, &v2); 
                PopReal(&pilhaReais, &v1); 

                if (op == '/' && v2 == 0) {
                    printf("Erro: divisao por zero nao permitida! Valores mantidos nas pilhas.\n");
                    PushReal(&pilhaReais, v1);
                    PushReal(&pilhaReais, v2);
                    PushOperador(&pilhaOp, op);
                    break;
                }

                switch (op) {
                    case '+': resultado = v1 + v2; break;
                    case '-': resultado = v1 - v2; break;
                    case '*': resultado = v1 * v2; break;
                    case '/': resultado = v1 / v2; break;
                }

                if (PushReal(&pilhaReais, resultado) == 1) {
                    printf("Calculo realizado: %.2f %c %.2f = %.2f (resultado empilhado)\n", v1, op, v2, resultado);
                } else {
                    printf("Falha de memoria ao empilhar resultado.\n");
                }
                break;
            }
            case 4: {
                printf("Pilha de Reais: ");
                ImprimirReais(&pilhaReais);
                printf("Pilha de Operadores: ");
                ImprimirOperadores(&pilhaOp);
                break;
            }
            case 0:
                printf("Encerrando a calculadora...\n");
                break;
            default:
                printf("Opcao invalida! Tente novamente.\n");
                break;
        }
    } while (opcao != 0);

    LiberarReais(&pilhaReais);
    LiberarOperadores(&pilhaOp);

    return 0;
}