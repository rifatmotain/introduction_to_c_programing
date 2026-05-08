#include<stdio.h>
int main()
{
    int a=10, b=20;
    int temp= b;
    b=a;
    a=temp;
    printf("%d %d ",a,b);

    return 0;
}