CC ?= cc
CFLAGS ?= -std=c17 -O2 -Wall -Wextra
LDLIBS ?= -lm
SOURCES := $(wildcard src/*.c)
HEADERS := $(wildcard src/*.h)
LIB_SOURCES := $(filter-out src/main.c,$(SOURCES))

.PHONY: all test clean
all: program

program: $(SOURCES) $(HEADERS)
	$(CC) $(CFLAGS) $(SOURCES) $(LDLIBS) -o $@

test-program: tests/test.c $(LIB_SOURCES) $(HEADERS)
	$(CC) $(CFLAGS) -Isrc tests/test.c $(LIB_SOURCES) $(LDLIBS) -o $@

test: test-program
	./test-program

clean:
	rm -f program test-program
