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
    int p= 100000;
    int idx;
    for (i=0; i<n; i++)
    {
        if (a[i]<p)
        {
            p=a[i];
            idx=i;

        }
    }
    printf("%d %d",p,i);
    return 0;
}