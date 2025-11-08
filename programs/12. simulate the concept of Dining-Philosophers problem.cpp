#include <stdio.h>
#include <pthread.h>
#include <semaphore.h>
#include <unistd.h>

#define N 5
sem_t chopstick[N];
pthread_t philosopher[N];

void* dine(void* num) {
    int i = *(int*)num;
    sem_wait(&chopstick[i]);
    sem_wait(&chopstick[(i + 1) % N]);
    printf("Philosopher %d is eating\n", i + 1);
    sleep(1);
    printf("Philosopher %d finished eating\n", i + 1);
    sem_post(&chopstick[i]);
    sem_post(&chopstick[(i + 1) % N]);
    return NULL;
}

int main() {
    int i, id[N];
    for(i = 0; i < N; i++)
        sem_init(&chopstick[i], 0, 1);
    for(i = 0; i < N; i++) {
        id[i] = i;
        pthread_create(&philosopher[i], NULL, dine, &id[i]);
    }
    for(i = 0; i < N; i++)
        pthread_join(philosopher[i], NULL);
    for(i = 0; i < N; i++)
        sem_destroy(&chopstick[i]);
    return 0;
}

