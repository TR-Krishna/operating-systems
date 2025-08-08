#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include <sys/types.h>
#include <sys/wait.h>

int main()
{
    pid_t p=fork();
    printf("pid=%d\n",p);
    
    if(p==0)
    {
        printf("Child pid=%d\n",getpid());
    }
    
    else if(p>0)
    {
        printf("parent pid=%d\n",getpid());
        int status;
        wait(&status);
    }
    else
    {
        exit(EXIT_FAILURE);
    }
    
}