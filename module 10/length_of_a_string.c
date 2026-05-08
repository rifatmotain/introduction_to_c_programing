#include <stdio.h>
int main()
{
    char s[101];
    scanf("%s", &s);
    int count = 0;
    for (int i = 0; i <= 101; i++)
    {
        count++;
        if (s[i] == '\0')
        {
            break;
        }
    }
    printf("%d", count-1);
    return 0;
}