#include  <stdio.h>
#include <stdlib.h>

int main()
{
    int n;
    printf("Enter no. of req: ");
    scanf("%d",&n);

    int a[n];
    printf("Request array : ");
    for(int i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }

    int head;
    printf("Enter initial head position: ");
    scanf("%d",&head);

    int diff=0;
    printf("Current req array : ");
    for(int i=0;i<n;i++)
    {
        printf("%d  ",a[i]);
        diff+=abs(a[i]-head);
        head=a[i];
    }

    printf("Total head movements : %d",diff);
}