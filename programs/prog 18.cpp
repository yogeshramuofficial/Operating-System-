#include <stdio.h>
#include <pthread.h>

int counter = 0;
pthread_mutex_t lock;

void* func(void* arg) {
    for (int i = 0; i < 5; i++) {
        pthread_mutex_lock(&lock);
        counter++;
        printf("Thread %d -> Counter: %d\n", (int)arg, counter);
        pthread_mutex_unlock(&lock);
    }
    return NULL;
}

int main() {
    pthread_t t1, t2;
    int a = 1, b = 2;
    pthread_mutex_init(&lock, NULL);
    pthread_create(&t1, NULL, func, &a);
    pthread_create(&t2, NULL, func, &b);
    pthread_join(t1, NULL);
    pthread_join(t2, NULL);
    pthread_mutex_destroy(&lock);
}
