#include <stdio.h>
#include <string.h>

struct {
    char dname[10], fname[10][10];
    int fcount;
} dir[10];

int main() {
    int ndir, ch, i, j;
    char d[10], f[10];
    printf("Enter number of directories: ");
    scanf("%d", &ndir);

    for (i = 0; i < ndir; i++) {
        printf("Enter directory name: ");
        scanf("%s", dir[i].dname);
        dir[i].fcount = 0;
    }

    while (1) {
        printf("\n1. Create File\n2. Delete File\n3. Search File\n4. Display\n5. Exit\nEnter choice: ");
        scanf("%d", &ch);
        switch (ch) {
            case 1:
                printf("Enter directory name: ");
                scanf("%s", d);
                for (i = 0; i < ndir; i++)
                    if (strcmp(d, dir[i].dname) == 0) {
                        printf("Enter file name: ");
                        scanf("%s", dir[i].fname[dir[i].fcount]);
                        dir[i].fcount++;
                        break;
                    }
                break;
            case 2:
                printf("Enter directory name: ");
                scanf("%s", d);
                printf("Enter file name to delete: ");
                scanf("%s", f);
                for (i = 0; i < ndir; i++)
                    if (strcmp(d, dir[i].dname) == 0)
                        for (j = 0; j < dir[i].fcount; j++)
                            if (strcmp(f, dir[i].fname[j]) == 0) {
                                for (int k = j; k < dir[i].fcount - 1; k++)
                                    strcpy(dir[i].fname[k], dir[i].fname[k + 1]);
                                dir[i].fcount--;
                                break;
                            }
                break;
            case 3:
                printf("Enter directory name: ");
                scanf("%s", d);
                printf("Enter file name to search: ");
                scanf("%s", f);
                int found = 0;
                for (i = 0; i < ndir; i++)
                    if (strcmp(d, dir[i].dname) == 0)
                        for (j = 0; j < dir[i].fcount; j++)
                            if (strcmp(f, dir[i].fname[j]) == 0)
                                found = 1;
                if (found)
                    printf("File found\n");
                else
                    printf("File not found\n");
                break;
            case 4:
                for (i = 0; i < ndir; i++) {
                    printf("\nDirectory: %s\n", dir[i].dname);
                    for (j = 0; j < dir[i].fcount; j++)
                        printf("%s\n", dir[i].fname[j]);
                }
                break;
            case 5:
                return 0;
        }
    }
}

