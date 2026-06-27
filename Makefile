.PHONY: all assemble clean

ARG ?= 42

all: assemble
	gcc -o 9cc main.s

assemble: main.c
	mkdir -p generated
	gcc -o generated/compiler main.c
	./generated/compiler $(ARG) > main.s

clean:
	rm -rf generated main.s 9cc
