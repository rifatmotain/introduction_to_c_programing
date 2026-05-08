#include<stdio.h>
int main()
{
    int aaa=2, n,sum=0;
    scanf("%d",&n);
    
    int a[n];
    for (int i=0; i<n; i++)
    {
        scanf("%d",&a[i]);
    }

    for (int i=0; i<n; i++)
    {
        printf("%d ",a[i]);
        sum=sum+a[i]+aaa;
    }
    printf("\n%d",sum);
    return 0;
}