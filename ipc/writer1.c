#include <stdio.h>
#include <stdlib.h>
#include <sys/shm.h>
#include <sys/ipc.h>
#include <unistd.h>
#include <string.h>


int main()
{
    int *mem;
    int b[100];
    int shmid=shmget((key_t)1232,1024,0666|IPC_CREAT);
    printf("Key of shared memory: %d\n",shmid);
    mem=(int *)shmat(shmid,(void *)0,0);
    printf("Memory : %p\n",mem);
    printf("Enter data:");
    for(int i=0;i<2;i++)
    {
        scanf("%d",&b[i]);
        
        mem[i]=b[i];
    }
    return 0;
}
   
 
    