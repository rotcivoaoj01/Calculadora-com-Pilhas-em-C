# 🧮 Calculadora com Pilhas

Trabalho da disciplina **Estrutura de Dados e Análise de Algoritmos** — implementação de uma calculadora em linguagem **C** que utiliza **duas pilhas** para realizar operações aritméticas básicas.

## 📋 Descrição

A calculadora utiliza **duas pilhas** para realizar suas operações:

| Pilha | Tipo de dado | Função |
|-------|--------------|--------|
| **Pilha de valores** | `float` (reais) | Armazena os operandos das operações |
| **Pilha de operadores** | `char` | Armazena os operadores (`+`, `-`, `*`, `/`) |

O programa oferece um menu interativo com as seguintes opções:

1. **Empilhar valor** — solicita um valor real ao usuário e o insere no topo da pilha de valores.
2. **Empilhar operador** — solicita um operador, valida se é `+`, `-`, `*` ou `/` e o insere no topo da pilha de operadores.
3. **Realizar cálculo** — desempilha **dois valores** e **um operador**, realiza a operação e empilha o resultado na pilha de valores. Requer pelo menos dois valores na pilha.
4. **Imprimir pilhas** — exibe o conteúdo de ambas as pilhas, em linhas separadas.

---

## ⚙️ Funcionalidades e Tratamento de Erros

- ✅ Validação de operador (apenas `+`, `-`, `*`, `/` são aceitos)
- ✅ Verificação de quantidade mínima de valores (pelo menos 2) para realizar cálculo
- ✅ Tratamento de **divisão por zero**
- ✅  alocação dinâmica via lista encadeada
- ✅ Liberação de toda a memória alocada (`free`)

---

## 🗂️ Estrutura do Projeto

```
📦 calculadora-pilhas
 ┣ 📜 pilha.h      # Definição do TAD (structs e protótipos das funções)
 ┣ 📜 pilha.c      # Implementação das funções da pilha
 ┣ 📜 main.c       # Menu e interação com o usuário
```

### Organização dos módulos

- **`pilha.h`** — Declaração do Tipo Abstrato de Dados (TAD) `Pilha`, incluindo as `structs` e os protótipos das funções. Utiliza *include guards* (`#ifndef` / `#define` / `#endif`).
- **`pilha.c`** — Implementação completa das funções declaradas em `pilha.h`.
- **`main.c`** — Contém apenas o menu e as chamadas às funções da biblioteca, sem lógica interna das pilhas.

---

## 🧠 Conceitos Aplicados

- **Tipo Abstrato de Dados (TAD)**
- **Pilha (LIFO — Last In, First Out)**
- **Alocação dinâmica de memória** (`malloc`, `free`)
- **Modularização em C** (separação interface/implementação)
- **Include guards**
- **Validação de entrada e tratamento de erros**


para funcionar basta dar um `gcc -Wall -Wextra main.c pilha.c -o calculadora` e depois um `./calculadora`
