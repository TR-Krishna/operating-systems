#include <stdio.h>
#include <stdbool.h>

typedef struct {
    int id;
    int count;
    int lastused;
}page;

void fifo(int a[],int n);
void lru(int a[],int n);
void lfu(int a[],int n);
int main()
{
    int n;
    printf("Enter no. of page : ");
    scanf("%d",&n);

    int a[n];
    printf("Enter ref str: ");
    for(int i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    printf("fifo\n");
   // fifo(a,n);
    
    printf("lru\n");
    //lru(a,n);
    
    printf("lfu\n");
    lfu(a,n);
}

void fifo(int a[],int pno)
{
    int fno;
    printf("Enter no. of frames:");
    scanf("%d",&fno);
    int frame[fno];
    for(int i=0;i<fno;i++)
    {
        frame[i]=-1;
    }

    int ind=0,pf=0;


    for(int i=0;i<pno;i++)
    {
        bool pagefound=false;
        for(int j=0;j<fno;j++)
        {
            if(frame[j]==a[i])
            {
                pagefound=true;
                break;
            }
        }
        if(!pagefound)
        {
            frame[ind]=a[i];
            ind=(ind+1)%fno;
            pf++;
        }
    }

    printf("Page faults: %d\n",pf);

}

void lru(int a[],int pno)
{
    int fno;
    printf("Enter no. of frames:");
    scanf("%d",&fno);
    page frame[fno];
    for(int i=0;i<fno;i++)
    {
        frame[i].id=-1;
        frame[i].lastused=-1;
    }

    int pf=0;

    for(int i=0;i<pno;i++)
    {
        bool pagefound=false;
        for(int j=0;j<fno;j++)
        {
            if(frame[j].id==a[i])
            {
                pagefound=true;
                frame[j].lastused=i;
                break;
            }
        }

        if(!pagefound)
        {
            pf++;
            int ind=0;
            for(int j=1;j<fno;j++)
            {
                if(frame[j].lastused<frame[ind].lastused)
                {
                    ind=j;
                }
            }
            frame[ind].id=a[i];
            frame[ind].lastused=i;
        }
    }
    printf("Page faultS: %d",pf);
}

void lfu(int a[],int pno)
{
    int pf=0;
    int fno;
    printf("Enter frame no. : ");
    scanf("%d",&fno);

    page frame[fno];
    for(int i=0;i<fno;i++)
    {
        frame[i].id=-1;
        frame[i].count=0;
    }

    for(int i=0;i<pno;i++)
    {
        bool pagefound=false;
        for(int j=0;j<fno;j++)
        {
            if(frame[j].id==a[i])
            {
                frame[j].count++;
                pagefound=true;
                break;
            }
        }

        if(!pagefound)
        {
            pf++;
            int ind=0;
            for(int i=0;i<fno;i++)
            {
                if(frame[i].count<frame[ind].count)
                {
                    ind=i;
                }
            }
            frame[ind].id=a[i];
            frame[ind].count=1;
        }
    }
    printf("Page faults: %d\n",pf);
}