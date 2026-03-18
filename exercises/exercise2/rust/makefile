RS=rustc
RFLAGS=-O

all: triples quadruples selection moments

triples: triples.rs
	$(RS) -o $@ $@.rs $(RFLAGS)

quadruples: quadruples.rs
	$(RS) -o $@ $@.rs $(RFLAGS)

selection: selection.rs
	$(RS) -o $@ $@.rs $(RFLAGS)

moments: moments.rs
	$(RS) -o $@ $@.rs $(RFLAGS)

clean:
	rm triples quadruples selection moments
