#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(){

    char **array;
    
    array = malloc(10 * sizeof(*array));
    
    char src[] = "hello";
    char *dest = malloc(strlen(src) + 1);


    
    strcpy(dest, src);
    printf("%s\n", dest);
    
    free(dest);
    free(array);
    
}


// strlen() Counts how many characters are in a string
// strcpy() Copies one string into the other
