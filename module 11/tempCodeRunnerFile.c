#include<stdio.h>
#include<string.h>
int main()
{
    char a[101], b[101];
    scanf("%s %s",a,b);
    int i, len1=strlen(a), len2=strlen(b)  ;
    for (i=0;i<=len2;i++)
    {
        a[i+len1]=b[i];
    }
    printf("%s %s \n",strcat(a,b),b);
    printf("%s %s",a,b);
    return 0;
}