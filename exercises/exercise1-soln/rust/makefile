RS=rustc
RELEASE_FLAGS=-C debuginfo=0 -C opt-level=3
DEBUG_FLAGS=-C debuginfo=2 -C opt-level=0

all: hello maxint maxint-debug binomial

hello: hello.rs
	rustc -o $@ $@.rs $(RELEASE_FLAGS)

maxint: maxint.rs
	rustc -o $@ maxint.rs $(RELEASE_FLAGS)

maxint-debug: maxint.rs
	rustc -o $@ maxint.rs $(DEBUG_FLAGS)

binomial: binomial.rs
	rustc -o $@ $@.rs $(RELEASE_FLAGS)

clean:
	rm hello maxint maxint-debug binomial
