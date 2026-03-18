CC=g++
CFLAGS=-O2 -ansi -pedantic -Wall -lm -std=c++20

RS=rustc
RSFLAGS=-O

EXE=pairs corners pi integrate rng pi-alt pi-mp

all: $(EXE)

pairs: pairs.cpp mtrand.hpp

corners: corners.cpp mtrand.hpp

pi: pi.cpp mtrand.hpp

integrate: integrate.cpp mtrand.hpp

rng: rng.rs
	
pi-alt: pi.rs

pi-mp: pi-mp.rs
			
.cpp:
	$(CC) -o $@ $@.cpp $(CFLAGS)
	
.rs:
	$(RS) -o $@ $@.rs $(RSFLAGS)	

clean:
	rm $(EXE)
