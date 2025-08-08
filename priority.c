#include <stdio.h>

typedef struct 
{
    int at,bt,tt,wt,pid,prio;
}process;


void swap(process *p1, process *p2) {
    process temp = *p1;
    *p1 = *p2;
    *p2 = temp;
}


int main()
{
    int n;
    process p[10];
    printf("no. of process: ");
    scanf("%d",&n);

    for(int i=0;i<n;i++)
    {
        printf("Enter at,bt,priority of P%d: ",i);
        scanf("%d %d %d",&p[i].at,&p[i].bt,&p[i].prio);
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
    int t=0,tt=0,wt=0;
    int ttt=0,twt=0;

    for(int i=0;i<n;i++)
    {
        int h=-1;
        for(int j=i+1;j<n-1;j++)
        {
            if(p[j].at<=t)
            {
                if(h==-1 || p[j].prio<p[h].prio)
                 h=j;
            }
        }
        {
        
        printf("%d | P%d |",t,p[h].pid);

        t+=p[h].bt;
        p[h].tt+=t-p[h].at;
        p[h].wt=p[h].tt-p[h].bt;
        ttt+=p[h].tt;
        twt+=p[h].wt;
         }


        
    }
    ttt/=n;
    twt/=n;
    printf("Average tt: %d\n",ttt);
    printf("Average wt: %d\n",twt);
    return 0;

}
