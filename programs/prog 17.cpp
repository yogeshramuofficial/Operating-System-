#include <stdio.h>

int main() {
    int n, m, i, j, k;
    printf("Enter no. of processes and resources: ");
    scanf("%d%d", &n, &m);

    int alloc[n][m], max[n][m], avail[m], need[n][m], finish[n], safe[n], count = 0;

    printf("Enter Allocation Matrix:\n");
    for (i = 0; i < n; i++)
        for (j = 0; j < m; j++)
            scanf("%d", &alloc[i][j]);

    printf("Enter Max Matrix:\n");
    for (i = 0; i < n; i++)
        for (j = 0; j < m; j++)
            scanf("%d", &max[i][j]);

    printf("Enter Available Resources:\n");
    for (j = 0; j < m; j++)
        scanf("%d", &avail[j]);

    for (i = 0; i < n; i++) {
        finish[i] = 0;
        for (j = 0; j < m; j++)
            need[i][j] = max[i][j] - alloc[i][j];
    }

    while (count < n) {
        int found = 0;
        for (i = 0; i < n; i++) {
            if (!finish[i]) {
                for (j = 0; j < m && need[i][j] <= avail[j]; j++);
                if (j == m) {
                    for (k = 0; k < m; k++)
                        avail[k] += alloc[i][k];
                    safe[count++] = i;
                    finish[i] = 1;
                    found = 1;
                }
            }
        }
        if (!found) break;
    }

    if (count == n) {
        printf("\nSystem is in SAFE state.\nSafe Sequence: ");
        for (i = 0; i < n; i++)
            printf("P%d ", safe[i]);
    } else
        printf("\nSystem is NOT in safe state.");
}
