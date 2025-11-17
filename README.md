# Tetris Stack – Tema 3 (C)

Sistema didático para **fila (queue)** e **pilha (stack)** integrado ao cenário do jogo *Tetris Stack*.

## Objetivos atendidos
- Fila **circular estática** para peças futuras (inserção, remoção, visualização).
- Pilha **estática** para reserva de peças (push, pop, topo, exibição).
- **Integração** fila ↔ pilha: reservar, recuperar, trocar topo/frente e despejar pilha na fila.

## Estrutura do projeto
```
tetris_stack_tema3/
├─ src/
│  ├─ main.c
│  ├─ queue.c / queue.h        # Fila circular de peças
│  ├─ stack.c / stack.h        # Pilha de peças reservadas
│  ├─ pieces.h                 # Tipos e utilidades das peças
│  └─ tetris_stack.c/.h        # Operações de integração fila↔pilha
├─ Makefile
└─ README.md
```

## Compilação
Requisitos: `gcc` e `make`.

```bash
cd tetris_stack_tema3
make
```

Gera o executável `tetris_stack`.

## Execução
```bash
./tetris_stack
```

## Menu (simulação textual)
1. **Enfileirar peça** (I,O,T,S,Z,J,L)  
2. **Ver próxima peça** (peek fila)  
3. **Jogar peça** (dequeue da fila)  
4. **Reservar peça atual** (frente da fila → push na pilha)  
5. **Recuperar peça reservada** (pop da pilha → frente da fila)  
6. **Trocar topo da pilha com frente da fila**  
7. **Despejar pilha para frente da fila** (mantém LIFO)  
8. **Exibir estruturas** (fila e pilha)  
9. **Sair**

> Observação: a fila é **circular**; se estiver cheia, operações que inserem irão falhar. A pilha tem capacidade fixa.

## Teste rápido (exemplo)
- Opção 1, digite `I` depois `O` depois `T` → fila: `[I,O,T]`
- Opção 4 (reservar) → pilha: `[I]`, fila: `[O,T]`
- Opção 5 (recuperar) → fila: `[I,O,T]`
- Opção 6 (trocar) com topo `I` e frente `I` → sem efeito perceptível
- Opção 7 (despejar pilha) quando pilha tiver algo → itens da pilha viram a frente da fila.

## Critérios didáticos
- **Modularização**: headers e fontes separados.
- **Memória estática**: sem alocação dinâmica.
- **Tratamento de erro**: mensagens para fila cheia/vazia e pilha cheia/vazia.
- **Funções puras** para operações centrais e camada de UI isolada em `main.c`.

## Licença
Uso educacional.