#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>

int main()
{
    pid_t child_pid;

    child_pid=fork();

    if(child_pid==-1)
    {
        perror("fork");
        return 1;
    }

    if(child_pid==0)
    {
        printf("Child process id =%d\n",getpid());
    }
    else{
        printf("Parent process id=%d ,child pid=%d\n",getpid(),child_pid);
    }
    return 0;
}