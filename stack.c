#include "stack.h"
#include <stdio.h>

void stack_init(Stack* s) { s->top = 0; }
bool stack_is_empty(const Stack* s) { return s->top == 0; }
bool stack_is_full(const Stack* s) { return s->top == STACK_CAPACITY; }

bool stack_push(Stack* s, PieceType value) {
    if (stack_is_full(s)) return false;
    s->data[s->top++] = value;
    return true;
}

bool stack_pop(Stack* s, PieceType* out) {
    if (stack_is_empty(s)) return false;
    if (out) *out = s->data[s->top - 1];
    s->top--;
    return true;
}

bool stack_peek(const Stack* s, PieceType* out) {
    if (stack_is_empty(s)) return false;
    if (out) *out = s->data[s->top - 1];
    return true;
}

void stack_print(const Stack* s) {
    printf("Pilha (%d/%d): [", s->top, STACK_CAPACITY);
    for (int i = s->top - 1; i >= 0; --i) {
        printf("%s", piece_name(s->data[i]));
        if (i > 0) printf(",");
    }
    printf("] (topo à esquerda)\n");
}