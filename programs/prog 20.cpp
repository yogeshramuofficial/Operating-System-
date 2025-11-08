#include <stdio.h>
#include <pthread.h>
#include <semaphore.h>

sem_t mutex, wrt;
int readcount = 0;

void *reader(void *rno) {
    sem_wait(&mutex);
    readcount++;
    if (readcount == 1) sem_wait(&wrt);
    sem_post(&mutex);

    printf("Reader %d is reading\n", *(int *)rno);

    sem_wait(&mutex);
    readcount--;
    if (readcount == 0) sem_post(&wrt);
    sem_post(&mutex);
}

void *writer(void *wno) {
    sem_wait(&wrt);
    printf("Writer %d is writing\n", *(int *)wno);
    sem_post(&wrt);
}

int main() {
    pthread_t r[3], w[2];
    int i, rno[3] = {1,2,3}, wno[2] = {1,2};

    sem_init(&mutex, 0, 1);
    sem_init(&wrt, 0, 1);

    for (i=0;i<3;i++) pthread_create(&r[i], NULL, reader, &rno[i]);
    for (i=0;i<2;i++) pthread_create(&w[i], NULL, writer, &wno[i]);
    for (i=0;i<3;i++) pthread_join(r[i], NULL);
    for (i=0;i<2;i++) pthread_join(w[i], NULL);
}
