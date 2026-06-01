CC = gcc

CFLAGS = -Iinclude

SRC = $(wildcard src/*.c)

OBJ = $(filter-out build/myls.o build/mycat.o build/mycp.o, $(patsubst src/%.c, build/%.o, $(SRC)))

all: bin/myls bin/mycat bin/mycp

build/%.o: src/%.c
	$(CC) $(CFLAGS) -c $< -o $@

bin/myls: build/myls.o
	$(CC) $^ -o $@

bin/mycat: build/mycat.o $(OBJ)
	$(CC) $^ -o $@

bin/mycp: build/mycp.o $(OBJ)
	$(CC) $^ -o $@

debug: CFLAGS += -g
debug: all

release: CFLAGS += -O2
release: all

install:
	cp bin/* bin/installed/

uninstall:
	rm -f bin/installed/*

package:
	tar -czf linux_tools.tar.gz *

clean:
	rm -f build/*.o
	rm -f bin/myls
	rm -f bin/mycat
	rm -f bin/mycp

.PHONY: all clean install uninstall debug release package
