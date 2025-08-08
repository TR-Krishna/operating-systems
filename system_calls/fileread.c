#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>
#include <stdlib.h>


int main()
{
   int f=open("file.txt",O_RDONLY);
   printf("File opened\n");
   char b[100];
   size_t br=read(f,b,sizeof(b));
   
   write(STDOUT_FILENO,b,br);
   if(close(f)==-1)
   {
       exit(1);
   }
   
   printf("File cloed\n");
   return 0;
    
}

