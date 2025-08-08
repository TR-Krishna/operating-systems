#include <stdio.h>
#include <stdlib.h>

struct fat
{
    int block[100];
};

int sequential(int n,int block[10],int fs)
{
    int alloc=0,flag=0;

    for(int i=0;i<n;i++)
    {
       if(fs>0)
       {
        printf("Allocating block %d\n",block[i]);
        alloc++;
        fs--;
        flag=1;
       }
       else{
        printf("Block%d not allocated\n",block[i]);
        
       }
    }
    

    if(flag==0)
    {
        
        printf("File fully allocated using %d blocks\n",alloc);
    }
    else{
        printf("File not fully allocated\n");
    }
}


int indexed(int n,int block[],int fs)
{
    struct fat fat;
    int ind;
    for(int i=0;i<n;i++)
    {
        fat.block[i]=-1;
    }

    ind=rand()%n;
    fat.block[ind]=1;

    for(int i=0;i<fs;i++)
    {
        int block=rand()%n;
        if(fat.block[block]==-1)
        {
            printf("Allocating block %d (indexed by %d block)\n",block,ind);
            fat.block[block]=1;
        }
        else{
            printf("Block %d is not allocated\n",block);
        }
    }
}
int main()
{
    int n,block[10];
    printf("Enter no. of blocks: ");
    scanf("%d",&n);

    printf("Enter block nos.: ");
    for(int i=0;i<n;i++)
    {
        scanf("%d",&block[i]);
    }

    int fs;
    printf("Enter file size: ");
    scanf("%d",&fs);

    //sequential(n,block,fs);
    indexed(n,block,fs);

}