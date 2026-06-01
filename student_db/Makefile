CC = gcc

CFLAGS = -Iinclude

SRC = $(wildcard src/*.c)
OBJ = $(patsubst src/%.c, build/%.o, $(SRC))

ADD_OBJ = build/add_main.o
SEARCH_OBJ = build/search_main.o
DISPLAY_OBJ = build/display_main.o

all: bin/add_student bin/search_student bin/display_student

build/%.o: src/%.c
	$(CC) $(CFLAGS) -c $< -o $@

build/add_main.o: apps/add_main.c
	$(CC) $(CFLAGS) -c $< -o $@

build/search_main.o: apps/search_main.c
	$(CC) $(CFLAGS) -c $< -o $@

build/display_main.o: apps/display_main.c
	$(CC) $(CFLAGS) -c $< -o $@

bin/add_student: $(OBJ) $(ADD_OBJ)
	$(CC) $^ -o $@

bin/search_student: $(OBJ) $(SEARCH_OBJ)
	$(CC) $^ -o $@

bin/display_student: $(OBJ) $(DISPLAY_OBJ)
	$(CC) $^ -o $@

run:
	./bin/display_student

clean:
	rm -f build/*.o
	rm -f bin/*

.PHONY: all clean run
