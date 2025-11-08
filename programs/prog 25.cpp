#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>
#include <sys/stat.h>
#include <dirent.h>

int main() {
    int fd = open("demo.txt", O_CREAT | O_RDWR, 0644);
    write(fd, "UNIX I/O demo\n", 14);

    printf("fcntl flags: %d\n", fcntl(fd, F_GETFL));
    printf("File size (lseek): %ld bytes\n", lseek(fd, 0, SEEK_END));

    struct stat st;
    stat("demo.txt", &st);
    printf("File size (stat): %ld bytes\n", st.st_size);

    DIR *d = opendir(".");
    struct dirent *de;
    printf("\nDirectory contents:\n");
    while ((de = readdir(d))) printf("%s\n", de->d_name);

    closedir(d);
    close(fd);
    return 0;
}
