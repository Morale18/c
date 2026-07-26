#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>



int main( int argc, char *argv[]){
    // fork() does not return PID it returns the value of the process
    // so with just fork the childs value is always 0 
    // the parent will be a higher number
    // getppid() gets parent process of whatever process
    int id = fork();

    if(id != 0){

        printf("Parent PID: %d\n", getpid());
    }else{
        printf("Child PID: %d\n", getpid());
    }








}
