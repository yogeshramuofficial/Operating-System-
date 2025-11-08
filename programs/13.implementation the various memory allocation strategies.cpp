#include <stdio.h>

void firstFit(int blockSize[], int m, int processSize[], int n) {
    int allocation[n];
    for (int i = 0; i < n; i++) allocation[i] = -1;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
            if (blockSize[j] >= processSize[i]) {
                allocation[i] = j;
                blockSize[j] -= processSize[i];
                break;
            }
    printf("\nFirst Fit:\nProcess\tSize\tBlock\n");
    for (int i = 0; i < n; i++)
        if (allocation[i] != -1)
            printf("%d\t%d\t%d\n", i + 1, processSize[i], allocation[i] + 1);
        else
            printf("%d\t%d\tNot Allocated\n", i + 1, processSize[i]);
}

void bestFit(int blockSize[], int m, int processSize[], int n) {
    int allocation[n];
    for (int i = 0; i < n; i++) allocation[i] = -1;
    for (int i = 0; i < n; i++) {
        int bestIdx = -1;
        for (int j = 0; j < m; j++)
            if (blockSize[j] >= processSize[i])
                if (bestIdx == -1 || blockSize[j] < blockSize[bestIdx])
                    bestIdx = j;
        if (bestIdx != -1) {
            allocation[i] = bestIdx;
            blockSize[bestIdx] -= processSize[i];
        }
    }
    printf("\nBest Fit:\nProcess\tSize\tBlock\n");
    for (int i = 0; i < n; i++)
        if (allocation[i] != -1)
            printf("%d\t%d\t%d\n", i + 1, processSize[i], allocation[i] + 1);
        else
            printf("%d\t%d\tNot Allocated\n", i + 1, processSize[i]);
}

void worstFit(int blockSize[], int m, int processSize[], int n) {
    int allocation[n];
    for (int i = 0; i < n; i++) allocation[i] = -1;
    for (int i = 0; i < n; i++) {
        int worstIdx = -1;
        for (int j = 0; j < m; j++)
            if (blockSize[j] >= processSize[i])
                if (worstIdx == -1 || blockSize[j] > blockSize[worstIdx])
                    worstIdx = j;
        if (worstIdx != -1) {
            allocation[i] = worstIdx;
            blockSize[worstIdx] -= processSize[i];
        }
    }
    printf("\nWorst Fit:\nProcess\tSize\tBlock\n");
    for (int i = 0; i < n; i++)
        if (allocation[i] != -1)
            printf("%d\t%d\t%d\n", i + 1, processSize[i], allocation[i] + 1);
        else
            printf("%d\t%d\tNot Allocated\n", i + 1, processSize[i]);
}

int main() {
    int m, n;
    printf("Enter number of memory blocks: ");
    scanf("%d", &m);
    int blockSize[m];
    printf("Enter sizes of memory blocks: ");
    for (int i = 0; i < m; i++) scanf("%d", &blockSize[i]);

    printf("Enter number of processes: ");
    scanf("%d", &n);
    int processSize[n];
    printf("Enter sizes of processes: ");
    for (int i = 0; i < n; i++) scanf("%d", &processSize[i]);

    int b1[m], b2[m], b3[m];
    for (int i = 0; i < m; i++) { b1[i] = blockSize[i]; b2[i] = blockSize[i]; b3[i] = blockSize[i]; }

    firstFit(b1, m, processSize, n);
    bestFit(b2, m, processSize, n);
    worstFit(b3, m, processSize, n);
    return 0;
}

