#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <unistd.h>


int main(void){
    char *token;
    char **tokens;
    char str[] = "hello,world,foo,bars";

    tokens = malloc(10 * sizeof(char*));

    int count = 0;

    if(tokens == NULL){
        fprintf(stderr, "allocation failed");
        exit(EXIT_FAILURE);
    }

    token = strtok(str, ",");
    while(token != NULL){

        tokens[count] = token;
        count++;
        token = strtok(NULL, ",");
    }

    for(int i = 0; i < count; i++){
        printf("tokens[%d] = %s\n", i, tokens[i]);
    }
    return 0;
}




