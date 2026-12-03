#include <stdio.h>

size_t mystrlen(const char *str){
    size_t length = 0;
    while(*str != '\0'){
        str++;
        length++;
    }
    return length;
}

int main(int argc, char ** argv){

    if (argc != 2) {
        fprintf(stderr, "Usage: %s <string>\n", argv[0]);
        return 1;
    }

    char *ptr = argv[1];
    size_t length = mystrlen(ptr);

    printf("Length: %zu\n", length);
    return 0;
}