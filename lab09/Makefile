CC = gcc

C_OPTS = -Wall -Wextra -Werror -std=c11

CHECK_CFLAGS = $(shell pkg-config --cflags check)
CHECK_LIBS = $(shell pkg-config --libs check)

DIST = dist

.PHONY: all compile test clean doc

all: compile

compile: main.bin test.bin

main.bin: src/main.c src/lib.c src/lib.h
	mkdir -p $(DIST)
	$(CC) $(C_OPTS) src/main.c src/lib.c -o $(DIST)/main.bin

test.bin: test/test.c src/lib.c src/lib.h
	mkdir -p $(DIST)
	$(CC) $(C_OPTS) $(CHECK_CFLAGS) test/test.c src/lib.c -o $(DIST)/test.bin $(CHECK_LIBS)

test: test.bin
	./$(DIST)/test.bin

doc:
	doxygen Doxyfile

clean:
	rm -rf $(DIST)
