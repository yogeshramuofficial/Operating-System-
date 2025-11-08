#include <stdio.h>
#include <unistd.h>

int main() {
	int fork;
    pid_t pid;

    pid = fork();

    if (pid < 0) {
        printf("Process creation failed!\n");
    } 
    else if (pid == 0) {
        printf("Child Process:\n");
        printf("Process ID: %d\n", getpid());
        printf("Parent Process ID: %d\n", getppid());
    } 
    else {
        printf("Parent Process:\n");
        printf("Process ID: %d\n", getpid());
        printf("Child Process ID: %d\n", pid);
    }

    return 0;
}

