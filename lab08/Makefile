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
