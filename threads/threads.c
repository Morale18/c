#include <pthread.h>
#include <stdlib.h>
#include <stdio.h>

//Create third paramater of pthread_create
// Needs to satisfy void *(start_routine)(void *)

void *worker (void *arg){

    // treat arg as an int and get the addy of that int 
    
    printf("%d\n", *(int *)arg);
    return NULL;

}

int main(){

// Make 2 threads that print two ints at the same time



    // to create thread we use pthread_create
    // Paramaters: int pthread_create(pthread_t *thread, const pthread_attr_t *attr, void *(start_routine)(void*), void *arg);
    // Thats a lot
    // If attr is NULL, the default attributes are used.
    //
    
    int x = 77;
    int a = 44;
    pthread_t thread;
    pthread_create(&thread, NULL, worker, &x);

    pthread_create(&thread, NULL, worker, &a);
    //pthread_join waits for thread termination to join
    //Parameters: pthread_join(pthread_t thread, void **value_ptr);
    pthread_join(thread, NULL);

     
    return 0;


}











