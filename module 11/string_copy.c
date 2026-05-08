// #include<stdio.h>
// int main()
// {
//     int i;
//     char s[101]; char a[101];
//     scanf ("%s %s",s,a);

//     int len= strlen(a);
//     printf("%d\n",len);

//     for (i=0; a[i]!='\0'; i++)
//     {
//         s[i]=a[i];
//     }
//     s[i]=a[i];
//     printf("%s %s", s,a);
//     return 0;
// }

#include<stdio.h>
int main()
{
    int i;
    char s[101]; char a[101];
    scanf ("%s %s",s,a);

    int len= strlen(a);
    printf("%d\n",len);

    for (i=0; i<=len; i++)
    {
        s[i]=a[i];
    }
    printf("%s %s", s,a);
    return 0;
}