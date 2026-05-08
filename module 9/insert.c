#include<stdio.h>
int main()
{
    int n,i;
    scanf("%d",&n);
    int a[n+1];
    for (i=0; i<n; i++)
    {
        scanf("%d",&a[i]);
    }

    int x,y;
    scanf("%d %d",&x, &y);
    for (i=n; i>x; i--)
    {
        a[i]=a[i-1];
    }
    a[x]=y;
    for (i=0; i<=n; i++)
    {
        printf("%d ",a[i]);
    }

    return 0;
}