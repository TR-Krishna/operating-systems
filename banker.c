#include <stdio.h>
#include <stdlib.h>

int main()
{
    int r,n;

    printf("Enter npo. of processes: ");
    scanf("%d",&n);
    printf("Enter no. of resources:");
    scanf("%d",&r);

    int alloc[n][r];
    printf("Allocation matrix :");
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<r;j++)
        {
            scanf("%d",&alloc[i][j]);
        }
    }

    int avail[r],work[r];
    printf("Available Resources: ");
    for(int i=0;i<r;i++)
    {
        scanf("%d",&avail[i]);
        work[i]=avail[i];
    }

    int need[n][r],max[n][r];
    printf("Max matrix: ");
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<r;j++)
        {
            scanf("%d",&max[i][j]);
        }
    }
    int finish[n];
    printf("Need matrix: ");
    for(int i=0;i<n;i++)
    {
        finish[i]=0;
        for(int j=0;j<r;j++)
        {
             need[i][j]=max[i][j]-alloc[i][j];
             printf("%d  ",need[i][j]);
        }
        printf("\n");
    }
    int safe[n];
    int count=0;
    while(count<n)
    {
        int found=0;
        for(int i=0;i<n;i++)
        {
            if(finish[i]==0)
            {
                int j;
                for(j=0;j<r;j++)
                {
                    if(need[i][j]>work[j])
                    {
                        break;
                    }
                }
                if(j==r)
                {
                    for(int k=0;k<r;k++)
                    {
                        work[k]+=alloc[i][k];
                    }
                     safe[count++]=i;
                        found=1;
                        finish[i]=1;
                }
            }
        }
        if(!found)
        {
            printf("System is unsafe\n");
        }
    }
    printf("System is safe\n");
    for(int i=0;i<n;i++)
    {
        printf("%d  ",safe[i]);
    }


}