CC=g++
EXE=triples selection moments
CFLAGS=-O2 -ansi -pedantic -Wall -lm

all: $(EXE)

triples: triples.cpp

selection: selection.cpp

moments: moments.cpp

.cpp:
	$(CC) -o $@ $@.cpp $(CFLAGS)

.PHONY: clean

clean:
	rm $(EXE)
