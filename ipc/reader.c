#include <stdio.h>
#include <stdlib.h>
#include <sys/shm.h>
#include <sys/ipc.h>
#include <string.h>

int main()
{
    char b[100];
    int *mem;
    int shmid=shmget((key_t)1232,1024,0666);
    printf("Key of memory: %d\n",shmid);
    mem=shmat(shmid,NULL,0);
    printf("Data shared: %s\n",(char *)mem);
    return 0;
    
}