#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>

typedef struct {
    int *data;
    size_t size;
    size_t capacity;
} DynamicArray;

int array_init(DynamicArray *arr, size_t capacity) {
    // TODO
}

int array_push(DynamicArray *arr, int value) {
    // TODO
}

int array_pop(DynamicArray *arr, int *value) {
    // TODO
}

void array_print(const DynamicArray *arr) {
    // TODO
}

void array_free(DynamicArray *arr) {
    // TODO
}

int main(void) {
    // Initialize array.
    // Push five integers.
    // Print array.
    // Pop an integer.
    // Print array again.
    // Free array.

    return 0;
}