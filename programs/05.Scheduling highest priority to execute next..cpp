#include <stdio.h>

int main() {
    int n,i,j,t,bt[10],p[10],wt[10],tt[10];
    scanf("%d",&n);
    for(i=0;i<n;i++) scanf("%d%d",&bt[i],&p[i]);

    for(i=0;i<n;i++)
        for(j=i+1;j<n;j++)
            if(p[i] > p[j]) {
                t=p[i]; p[i]=p[j]; p[j]=t;
                t=bt[i]; bt[i]=bt[j]; bt[j]=t;
            }

    wt[0]=0;
    for(i=1;i<n;i++) wt[i]=wt[i-1]+bt[i-1];
    for(i=0;i<n;i++) tt[i]=wt[i]+bt[i];

    for(i=0;i<n;i++)
        printf("%d %d %d\n",bt[i],wt[i],tt[i]);
}

