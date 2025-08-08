#include <stdio.h>
#include <stdlib.h>
#include <sys/ipc.h>
#include <sys/shm.h>

    int main()
    {
        int b[100];
        int *mem1;
        int shmid1=shmget((key_t)1232,1024,0666|IPC_CREAT);
        mem1=(int *)shmat(shmid1,(void *)0,0);
        printf("Enter data: ");
        for(int i=0;i<1;i++)
        {
            scanf("%d",&b[i]);
            mem1[i]=b[i];
        }
        return 0;
    }
