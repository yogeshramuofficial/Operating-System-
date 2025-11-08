#include <stdio.h>

struct emp {
    int id;
    char name[20];
    float sal;
};

int main() {
    FILE *fp;
    struct emp e;
    int ch, id;

    fp = fopen("emp.dat", "rb+");
    if (!fp) fp = fopen("emp.dat", "wb+");

    while (1) {
        printf("\n1.Add 2.Display 3.Search 4.Exit: ");
        scanf("%d", &ch);
        switch (ch) {
        case 1:
            printf("Enter ID Name Salary: ");
            scanf("%d %s %f", &e.id, e.name, &e.sal);
            fseek(fp, (e.id - 1) * sizeof(e), SEEK_SET);
            fwrite(&e, sizeof(e), 1, fp);
            break;
        case 2:
            rewind(fp);
            while (fread(&e, sizeof(e), 1, fp))
                printf("%d %s %.2f\n", e.id, e.name, e.sal);
            break;
        case 3:
            printf("Enter ID to search: ");
            scanf("%d", &id);
            fseek(fp, (id - 1) * sizeof(e), SEEK_SET);
            if (fread(&e, sizeof(e), 1, fp))
                printf("%d %s %.2f\n", e.id, e.name, e.sal);
            else
                printf("Record not found\n");
            break;
        case 4:
            fclose(fp);
            return 0;
        }
    }
}
