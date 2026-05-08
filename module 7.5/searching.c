#include<stdio.h>
int main()
{
    int i,n;
    scanf("%d",&n);
    int a[n];
    for (i=0; i<n; i++)
    {
        scanf("%d",&a[i]);
    }
    int p;
    scanf("%d",&p);
    int count=-1;

    for (i=0; i<n; i++)
    {
        if (p==a[i])
        {
            count=i;
            break;
        }
    }
    printf("%d",count);
    return 0;
}