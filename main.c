// LARA BATISTA GODOY
// JOAO VICTOR SOUZA SANTOS
#include <stdio.h>
#include <stdlib.h>
#include "pilha.h"  // Biblioteca própria com a implementação das pilhas (reais e operadores)

int main() {
    // Duas pilhas independentes: uma guarda os números (float) e outra os operadores (char)
    PilhasReais pilhaReais;
    PilhasOperadores pilhaOp;

    // Prepara as pilhas para uso (topo = NULL, tamanho = 0, etc.)
    InicializarReais(&pilhaReais);
    InicializarOperadores(&pilhaOp);

    int opcao;

    // Laço principal: o menu se repete até o usuário digitar 0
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

            // ---------- OPÇÃO 1: EMPILHAR UM NÚMERO REAL ----------
            case 1: {
                float valor;
                printf("Digite um valor real: ");
                scanf("%f", &valor);

                // PushReal retorna 1 se deu certo e 0 se faltou memória (malloc falhou)
                if (PushReal(&pilhaReais, valor) == 1) {
                    printf("Valor %.2f empilhado com sucesso!\n", valor);
                } else {
                    printf("Falha de memoria ao empilhar.\n");
                }
                break;
            }

            // ---------- OPÇÃO 2: EMPILHAR UM OPERADOR ----------
            case 2: {
                char op;
                printf("Digite o operador (+, -, *, /): ");
                scanf(" %c", &op);  // O espaço antes do %c ignora o '\n' que sobrou no buffer

                // Validação: só aceita os 4 operadores permitidos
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

            // ---------- OPÇÃO 3: REALIZAR O CÁLCULO ----------
            case 3: {
                // Pré-condição: precisa de 2 operandos e 1 operador para calcular
                if (TamanhoReais(&pilhaReais) < 2 || VaziaOperadores(&pilhaOp)) {
                    printf("Erro: sao necessarios pelo menos 2 valores reais e 1 operador nas pilhas.\n");
                    break;
                }

                float v1, v2, resultado;
                char op;

                // Desempilha o operador e os dois operandos.
                // Pela natureza da pilha (LIFO), o primeiro a sair é o último que entrou:
                // v2 sai primeiro (segundo operando) e v1 depois (primeiro operando).
                PopOperador(&pilhaOp, &op);
                PopReal(&pilhaReais, &v2);
                PopReal(&pilhaReais, &v1);

                // Tratamento de divisão por zero: se ocorrer, DEVOLVE os valores às pilhas
                // na ordem original (v1, v2, op) para o usuário não perder os dados
                if (op == '/' && v2 == 0) {
                    printf("Erro: divisao por zero nao permitida! Valores mantidos nas pilhas.\n");
                    PushReal(&pilhaReais, v1);
                    PushReal(&pilhaReais, v2);
                    PushOperador(&pilhaOp, op);
                    break;
                }

                // Executa a operação correspondente ao operador desempilhado
                switch (op) {
                    case '+': resultado = v1 + v2; break;
                    case '-': resultado = v1 - v2; break;
                    case '*': resultado = v1 * v2; break;
                    case '/': resultado = v1 / v2; break;
                }

                // O resultado volta para a pilha de reais, permitindo encadear cálculos
                if (PushReal(&pilhaReais, resultado) == 1) {
                    printf("Calculo realizado: %.2f %c %.2f = %.2f (resultado empilhado)\n", v1, op, v2, resultado);
                } else {
                    printf("Falha de memoria ao empilhar resultado.\n");
                }
                break;
            }

            // ---------- OPÇÃO 4: MOSTRAR O CONTEÚDO DAS PILHAS ----------
            case 4: {
                printf("Pilha de Reais: ");
                ImprimirReais(&pilhaReais);
                printf("Pilha de Operadores: ");
                ImprimirOperadores(&pilhaOp);
                break;
            }

            // ---------- OPÇÃO 0: SAIR ----------
            case 0:
                printf("Encerrando a calculadora...\n");
                break;

            // Qualquer outro número digitado no menu
            default:
                printf("Opcao invalida! Tente novamente.\n");
                break;
        }
    } while (opcao != 0);

    // Libera a memória alocada dinamicamente (nós das pilhas) antes de encerrar,
    // evitando vazamento de memória (memory leak)
    LiberarReais(&pilhaReais);
    LiberarOperadores(&pilhaOp);

    return 0;
}
