#include <stdio.h>
#include <stdlib.h>
#include <unistd.h> // Change later
#include <time.h>                
#include <string.h>
#include <sys/wait.h>
int main(int argc, char *argv[]){

    int id = fork();
    int n;

    if(id == 0){
        n =1;
    }else{
        n = 6;
    }

    if(id!=0){
        wait(NULL);
        // wait for child processes to print first
    }

    for(int i = n; i < n+5; i++){
        printf("%d ", i);
    }
    if(id!=0){
        printf("\n");
    }
}
