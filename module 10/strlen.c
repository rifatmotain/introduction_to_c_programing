#include<stdio.h>
int main()
{
    char s[100];
    //scanf("%s",&s);
    // gets (s);
    fgets (s,19,stdin);
    printf("%s",s);
    return 0;
}