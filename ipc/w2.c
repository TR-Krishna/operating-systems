#include <stdio.h>
#include <stdlib.h>
#include <sys/shm.h>
#include <sys/ipc.h>

int main()
{
    int *mem2;
    int b[100];
    int shmid2=shmget((key_t)1233,1024,0666|IPC_CREAT);
    mem2=(int *)shmat(shmid2,(void *)0,0);
    printf("Enter data: ");
    for(int i=1;i<=1;i++)
    {
        scanf("%d",&b[i]);
        mem2[i]=b[i];
    }
    return 0;
}