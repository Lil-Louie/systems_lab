#include <stdio.h>
#include <string.h>
#define MAX_INPUT 1024
#define MAX_ARGS 64

int tokenize(char *input, char **args, size_t max_args){
    size_t count = 0;
    const char *delims = "\n\t ";

    char *token = strtok(input, delims);
    while ( token != NULL) {

        if (count >= max_args){
            args[count] = NULL;
            return -1;
        }

        args[count] = token;
        count++;
        token = strtok(NULL, delims);
    }

    args[count] = NULL;
    return (int)count;
}

int main(void){
    int numTokens = 0;
    char input[MAX_INPUT];
    char *args[MAX_ARGS + 1];

    printf("command> ");
    fflush(stdout);

    if (fgets(input, MAX_INPUT, stdin) != NULL){
       int count = tokenize(input, args, MAX_ARGS);
       if (count == -1){
            fprintf(stderr, "Capacity Error\n");
            return 1;
       }
        numTokens = count;
    }

    printf("Argument count: %d\n\n", numTokens);
    for (int i = 0; i < numTokens; i++){
        printf("argv[%d]: %s\n", i, args[i]);
    }

    return 0;
}