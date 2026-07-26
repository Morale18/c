#include<stdio.h>
#include <stdlib.h>


int main(){


    int *ptr;
    
    ptr = malloc(sizeof(*ptr));
    
    // Stroing address of 42 in new heap that malloc made
    *ptr = 42;
    printf("%d\n", *ptr);

    free(ptr);
    return 0;

}


