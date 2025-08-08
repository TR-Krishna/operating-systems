#include <stdio.h>
#include <unistd.h>
#include <dirent.h>
#include <fcntl.h>
#include <unistd.h>
#include <string.h>

int main()
{
    int fd1,fd2;
    char b[200];
    fd1=open("file.txt",O_RDWR);
    fd2=open("f.txt",O_RDWR);
    printf("Enter text : ");
    scanf("%s",b);
    if(write(fd1,b,strlen(b))==-1)
    {
        printf("Error");
        close(fd1);
        return 1;
    }
    char s[100];
    
    if(read(fd2,s,sizeof(s))==-1){
        printf("Error while reading");
        close(fd2);
        return 1;
    }
    printf("%s\n",s);
    close(fd1);
}