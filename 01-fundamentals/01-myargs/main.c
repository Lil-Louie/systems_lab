#include <stdio.h>
#include <string.h>

int main(int argc, char ** argv){
    printf("Argument count: %d \n\n", argc );

    for (int i = 0; i < argc; i++){
        size_t length = strlen(argv[i]);
        printf("argv[%d]: %s (%zu bytes)\n", i, argv[i], length);
    }
    return 0;
}