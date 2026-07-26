#include <stdlib.h>
#include <stdio.h>
#include <pthread.h>


// In a thread pool we have worker threads and a job queue

pthread_mutex_t lock;
pthread_cond_t condition;


