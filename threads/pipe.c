#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

// Whats the purpose of pipe(); ?
// Think of a pipe like an actual pipe that carries water
// Process A ----> Pipe ----> Process B. A writes, B reads
// After forking the child and parent are seperate
// meaning if parent chnages a variable the child wont see it
// We fix this by pipe.
// fd[0] is read
// fd[1] is write
int main (int argc, char* argv[]){
 

        int fd[2];
        if(pipe(fd) == -1){
            printf("error in opening pipe");
        }
        int id = fork();
        if (id == 0){
            close(fd[0]);
            int x;
            printf("input number");
            scanf("%d", &x);
            write(fd[1], &x, sizeof(int));
            close(fd[1]);
        }else{
            close(fd[1]);
            int y;
            read(fd[0], &y, sizeof(int));
            close(fd[0]);
            printf("got from child prcess %d\n", y);
        }

        return 0;
    
}

