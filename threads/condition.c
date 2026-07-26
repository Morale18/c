#include <stdlib.h>
#include <stdio.h>
#include <pthread.h>



// Condition threads 
// We use condition threads because lets say we have two threads, they already through everyhting so now we got no data
// This means the threads will keep checking and checking no data until there is data. Essentially the threads will be polling
// and we dont want this because it just wastes clock cycles. We want something to where the threads work when they have something to
// work on. Hence why we use condition threads.
//
// Flow: Thread works -> does all data -> since no data it sleeps -> A thread wakes up sleeping thread because it has work to do ->
// -> thread works -> process repeats
// Rather than asking mami over and over if food is ready I tell her to lmk when food is ready. Saves me time ts.

// pthread_cond_init -- pthread_cond_wait -- pthread_cond_signal or pthread_cond_broadcast -- pthread_cond_destroy
//
// int pthread_cond_init(pthread_cond_t *cond, const pthread_condattr_t *attr);
// int pthread_cond_wait(pthread_cond_t *cond, pthread_mutex_t *mutex);
// int pthread_cond_signal(pthread_cond_t *cond); ;;;; int pthread_cond_broadcast(pthread_cond_t *cond);
// int pthread_cond_destroy(pthread_cond_t *cond);

pthread_cond_t condition;
pthread_mutex_t lock;
int ready = 0;
void *consumer (void *arg){

    pthread_mutex_lock(&lock);
    printf("Thread sleepy \n");

    while(ready == 0){

        pthread_cond_wait(&condition, &lock);
    }

    printf("Gang is up \n");
    pthread_mutex_unlock(&lock);

    return NULL;

}

// need consumer that wakes up
// need notifier to wake up consumer

void *producer (void *arg){

    pthread_mutex_lock(&lock);

    ready = 1;

    pthread_cond_signal(&condition); // put signal under the change we want to notify wait change happened

    pthread_mutex_unlock(&lock);

    return NULL;
}



int main(){



    pthread_t t1;
    pthread_t t2;

    pthread_mutex_init(&lock, NULL);
    pthread_cond_init(&condition, NULL);

    pthread_create(&t1, NULL, consumer, NULL);
    pthread_create(&t2, NULL, producer, NULL);

    pthread_join(t1, NULL);
    pthread_join(t2, NULL);

    pthread_mutex_destroy(&lock);
    pthread_cond_destroy(&condition);

    return 0;
}
