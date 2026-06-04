#include<stdio.h>
int a,b;         //global variable
int sum (a,b)
{
    int ans = a + b;
    return ans;
}
int main()
{
    scanf("%d %d",&a,&b); 
    int val = sum (a,b);
    printf("%d",val);
    return 0;
}