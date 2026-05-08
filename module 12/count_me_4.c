#include<stdio.h>
int main()
{
    char a[100001];
    scanf("%s",a);
    for (char ch='a'; ch<='z';ch++)
    {
        int count=0;
        for (int i=0; a[i]!='\0'; i++)
        {
            if (a[i]==ch)
            {
                count++;
            }
        }
        if (count >0)
        {
            printf("%c - %d\n",ch,count);
        }
    }
    return 0;
}