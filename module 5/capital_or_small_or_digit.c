#include<stdio.h>
int main()
{
    char ch;
    scanf("%c",&ch);
    if (ch>='0' && ch<='9')
    {
        printf("IS DIGIT");
    }
    else if (ch>=97 && ch<=122)
    {
        printf("ALPHA\nIS SMALL");
    }
    else
    {
        printf("ALPHA\nIS CAPITAL");
    }
    
    return 0;
}