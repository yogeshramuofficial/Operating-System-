#include <stdio.h>

int main() {
    int n, i, j, time = 0, smallest, count = 0;
    int bt[20], at[20], pr[20], rt[20];
    float avgwt = 0, avgtat = 0;
    printf("Enter number of processes: ");
    scanf("%d", &n);
    for(i = 0; i < n; i++) {
        printf("Enter arrival time, burst time and priority of process %d: ", i + 1);
        scanf("%d%d%d", &at[i], &bt[i], &pr[i]);
        rt[i] = bt[i];
    }
    pr[19] = 9999;
    for(time = 0; count != n; time++) {
        smallest = 19;
        for(i = 0; i < n; i++)
            if(at[i] <= time && pr[i] < pr[smallest] && rt[i] > 0)
                smallest = i;
        rt[smallest]--;
        if(rt[smallest] == 0) {
            count++;
            int end = time + 1;
            avgwt += end - at[smallest] - bt[smallest];
            avgtat += end - at[smallest];
        }
    }
    printf("\nAverage Waiting Time = %.2f", avgwt / n);
    printf("\nAverage Turnaround Time = %.2f", avgtat / n);
    return 0;
}

