#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/shm.h>
#include <sys/ipc.h>
#include <unistd.h>

int main()
{
    int *mem;
    int b[100];
    int shmid=shmget((key_t)1232,1024,0666);
    printf("Key of memory : %d\n",shmid);
    mem=shmat(shmid,NULL,0);
    printf("Data memory: ");
    for(int i=0;i<2;i++)
    {
        printf("%d ",mem[i]);
    }
    printf("\n");
    return 0;
    
}