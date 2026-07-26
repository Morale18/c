#include <stdlib.h>
#include <stdio.h>
#include <pthread.h>



//What is a mutex
// used to protect shared data when multiple threads run at the same time
//  mutex = mutual exclusion, only one htread can enter at a critical selection at a time
//  lets say we got 2 threads, while thread 1 does task it locks itself so thread 2 cant do same task
//  when thread 1 is done key is given to thread 2 and now thread 2 can do task
//

int counter = 0;
pthread_mutex_t lock;

void *increment(void *args){

    for( int i = 0; i < 50; i++){

        //We need to lock mutex then unlock when done
        pthread_mutex_lock(&lock);

        counter++;

        pthread_mutex_unlock(&lock);
    }
    return NULL;



}

int main(){


    pthread_t thread1;
    pthread_t thread2;

    //initiliaze mutex thread
    // int pthread_mutex_init(pthread_mutex_t *mutex, const pthread_mutexattr_t *mutex);
    pthread_mutex_init(&lock, NULL);

    pthread_create(&thread1,NULL, increment, NULL);
    pthread_create(&thread2, NULL, increment, NULL);

    pthread_join(thread1, NULL);
    pthread_join(thread2, NULL);

    pthread_mutex_destroy(&lock);

    printf("Counter: %d\n:", counter);

    return 0;


    





}
