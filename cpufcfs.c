#include <stdio.h>

typedef struct
{
    int at,bt,wt,tt,pid;
}process;

int main()
{
    int n;
    process p[10];
    printf("Enter no. of processes: ");
    scanf("%d",&n);

    for(int i=0;i<n;i++)
    {
        printf("Enter at , bt of P%d: ",i);
        scanf("%d %d",&p[i].at,&p[i].bt);
        p[i].pid=i;
    }

    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n-i-1;j++)
        {
            if(p[j].at>p[j+1].at)
            {
                process temp=p[j];
                p[j]=p[j+1];
                p[j+1]=temp;
            }
        }
    }

    int t=0;

    for(int i=0;i<n;i++)
    {
        if(p[i].at>t)
        {
            printf("%d | ** | ",t);
            t=p[i].at;
        }
        printf("%d  |P%d |",t,p[i].pid);
        t+=p[i].bt;
        p[i].tt=t-p[i].at;
        p[i].wt=p[i].tt-p[i].bt;
    }

    printf("\n");

    int twt=0,ttt=0;
    printf("PROCESS SCHEDULING\n");
    printf("PID AT BT WT TT\n");
    for(int i=0;i<n;i++)
    {
        printf("P%d  %d %d %d %d\n",p[i].pid,p[i].at,p[i].bt,p[i].wt,p[i].tt);
        twt+=p[i].wt;
        ttt+=p[i].tt;
    }

    printf("Average waiting time : %d",twt/n);
    printf("Average turnaround time: %d",ttt/n);
}