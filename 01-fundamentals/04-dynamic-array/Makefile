CC = gcc
CFLAGS = -Wall -Wextra -Werror -g -std=c17
TARGET = dynamic_array

DEBUG_FLAGS = -fsanitize=address,undefined \
              -fno-omit-frame-pointer

all: $(TARGET)

$(TARGET): main.c
		$(CC) $(CFLAGS) $< -o $@



clean:
		rm -f $(TARGET)

.PHONY: all clean