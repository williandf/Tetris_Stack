#ifndef QUEUE_H
#define QUEUE_H

#include <stdbool.h>
#include "pieces.h"

#define QUEUE_CAPACITY 12

typedef struct {
    PieceType data[QUEUE_CAPACITY];
    int front;   // índice do primeiro elemento
    int rear;    // índice após o último elemento
    int size;    // quantos elementos na fila
} Queue;

void queue_init(Queue* q);
bool queue_is_empty(const Queue* q);
bool queue_is_full(const Queue* q);
bool queue_enqueue(Queue* q, PieceType value);       // insere no fim
bool queue_enqueue_front(Queue* q, PieceType value); // insere na frente (para recuperação/integração)
bool queue_dequeue(Queue* q, PieceType* out);        // remove da frente
bool queue_peek(const Queue* q, PieceType* out);     // vê a frente sem remover
void queue_print(const Queue* q);

#endif // QUEUE_H