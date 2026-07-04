.PHONY: all assemble test clean

ARG ?= 42

CC := gcc
CFLAGS := -I.
SRCS := main.c

all: assemble
	gcc -o 9cc main.s

assemble: $(SRCS)
	mkdir -p generated
	$(CC) $(CFLAGS) -o generated/compiler $(SRCS)
	./generated/compiler $(ARG) > main.s

test: assemble
	./test/test.sh

clean:
	rm -rf generated main.s 9cc
