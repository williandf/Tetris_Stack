#ifndef STACK_H
#define STACK_H

#include <stdbool.h>
#include "pieces.h"

#define STACK_CAPACITY 6

typedef struct {
    PieceType data[STACK_CAPACITY];
    int top; // índice do próximo slot livre (também == tamanho)
} Stack;

void stack_init(Stack* s);
bool stack_is_empty(const Stack* s);
bool stack_is_full(const Stack* s);
bool stack_push(Stack* s, PieceType value);
bool stack_pop(Stack* s, PieceType* out);
bool stack_peek(const Stack* s, PieceType* out);
void stack_print(const Stack* s);

#endif // STACK_H