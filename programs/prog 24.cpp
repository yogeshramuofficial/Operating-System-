#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>
#include <string.h>

int main() {
    int fd;
    char buf[100];

    fd = open("demo.txt", O_CREAT | O_RDWR, 0644);
    write(fd, "Hello UNIX system calls!\n", 25);

    lseek(fd, 0, SEEK_SET);
    read(fd, buf, sizeof(buf));
    printf("File content:\n%s", buf);

    close(fd);
    return 0;
}
