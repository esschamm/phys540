CC=g++
CFLAGS=-O -ansi -pedantic -Wall -std=c++17

all: matrices linalg

matrices: matrices.cpp
	$(CC) -o $@ $@.cpp $(CFLAGS)
	
linalg: linalg.cpp matrix.hpp matrix-upper-tri.hpp
		$(CC) -o $@ $@.cpp $(CFLAGS)	

clean:
	rm matrices linalg
