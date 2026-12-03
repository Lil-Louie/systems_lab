CC = gcc
CFLAGS = -Wall -Wextra -Werror -g -std=c17
TARGET = tokenizer

all: $(TARGET)

$(TARGET): main.c
		$(CC) $(CFLAGS) $< -o $@

clean:
		rm -f $(TARGET)

.PHONY: all clean