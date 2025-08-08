#include <stdio.h>
#include <stdlib.h>

typedef struct 
{
    int at,bt,tt,wt,pid,prio;
}process;

void fcfs(process p[],int n)
{
    
    for(int i=0;i<n;i++)
    {
        printf("p%d at,bt :",i);
        scanf("%d %d",&p[i].at,&p[i].bt);
        p[i].pid=i;
        p[i].tt=0;
        p[i].wt=0;
    }

    int t=0;
    for (int i = 0; i < n; i++)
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
    int ttt=0,twt=0;
    for(int i=0;i<n;i++){
        
            if(p[i].at>t)
            {
                printf("%d | P%d ",t,p[i].pid);
                t+=p[i].at;
            }
            printf("%d | P%d ",t,p[i].pid);
            t+=p[i].bt;
            p[i].tt+=t-p[i].at;
            p[i].wt+=p[i].tt-p[i].bt;
        
    }
    printf("\nPID   AT  BT  TT  BT\n");
    for(int i=0;i<n;i++)
    {
        printf("%d   %d  %d  %d  %d\n",p[i].pid,p[i].at,p[i].bt,p[i].tt,p[i].wt);
        twt+=p[i].wt;
        ttt+=p[i].tt;
    }
    printf("Att : %d",ttt/n);
    printf("Awt : %d",twt/n);

}

void sjf(process p[],int n)
{
    
    for(int i=0;i<n;i++)
    {
        printf("p%d at,bt :",i);
        scanf("%d %d",&p[i].at,&p[i].bt);
        p[i].pid=i;
        p[i].tt=0;
        p[i].wt=0;
    }

    int t=0;
    for (int i = 0; i < n; i++)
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

    int ttt=0,twt=0;
    for(int i=0;i<n;i++)
    {
        int s=i;
        for(int j=i+1;j<n;j++)
        {
            if(p[i].at<=t && p[s].prio>p[i].prio)
            {
                s=j;
            }
            
        }
        if(s!=i)
            {
                process temp=p[i];
                p[i]=p[s];
                p[s]=temp;
            }
        printf("%d | P%d ",t,p[i].pid);
        t+=p[s].bt;
        p[s].tt+=t-p[s].at;
        p[s].wt+=p[s].tt-p[s].bt;
        twt+=p[s].wt;
        ttt+=p[s].tt;
        
    }
    printf("\nPID   AT  BT  TT  BT\n");
    for(int i=0;i<n;i++)
    {
        printf(" %d   %d  %d  %d  %d\n",p[i].pid,p[i].at,p[i].bt,p[i].tt,p[i].wt);
        
    }
    printf("Att : %d",ttt/n);
    printf("Awt : %d",twt/n);
}


void prio(process p[],int n)
{
    
    for(int i=0;i<n;i++)
    {
        printf("p%d at,bt,prio :",i);
        scanf("%d %d %d",&p[i].at,&p[i].bt,&p[i].prio);
        p[i].pid=i;
        p[i].tt=0;
        p[i].wt=0;
    }

    int t=0;
    for (int i = 0; i < n; i++)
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

    int ttt=0,twt=0;
    for(int i=0;i<n;i++)
    {
        int s=i;
        for(int j=i+1;j<n;j++)
        {
            if(p[i].at<=t && p[s].prio>p[i].prio)
            {
                s=j;
            }
            
        }
        if(s!=i)
            {
                process temp=p[i];
                p[i]=p[s];
                p[s]=temp;
            }
        printf("%d | P%d ",t,p[i].pid);
        t+=p[s].bt;
        p[s].tt+=t-p[s].at;
        p[s].wt+=p[s].tt-p[s].bt;
        twt+=p[s].wt;
        ttt+=p[s].tt;
        
    }
    printf("\nPID   AT  BT  TT  BT\n");
    for(int i=0;i<n;i++)
    {
        printf(" %d   %d  %d  %d  %d\n",p[i].pid,p[i].at,p[i].bt,p[i].tt,p[i].wt);
        
    }
    printf("Att : %d",ttt/n);
    printf("Awt : %d",twt/n);
}


void rr(process p[],int n)
{
    
    for(int i=0;i<n;i++)
    {
        printf("p%d at,bt :",i);
        scanf("%d %d",&p[i].at,&p[i].bt);
        p[i].pid=i;
        p[i].tt=0;
        p[i].wt=0;
    }
    int q;
    printf(" q = ");
    scanf("%d",&q);

    int t=0;
    for (int i = 0; i < n; i++)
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
            if(rem[i]>0 && p[i].at<=t)
            {
                done=0;
                if(rem[i]>q )
                {
                    printf(" | P%d |",p[i].pid);
                    t+=q;
                    rem[i]-=q;
                }            
                else{
                   printf(" | P%d |",p[i].pid);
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
    int ttt=0;
    int twt=0;
     printf("\nPID   AT  BT  TT  BT\n");
    for(int i=0;i<n;i++)
    {
        printf(" %d   %d  %d  %d  %d\n",p[i].pid,p[i].at,p[i].bt,p[i].tt,p[i].wt);
         twt+=p[i].wt;
        ttt+=p[i].tt;
    }
    printf("Att : %d",ttt/n);
    printf("Awt : %d",twt/n);
}


int main()
{
    int n;
    printf("n = ");
    scanf("%d",&n);

    process p[n];
    //fcfs(p,n);
    //sjf(p,n);
    //prio(p,n);
    //rr(p,n);
}