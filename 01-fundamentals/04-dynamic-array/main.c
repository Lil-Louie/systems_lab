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
    if (arr == NULL || arr->data == NULL || arr->capacity == 0 ||
             arr->size == 0 || value == 0){
        return -1;
    }

    *value = arr->data[arr->size-1];
    arr->size--;
    return 0;
}

void array_print(const DynamicArray *arr) {
    if (arr == NULL || arr->data == NULL){
        return;
    }
    if (arr->size == 0){
        printf("[]");
        return;
    }

    printf("[ %i", arr->data[0]);
    for (size_t i = 1; i < arr->size; i++){
        printf(", %i", arr->data[i]);
    }
    printf(" ]");

    return;
}

void array_free(DynamicArray *arr) {
    if (arr == NULL){
        return;
    }

    free(arr->data);
    arr->data = NULL;
    arr->size = 0;
    arr->capacity = 0;
    return;
}

int main(void) {

    DynamicArray newArr;

    // Initialize array.
    array_init(&newArr, 2);

    Printf("\n\n");

    // Push five integers.
    array_pop(&newArr, 10);
    array_pop(&newArr, 20);
    array_pop(&newArr, 30);
    array_pop(&newArr, 40);
    array_pop(&newArr, 50);

    Printf("\n\n");

    // Print array.
    array_print(&newArr);

    Printf("\n\n");

    // Pop an integer.
    int removeThisInt = 50;
    array_pop(&newArr, removeThisInt);

    Printf("\n\n");

    // Print array again.
    array_print(&newArr);

    Printf("\n\n");

    // Free array.
    array_free(&newArr);

    return 0;
}