.PHONY: all assemble test clean

ARG ?= 42

all: assemble
	gcc -o 9cc main.s

assemble: main.c
	mkdir -p generated
	gcc -o generated/compiler main.c
	./generated/compiler $(ARG) > main.s

test: assemble
	./test/test.sh

clean:
	rm -rf generated main.s 9cc
