#include <stdio.h>
#include <stdbool.h>

#define p1 10
#define p2 10

void firstfit(int part[],int pro[],int n1,int n2);
void bestfit(int part[],int pro[],int n1,int n2);
void worstfit(int part[],int pro[],int n1,int n2);

int main()
{
    int n1,n2;
    printf("ENter no. partition & process: ");
    scanf("%d %d",&n1,&n2);
    int part[p1],pro[p2];

    for(int i=0;i<n1;i++)
    {
        printf("Size of partition %d :",i+1);
        scanf("%d",&part[i]);
    }
    for(int i=0;i<n2;i++)
    {
        printf("Size of processes %d :",i+1);
        scanf("%d",&pro[i]);
    }

    worstfit(part,pro,n1,n2);
}

void firstfit(int part[],int pro[],int n1,int n2)
{
    bool alloc[10]={false};
    int ps[n1];

    for(int i=0;i<n1;i++)
    {
        ps[i]=part[i];
    }

    for(int i=0;i<n2;i++)
    {
        for(int j=0;j<n1;j++)
        {
            if(!alloc[i] && ps[j]>=pro[i])
            {
                alloc[i]=true;
                ps[j]-=pro[i];
                break;
            }
        }
    }

    for(int i=0;i<n2;i++)
    {
        if(alloc[i])
        {
            printf("Process %d allocated\n",i+1);
        }
        else{
            printf("Process %d is not allocated\n",i+1);
        }

    }
     for(int i=0;i<n1;i++)
        {
            printf("Partition %d : %d \n",i+1,ps[i]);
        }
        
}

void bestfit(int part[],int pro[],int n1,int n2)
{
    bool alloc[10]={false};
    int ps[n1];

    for(int i=0;i<n1;i++)
    {
        ps[i]=part[i];
    }

    for(int i=0;i<n2;i++)
    {
        int ind=-1;
        for(int j=0;j<n1;j++)
        {
            if(!alloc[i] && ps[j]>=pro[i])
            {
                if((ind==-1) && (ps[j]>ps[ind]))
                {
                    ind=j;
                }
            }
        }
        if(ind!=-1)
        {
            ps[ind]-=pro[i];
            alloc[i]=true;
        }
    }
    for(int i=0;i<n1;i++)
    {
        if(alloc[i])
        {
            printf("Process %d allocated\n",i+1);
        }
        else{
            printf("Process %d is not allocated\n",i+1);
        }

    }
    for(int i=0;i<n1;i++)
        {
            printf("Partition %d : %d \n",i+1,ps[i]);
        }
}


void worstfit(int part[],int pro[],int n1,int n2)
{
    bool alloc[10]={false};
    int ps[n1];

    for(int i=0;i<n1;i++)
    {
        ps[i]=part[i];
    }

    for(int i=0;i<n2;i++)
    {
        int ind=-1;
        for(int j=0;j<n1;j++)
        {
            if((!alloc[i]) && (ps[j]>=pro[i]))
            {
                if((ind==-1)||(ps[j]>ps[ind]))
                {
                    ind=j;
                }
            }
        }
        if(!ind)
        {
            ps[ind]-=pro[i];
            alloc[i]=true;
        }

        for(int i=0;i<n1;i++)
        {
            if(alloc[i])
            {
                printf("Process %d is allocated\n",i+1);
            }
            else{
                printf("Process %d is not allocated\n",i+1);
            }
        }

        for(int i=0;i<n2;i++)
        {
            printf("Process %d : %d\n",i+1,ps[i]);
        }
    }
}