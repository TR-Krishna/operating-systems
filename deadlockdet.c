#include <stdio.h>

int main()
{
    int n,m;
    printf("processes:");
    scanf("%d",&n);

    printf("Resources:");
    scanf("%d",&m);
    
    int alloc[n][m],avail[m],finish[n],max[n][m],safe[n];
    int work[90];
    int req[10][10];
    
    
    printf("alloc: ");
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            scanf("%d",&alloc[i][j]);
        }
    }
    
    printf("req: ");
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            scanf("%d",&req[i][j]);
        }
    }
    printf("avail:");
    for(int i=0;i<m;i++)
    {
        scanf("%d",&avail[i]);
    }
    
    
    for(int i=0;i<n;i++)
    {
        finish[i]=0;
    }
    for(int i=0;i<n;i++)
    {
        work[i]=avail[i];
    }
    
    int count=0;
    
    while(count<n)
    {
        int found=0;
        for(int i=0;i<n;i++)
        {
            if(finish[i]==0)
            {
                int j;
                for( j=0;j<m;j++)
                {
                    if(req[i][j]<work[j])
                    {
                        work[j]+=alloc[i][j];
                        safe[count++]=1;
                        finish[i]=1;
                        found=1;
                    }
                
                }
                
            }
        }
        if(!found)
        {
            printf("Sys unsafe\n");
            return 0;
        }
    }
    printf("sys safe\n");
    
    
}