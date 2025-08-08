#include <stdio.h>
#include <sys/stat.h>
#include <dirent.h>
#include <stdlib.h>

struct dirent *dptr;
int main()
{
    char b[100];
    DIR *dirp;
    printf("Eter sir name: ");
    scanf("%s",b);
    if((dirp=opendir(b))==NULL)
    {
        printf("error");
        exit(1);
    }
    
    while(dptr=readdir(dirp))
    {
        printf("%s\n",dptr->d_name);
    }
    closedir(dirp);
    return 0;
    
}
