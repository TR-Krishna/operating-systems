#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>
#include <stdlib.h>


int main()
{
   int f;
   char *fn="file.txt";
   f=open(fn,O_RDONLY);
   printf("File opened\n");
   if(close(f)==-1)
   {
       exit(1);
   }
   printf("File cloed\n");
   return 0;
    
}

