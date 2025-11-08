#include<stdio.h>

int main()
{
    int at[10],bt[10],p[10];
    int n,i,j,temp,time=0,done=0,count;
    int sum_wait=0,sum_turnaround=0,start;
    float avg_wait,avg_turn;

    printf("Enter number of processes: ");
    scanf("%d",&n);

    for(i=0;i<n;i++)
    {
        printf("Enter arrival time & burst time of process %d: ",i+1);
        scanf("%d %d",&at[i],&bt[i]);
        p[i]=i+1;
    }

    for(i=0;i<n-1;i++)
    {
        for(j=i+1;j<n;j++)
        {
            if(at[i]>at[j])
            {
                temp=at[i]; at[i]=at[j]; at[j]=temp;
                temp=bt[i]; bt[i]=bt[j]; bt[j]=temp;
                temp=p[i]; p[i]=p[j]; p[j]=temp;
            }
        }
    }

    printf("\nProcess\tAT\tBT\tStart\tEnd\tWT\tTAT\n");

    while(done<n)
    {
        count=0;
        for(i=done;i<n;i++)
        {
            if(at[i]<=time) count++;
            else break;
        }

        if(count>1)
        {
            for(i=done;i<done+count-1;i++)
            {
                for(j=i+1;j<done+count;j++)
                {
                    if(bt[i]>bt[j])
                    {
                        temp=at[i]; at[i]=at[j]; at[j]=temp;
                        temp=bt[i]; bt[i]=bt[j]; bt[j]=temp;
                        temp=p[i]; p[i]=p[j]; p[j]=temp;
                    }
                }
            }
        }

        if(time < at[done]) time = at[done];

        start = time;
        time += bt[done];

        printf("P%d\t%d\t%d\t%d\t%d\t%d\t%d\n",
               p[done],at[done],bt[done],start,time,
               start-at[done],time-at[done]);

        sum_wait += start - at[done];
        sum_turnaround += time - at[done];
        done++;
    }

    avg_wait = (float)sum_wait/n;
    avg_turn = (float)sum_turnaround/n;

    printf("\nAverage Waiting Time = %.2f",avg_wait);
    printf("\nAverage Turnaround Time = %.2f\n",avg_turn);

    return 0;
}

