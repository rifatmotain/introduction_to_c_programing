#include<stdio.h>
void sum (int num1, int num2)
{
    int ans= num1+num2;
    printf("%d\n",ans);
}
int main()
{
    int a,b;
    scanf("%d %d",&a,&b);
    sum (a,b);
    printf("hello");
    return 0;
}