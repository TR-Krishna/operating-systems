#include <stdio.h>

typedef struct 
{
    int at,bt,wt,tt,pid;
}process;

void rr(int n,process p[])
{
    int t=0;
    int q;
    printf(" q = ");
    scanf("%d",&n);

    int rem[n];
    for(int i=0;i<n;i++)
    {
        rem[i]=p[i].bt;
    }

    int count=0;
    while(count<n)
    {
        int done=1;
        for(int i=0;i<n;i++)
        {
            if(rem[i]>0)
            {
                done=0;
                if(rem[i]>q && p[i].at<t)
                {
                    printf(" | P%d  |", p[i].pid);
                    t+=q;
                    rem[i]-=q;
                }
                else{
                    printf(" | P%d  |", p[i].pid);
                    t+=rem[i];
                    p[i].wt=t-p[i].bt-p[i].at;
                    rem[i]=0;
                    count++;
                }
            }

        }
        if(done)
        {
            t++;
        }
    }
    for(int i=0;i<n;i++)
    {
        p[i].tt=p[i].bt+p[i].wt;
    }
     int ttt=0,twt=0;
    printf("\n ");
    printf("P AT BT WT TT \n");
    for(int i=0;i<n;i++)
    {
        printf("%d %d %d %d %d\n",p[i].pid,p[i].at,p[i].bt,p[i].wt,p[i].tt);
        ttt+=p[i].tt;
        twt+=p[i].wt;
    }

    printf("Average tt : %d\n Average wt : %d\n",ttt/n,twt/n);
}


int main()
{
    int n;
    printf("n = ");
    scanf("%d",&n);

    process p[n];
    for(int i=0;i<n;i++)
    {
        printf("enter at ,bt : ");
        scanf("%d %d",&p[i].at,&p[i].bt);
        p[i].pid=i;
        p[i].tt=p[i].wt=0;
    }

    rr(n,p);

}