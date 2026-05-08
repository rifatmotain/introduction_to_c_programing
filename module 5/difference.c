#include<stdio.h>
int main()
{
    int x,y,k,l;
    scanf("%d %d %d %d",&x,&y,&k,&l);
    long long int c= (long long int)x*y;
    long long int d= (long long int)k*l;
    long long int b= c-d;
    printf("Difference = %lld",b);
    return 0;
}