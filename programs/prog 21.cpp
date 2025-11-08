#include <stdio.h>

int main() {
    int b[10], p[10], nb, np, alloc[10];
    printf("Enter no. of blocks: "); scanf("%d", &nb);
    printf("Enter block sizes: ");
    for (int i=0;i<nb;i++) scanf("%d",&b[i]);
    printf("Enter no. of processes: "); scanf("%d", &np);
    printf("Enter process sizes: ");
    for (int i=0;i<np;i++) scanf("%d",&p[i]);

    for (int i=0;i<np;i++) {
        int worst=-1;
        for (int j=0;j<nb;j++)
            if (b[j]>=p[i] && (worst==-1 || b[j]>b[worst]))
                worst=j;
        if (worst!=-1) {
            alloc[i]=worst;
            b[worst]-=p[i];
        } else alloc[i]=-1;
    }

    printf("\nProcess\tSize\tBlock\n");
    for (int i=0;i<np;i++)
        if (alloc[i]!=-1)
            printf("P%d\t%d\tB%d\n",i+1,p[i],alloc[i]+1);
        else
            printf("P%d\t%d\tNot Allocated\n",i+1,p[i]);
}
