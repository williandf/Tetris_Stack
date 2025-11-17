#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "queue.h"
#include "stack.h"
#include "tetris_stack.h"
#include "pieces.h"

static void print_menu(void) {
    printf("\n=== Tetris Stack – Fila & Pilha ===\n");
    printf("1) Enfileirar peça (I,O,T,S,Z,J,L)\n");
    printf("2) Ver próxima peça (frente da fila)\n");
    printf("3) Jogar peça (remover da fila)\n");
    printf("4) Reservar peça atual (fila -> pilha)\n");
    printf("5) Recuperar peça reservada (pilha -> frente da fila)\n");
    printf("6) Trocar topo da pilha com frente da fila\n");
    printf("7) Despejar pilha para frente da fila\n");
    printf("8) Exibir fila e pilha\n");
    printf("9) Sair\n");
    printf("Escolha: ");
}

int main(void) {
    Queue fila;
    Stack pilha;
    queue_init(&fila);
    stack_init(&pilha);

    int opcao;
    for (;;) {
        print_menu();
        if (scanf("%d", &opcao) != 1) {
            puts("Entrada inválida.");
            return 0;
        }
        if (opcao == 9) break;

        if (opcao == 1) {
            printf("Digite a letra da peça (I,O,T,S,Z,J,L): ");
            char c;
            scanf(" %c", &c);
            PieceType p = char_to_piece(c);
            if (p == PIECE_INVALID) {
                printf("Peça inválida.\n");
            } else if (!queue_enqueue(&fila, p)) {
                printf("Fila cheia! Não foi possível inserir.\n");
            } else {
                printf("Inserido: %s.\n", piece_name(p));
            }
        } else if (opcao == 2) {
            PieceType p;
            if (queue_peek(&fila, &p)) {
                printf("Próxima peça (frente): %s.\n", piece_name(p));
            } else {
                printf("Fila vazia.\n");
            }
        } else if (opcao == 3) {
            PieceType p;
            if (queue_dequeue(&fila, &p)) {
                printf("Jogou a peça: %s.\n", piece_name(p));
            } else {
                printf("Fila vazia. Nada para jogar.\n");
            }
        } else if (opcao == 4) {
            reservar_da_fila_para_pilha(&fila, &pilha);
        } else if (opcao == 5) {
            recuperar_da_pilha_para_fila(&fila, &pilha);
        } else if (opcao == 6) {
            trocar_topo_pilha_com_frente_fila(&fila, &pilha);
        } else if (opcao == 7) {
            despejar_pilha_na_frente_da_fila(&fila, &pilha);
        } else if (opcao == 8) {
            queue_print(&fila);
            stack_print(&pilha);
        } else {
            printf("Opção inválida.\n");
        }
    }

    puts("Encerrando. Obrigado!");
    return 0;
}