CC=clang++
CFLAGS=-O

all: ints bits beads

ints: ints.cpp
	$(CC) -o $@ $@.cpp $(CFLAGS)

bits: bits.cpp
	$(CC) -o $@ $@.cpp $(CFLAGS)

beads: beads.cpp
	$(CC) -o $@ $@.cpp $(CFLAGS)

clean:
	rm ints bits beads
