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
        p[i].wt=p[i].tt=0;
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
    int ttt=0,twt=0;

    for(int i=0;i<n;i++)
    {
        int s=i;
        for(int j=1+i;j<n;j++)
        {  
            if(p[i].bt<p[s].bt && p[j].at<=t)
            {
                s=j;
            }
        }

        if (s != i)
        {
            process temp = p[i];
            p[i] = p[s];
            p[s] = temp;
        }

        printf(" %d | P%d | ",t,p[i].pid);
        t+=p[i].bt;
        p[i].tt+=t-p[i].at;
        p[i].wt+=p[i].tt-p[i].bt;
        ttt+=p[i].tt;
        twt+=p[i].wt;
    }

    
    printf("\nAverage turnaround time: %d", ttt / n);
    printf("\nAverage waiting time: %d", twt / n);

    return 0;
}
