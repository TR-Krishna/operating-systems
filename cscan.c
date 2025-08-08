#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n;
    printf("Enter no. of req:");
    scanf("%d",&n);

    int a[n];
    printf("Enter req array: ");
    for(int i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }

    int max,head;
    printf("Enter max: ");
    scanf("%d",&max);

    printf("Enter head: ");
    scanf("%d",&head);

    int l=n-1;
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n-1-i;j++)
        {
            if(a[j]>a[j+1])
            {
                int temp=a[j];
                a[j]=a[j+1];
                a[j+1]=temp;
            }
        }
    }

    for(int i=0;i<n;i++)
    {
        if(a[i]>=head)
        {
            l=i;
            break;
        }
    }

    int d=0;
    for(int i=l;i<n;i++)
    {
        d+=abs(a[i]-head);
        head=a[i];
    }

    d+=abs(max-head);
    head=max;

    d+=abs(0-head);
    head=0;

    for(int i=0;i<l;i++)
    {
        d+=abs(a[i]-head);
        head=a[i];
    }

    printf("Total Head Movement: %d",d);
}