CC = gcc
CFLAGS = -Wall -Wextra -Werror -g -std=c17
TARGET = myargs

all: $(TARGET)

$(TARGET): main.c
	$(CC) $(CFLAGS) main.c -o $(TARGET)

clean:
	rm -f $(TARGET)

.PHONY: all clean