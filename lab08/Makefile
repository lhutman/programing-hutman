CC = gcc
CFLAGS = -Wall -Wextra -std=c11

TARGET = main
SRC = src/main.c

.PHONY: all doxygen clean

all: $(TARGET)

$(TARGET): $(SRC)
	$(CC) $(CFLAGS) $(SRC) -o $(TARGET)

doxygen:
	doxygen Doxyfile

clean:
	rm -f $(TARGET)
	rm -rf dist

.PHONY: check

check:
	clang-format --dry-run --Werror src/*.c
	cppcheck --enable=all --inconclusive \
	--error-exitcode=1 \
	--suppress=missingIncludeSystem \
	src/
