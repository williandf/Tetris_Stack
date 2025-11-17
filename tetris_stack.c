#include "tetris_stack.h"
#include <stdio.h>

bool reservar_da_fila_para_pilha(Queue* q, Stack* s) {
    PieceType p;
    if (!queue_peek(q, &p)) { 
        printf("Erro: Fila vazia. Nada para reservar.\n");
        return false;
    }
    if (stack_is_full(s)) {
        printf("Erro: Pilha cheia. Não é possível reservar.\n");
        return false;
    }
    // remove da fila e empilha
    queue_dequeue(q, &p);
    stack_push(s, p);
    printf("Reservado: %s.\n", piece_name(p));
    return true;
}

bool recuperar_da_pilha_para_fila(Queue* q, Stack* s) {
    PieceType p;
    if (!stack_pop(s, &p)) {
        printf("Erro: Pilha vazia. Nada para recuperar.\n");
        return false;
    }
    if (!queue_enqueue_front(q, p)) {
        // desfaz se fila cheia
        stack_push(s, p);
        printf("Erro: Fila cheia. Não é possível recuperar agora.\n");
        return false;
    }
    printf("Recuperado para frente da fila: %s.\n", piece_name(p));
    return true;
}

bool trocar_topo_pilha_com_frente_fila(Queue* q, Stack* s) {
    PieceType topo, frente;
    if (!stack_peek(s, &topo)) {
        printf("Erro: Pilha vazia. Nada para trocar.\n");
        return false;
    }
    if (!queue_peek(q, &frente)) {
        printf("Erro: Fila vazia. Nada para trocar.\n");
        return false;
    }
    // efetua troca: pop + dequeue e insere de volta invertido
    stack_pop(s, &topo);
    queue_dequeue(q, &frente);

    // inserir topo na frente da fila e frente no topo da pilha
    if (!queue_enqueue_front(q, topo)) {
        // rollback simples
        queue_enqueue_front(q, frente);
        stack_push(s, topo);
        printf("Erro: Fila cheia ao trocar; operação desfeita.\n");
        return false;
    }
    if (!stack_push(s, frente)) {
        // rollback simples
        PieceType lixo;
        queue_dequeue(q, &lixo);
        queue_enqueue_front(q, frente);
        stack_push(s, topo);
        printf("Erro: Pilha cheia ao trocar; operação desfeita.\n");
        return false;
    }
    printf("Trocados: topo %s ↔ frente %s.\n", piece_name(topo), piece_name(frente));
    return true;
}

int despejar_pilha_na_frente_da_fila(Queue* q, Stack* s) {
    int movidos = 0;
    while (!stack_is_empty(s)) {
        PieceType p;
        stack_pop(s, &p);
        if (!queue_enqueue_front(q, p)) {
            // não cabe mais; devolve o item ao topo e interrompe
            stack_push(s, p);
            break;
        }
        movidos++;
    }
    if (movidos == 0) {
        printf("Nada movido (pilha vazia ou fila cheia).\n");
    } else {
        printf("Despejados %d da pilha para a frente da fila.\n", movidos);
    }
    return movidos;
}