#include <stdio.h>
#include <stdlib.h>

#define max 100

struct fat
{
    int block[max];
};

struct node
{
    int bno;
    struct node *next;
};

void linked(int block[],int n,int fs)
{
    struct node *head=NULL;
    struct node *ptr;

    for(int i=0;i<fs;i++)
    {
        int b=rand()%n;
        if(block[b]==-1)
        {
            block[b]=1;
            printf("Allocating block %d\n",block);
        
            struct node *new=(struct node *)malloc(sizeof(struct node));
            new->bno=b;
            new->next=NULL;

            if(head==NULL)
            {
                head=new;
                ptr=new;
            }
            else{
                ptr->next=new;
                ptr=new;
            }
        }
        else{
            printf("block %d not allocated\n",block[i]);
        }

    }
}
int main()
{
    int block[max];
    int n,fs;

    printf("Enter no. of blocks: ");
    scanf("%d",&n);

    printf("Enter block nos: ");
    for(int i=0;i<n;i++)
    {
        block[i]=-1;;
    }

    printf("Enter file size: ");
    scanf("%d",&fs);
    linked(block,n,fs);
    return 0;
}