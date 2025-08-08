//CONSUMER-PRODUCER PROBLEM

#include <stdio.h>
#include <stdlib.h>

#include <unistd.h>

int mutex=1;
int empty=5;
int full=0;
int data=1;

void consumer()
{
    --mutex;
    --full;
    ++empty;
    data--;
    printf("Consumer consumes item no.:%d\n",data);
    ++mutex;
}

void producer()
{
    --mutex;
    ++full;
    --empty;
    data++;
    printf("Producer producs item no.:%d\n",data);
    ++mutex;
}

int main()
{
    printf("1.consumer 2.producer\n");
    int o;
    for(int i=1;i>0;i++)
    {
        printf("Enter choice:");
        scanf("%d",&o);
        if(o==1)                
        {
            if((mutex==1)&&(empty!=0))
            {
                producer();
            }
            else
            {
                printf("Buffer is full");
            }
        }
        else if(o==2)
        {
            if((mutex==1)&&(full!=0))
            {
                consumer();
            }
            else
            {
                printf("Buffer is empty");
            }
        }
        else
        {
            return 0;
        }
    }
}