#include "queue.h"
#include <stdio.h>

static int wrap(int x) { return (x + QUEUE_CAPACITY) % QUEUE_CAPACITY; }

void queue_init(Queue* q) {
    q->front = 0;
    q->rear = 0;
    q->size = 0;
}

bool queue_is_empty(const Queue* q) { return q->size == 0; }
bool queue_is_full(const Queue* q) { return q->size == QUEUE_CAPACITY; }

bool queue_enqueue(Queue* q, PieceType value) {
    if (queue_is_full(q)) return false;
    q->data[q->rear] = value;
    q->rear = wrap(q->rear + 1);
    q->size++;
    return true;
}

bool queue_enqueue_front(Queue* q, PieceType value) {
    if (queue_is_full(q)) return false;
    q->front = wrap(q->front - 1);
    q->data[q->front] = value;
    q->size++;
    return true;
}

bool queue_dequeue(Queue* q, PieceType* out) {
    if (queue_is_empty(q)) return false;
    if (out) *out = q->data[q->front];
    q->front = wrap(q->front + 1);
    q->size--;
    return true;
}

bool queue_peek(const Queue* q, PieceType* out) {
    if (queue_is_empty(q)) return false;
    if (out) *out = q->data[q->front];
    return true;
}

void queue_print(const Queue* q) {
    printf("Fila (%d/%d): [", q->size, QUEUE_CAPACITY);
    for (int i = 0; i < q->size; ++i) {
        int idx = (q->front + i) % QUEUE_CAPACITY;
        printf("%s", piece_name(q->data[idx]));
        if (i + 1 < q->size) printf(",");
    }
    printf("]\n");
}