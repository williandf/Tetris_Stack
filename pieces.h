#ifndef PIECES_H
#define PIECES_H

#include <stdio.h>
#include <ctype.h>

typedef enum {
    PIECE_I = 0,
    PIECE_O,
    PIECE_T,
    PIECE_S,
    PIECE_Z,
    PIECE_J,
    PIECE_L,
    PIECE_INVALID
} PieceType;

static inline const char* piece_name(PieceType p) {
    switch (p) {
        case PIECE_I: return "I";
        case PIECE_O: return "O";
        case PIECE_T: return "T";
        case PIECE_S: return "S";
        case PIECE_Z: return "Z";
        case PIECE_J: return "J";
        case PIECE_L: return "L";
        default: return "?";
    }
}

static inline PieceType char_to_piece(int c) {
    c = toupper(c);
    switch (c) {
        case 'I': return PIECE_I;
        case 'O': return PIECE_O;
        case 'T': return PIECE_T;
        case 'S': return PIECE_S;
        case 'Z': return PIECE_Z;
        case 'J': return PIECE_J;
        case 'L': return PIECE_L;
        default: return PIECE_INVALID;
    }
}

#endif // PIECES_H