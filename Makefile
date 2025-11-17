CC=gcc
CFLAGS=-std=c11 -Wall -Wextra -O2
OBJ=src/main.o src/queue.o src/stack.o src/tetris_stack.o

tetris_stack: $(OBJ)
	$(CC) $(CFLAGS) -o $@ $(OBJ)

src/main.o: src/main.c src/queue.h src/stack.h src/tetris_stack.h src/pieces.h
src/queue.o: src/queue.c src/queue.h src/pieces.h
src/stack.o: src/stack.c src/stack.h src/pieces.h
src/tetris_stack.o: src/tetris_stack.c src/tetris_stack.h src/queue.h src/stack.h src/pieces.h

clean:
	rm -f $(OBJ) tetris_stack