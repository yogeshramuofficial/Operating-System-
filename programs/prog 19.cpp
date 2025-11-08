#include <stdio.h>
#include <pthread.h>
#include <semaphore.h>

#define N 5
int buf[N], in = 0, out = 0;
sem_t e, f, m;

void *prod() {
    int item = 1;
    while (1) {
        sem_wait(&e); sem_wait(&m);
        buf[in] = item; printf("P %d\n", item++);
        in = (in + 1) % N;
        sem_post(&m); sem_post(&f);
    }
}

void *cons() {
    while (1) {
        sem_wait(&f); sem_wait(&m);
        printf("C %d\n", buf[out]);
        out = (out + 1) % N;
        sem_post(&m); sem_post(&e);
    }
}

int main() {
    pthread_t p, c;
    sem_init(&e, 0, N); sem_init(&f, 0, 0); sem_init(&m, 0, 1);
    pthread_create(&p, 0, prod, 0);
    pthread_create(&c, 0, cons, 0);
    pthread_join(p, 0); pthread_join(c, 0);
}

