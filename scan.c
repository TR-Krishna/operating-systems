#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n;
    printf("Enter no. of requests: ");
    scanf("%d",&n);

    int a[n];
    printf("Enter request array: ");
    for(int i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }

    int max,head;
    printf("Enter max no. :");
    scanf("%d",&max);

    printf("Enter head req: ");
    scanf("%d",&head);

    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n-i;j++)
        {
            if(a[j+1]<a[j])
            {
                int temp=a[j];
                a[j]=a[j+1];
                a[j+1]=temp;
            }
        }
    }

    int d=0,l=n-1;
    for(int i=0;i<n;i++)
    {
        if(a[i]>=head)
        {
            l=i;
            break;
        }
    }

    for(int i=l;i<n;i++)
    {
        d+=abs(a[i]-head);
        head=a[i];
    }

    if(l<n)
    {
        d+=abs(max-head);
        head=max;
    }
    // d += head; // Move from max to 0
    // head = 0;

    for(int i=l-1;l>=0;l--)
    {
        d+=abs(a[i]-head);
        head=a[i];
    }

    printf("Total head movements: %d",d);
}

