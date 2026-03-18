RS=rustc
RSFLAGS=-O

all: hello maxint binomial

hello: hello.rs
	rustc -o $@ $@.rs $(RSFLAGS)

maxint: maxint.rs

	rustc -o $@ $@.rs $(RSFLAGS)

binomial: binomial.rs
	rustc -o $@ $@.rs $(RSFLAGS)

clean:
	rm hello maxint binomial
