#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>
#include <stdlib.h>
#include <string.h>

int main()
{
   int f=open("file.txt",O_WRONLY);
   
   char mssg[100];
   scanf("%s",mssg);
   size_t bw=write(f,mssg,strlen(mssg));
   return 0;
}


