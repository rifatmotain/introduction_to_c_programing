#include<stdio.h>
int sum()
{
    int a,b;
    scanf("%d %d",&a,&b);
    int ans=a+b;
    return ans;
}
int main()
{
    int value = sum();
    printf ("%d",value);
    return 0;
}