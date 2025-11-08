#include <stdio.h>
#include <string.h>

struct {
    char dname[10], fname[10][10];
    int fcount;
} dir;

int main() {
    int ch;
    char f[10];
    dir.fcount = 0;
    printf("Enter directory name: ");
    scanf("%s", dir.dname);

    while (1) {
        printf("\n1. Create File\n2. Delete File\n3. Search File\n4. Display Files\n5. Exit\nEnter choice: ");
        scanf("%d", &ch);
        switch (ch) {
            case 1:
                printf("Enter file name: ");
                scanf("%s", dir.fname[dir.fcount]);
                dir.fcount++;
                break;
            case 2:
                printf("Enter file name to delete: ");
                scanf("%s", f);
                for (int i = 0; i < dir.fcount; i++)
                    if (strcmp(f, dir.fname[i]) == 0) {
                        for (int j = i; j < dir.fcount - 1; j++)
                            strcpy(dir.fname[j], dir.fname[j + 1]);
                        dir.fcount--;
                        break;
                    }
                break;
            case 3:
                printf("Enter file name to search: ");
                scanf("%s", f);
                int found = 0;
                for (int i = 0; i < dir.fcount; i++)
                    if (strcmp(f, dir.fname[i]) == 0) {
                        found = 1;
                        break;
                    }
                if (found)
                    printf("File found\n");
                else
                    printf("File not found\n");
                break;
            case 4:
                printf("\nDirectory: %s\n", dir.dname);
                for (int i = 0; i < dir.fcount; i++)
                    printf("%s\n", dir.fname[i]);
                break;
            case 5:
                return 0;
        }
    }
}

