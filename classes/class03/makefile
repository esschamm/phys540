RS=rustc
RFLAGS=-O
CC=clang++
CFLAGS=-O

all: twoscompl twiddling pascal smooth

twoscompl: twoscompl.rs
	$(RS) -o $@ $@.rs $(RFLAGS)

twiddling: twiddling.rs
	$(RS) -o $@ $@.rs $(RFLAGS)

pascal: pascal.cpp
	$(CC) -o $@ $@.cpp $(CFLAGS)

smooth: smooth.cpp
	$(CC) -o $@ $@.cpp $(CFLAGS)

clean:
	rm twoscompl twiddling pascal smooth


