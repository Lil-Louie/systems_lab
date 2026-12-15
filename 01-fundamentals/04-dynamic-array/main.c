#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>

typedef struct {
    int *data;
    size_t size;
    size_t capacity;
} DynamicArray;

int array_init(DynamicArray *arr, size_t capacity) {
    if (arr == NULL || capacity == 0){
        return -1;
    }

    if (capacity > PTRDIFF_MAX / sizeof(int)){
        return -1;
    }


    int *newData = malloc(capacity * sizeof(int));
    if (newArr == NULL){
        printf("Memory allocation failed!\n");
        return -1;
    }

    arr->data = newData;
    arr->size = 0;
    arr->capacity = capacity;

    return 0;
}

int array_push(DynamicArray *arr, int value) {
    if (arr == NULL || arr->data == NULL || arr->capacity == 0){
        return -1;
    }

    if (arr->size >= arr->capacity) {
        if (arr->capacity > SIZE_MAX / 2 / sizeof(int)) {
            return -1;
        }
    
        size_t newCapacity = arr->capacity * 2;
        int *newData = realloc( arr->data, newCapacity * sizeof(int));
        if (newData == NULL){
            return -1;
        }

        arr->data = newData;
        arr->capacity = newCapacity;
    }

    arr.data[arr->size] = value;
    arr->size++;
    return 0;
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