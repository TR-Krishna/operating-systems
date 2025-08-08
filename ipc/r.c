#include <stdio.h>
#include <stdlib.h>
#include <sys/ipc.h>
#include <sys/shm.h>

int main()
    {
        int b[100];
        int *mem1;
        int *mem2;
         int shmid1=shmget((key_t)1232,1024,0666);
        int shmid2=shmget((key_t)1233,1024,0666);
        mem1=(int *)shmat(shmid1,(void *)0,0);
         mem2=(int *)shmat(shmid2,(void *)0,0);
        printf("Data: ");
        for(int i=0;i<2;i++)
        {
            printf("%d\n",mem1[i]);
        }
        for(int i=0;i<2;i++)
        {
            printf("%d\n",mem2[i]);
        }
        return 0;
    }
    