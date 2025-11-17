#ifndef TETRIS_STACK_H
#define TETRIS_STACK_H

#include <stdbool.h>
#include "queue.h"
#include "stack.h"
#include "pieces.h"

// Integrações fila ↔ pilha
bool reservar_da_fila_para_pilha(Queue* q, Stack* s); // frente da fila -> push pilha
bool recuperar_da_pilha_para_fila(Queue* q, Stack* s); // pop pilha -> frente da fila
bool trocar_topo_pilha_com_frente_fila(Queue* q, Stack* s);
int  despejar_pilha_na_frente_da_fila(Queue* q, Stack* s); // retorna quantos movidos

#endif // TETRIS_STACK_H