#include<stdio.h>
int main()
{
    int x,y;
    scanf("%d %d",&x,&y);
    int a= x+y;
    printf("%d + %d = %d\n",x,y,a);
    long long int c= (long long int)x*y;
    printf("%d * %d = %lld\n",x,y,c);
    int b= x-y;
    printf("%d - %d = %d",x,y,b);
    return 0;
}