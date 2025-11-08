#include<stdio.h>

int main()
{
    int i, n, t=0, remain, flag=0, tq;
    int at[10], bt[10], rt[10], wt=0, tat=0;
    float avg_wt, avg_tat;

    printf("Enter number of processes: ");
    scanf("%d",&n);
    remain=n;

    for(i=0;i<n;i++)
    {
        printf("Enter Arrival Time & Burst Time of P%d: ",i+1);
        scanf("%d%d",&at[i],&bt[i]);
        rt[i]=bt[i];
    }

    printf("Enter Time Quantum: ");
    scanf("%d",&tq);

    printf("\nP\tBT\tTAT\tWT\n");

    for(i=0;remain!=0;)
    {
        if(rt[i]>0 && rt[i]<=tq)
        {
            t+=rt[i];
            rt[i]=0;
            flag=1;
        }
        else if(rt[i]>0)
        {
            rt[i]-=tq;
            t+=tq;
        }

        if(rt[i]==0 && flag==1)
        {
            remain--;
            printf("P%d\t%d\t%d\t%d\n",i+1,bt[i],t-at[i],t-at[i]-bt[i]);
            wt+=t-at[i]-bt[i];
            tat+=t-at[i];
            flag=0;
        }

        if(i==n-1)
            i=0;
        else if(at[i+1]<=t)
            i++;
        else
            i=0;
    }

    avg_wt=(float)wt/n;
    avg_tat=(float)tat/n;

    printf("\nAverage Waiting Time: %.2f",avg_wt);
    printf("\nAverage Turnaround Time: %.2f\n",avg_tat);

    return 0;
}

