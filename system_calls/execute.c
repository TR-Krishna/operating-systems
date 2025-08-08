#include <stdio.h>
#include <unistd.h>

int main()
{
    pid_t childpid;

    childpid=fork();

    if(childpid==-1)
    {
        perror("fork");
        return 1;
    }

    if(childpid==0)
    {
        printf("child pis =%d\n",getpid());
        execl("/bin/ls","ls","-l",(char *)0);
    }
    else
    {
        printf("Parent pid =%d child pid=%d\n",getpid(),childpid);
    }
}