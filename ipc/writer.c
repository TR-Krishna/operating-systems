#include <stdio.h>
#include <stdlib.h>
#include <sys/shm.h>
#include <sys/ipc.h>
#include <string.h>

int main()
{
    char b[100];
    int *mem;
    int shmid=shmget((key_t)1232,1024,0666|IPC_CREAT);
    printf("Key of shared memory :%d\n",shmid);
    mem=(int *)shmat(shmid,(void *)0,0);
    printf("Process attached in memory : %p\n",mem);
    printf("Enter data: ");
    scanf("%s",b);
    strcpy((char *)mem,b);
    return 0;
    
    
}