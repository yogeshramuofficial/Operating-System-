#include <stdio.h>

int main() {
    FILE *f;
    char ch[100];

    f = fopen("demo.txt", "w");
    fprintf(f, "Hello File!\n");
    fclose(f);

    f = fopen("demo.txt", "r");
    while (fgets(ch, 100, f)) printf("%s", ch);
    fclose(f);

    f = fopen("demo.txt", "a");
    fprintf(f, "Appended text.\n");
    fclose(f);

    return 0;
}
