#include <stdio.h>
int main()
{
    int x;
    scanf("%d", &x);
    for (int i = 0; i < x; i++)
    {
        char a[10001];
        scanf("%s", a);
        int capital = 0, small = 0, alpha = 0;
        for (int i = 0; a[i] != '\0'; i++)
        {
            if (a[i] >= 'A' && a[i] <= 'Z')
            {
                capital++;
            }

            else if (a[i] >= 'a' && a[i] <= 'z')
            {
                small++;
            }
            else
            {
                alpha++;
            }
        }
        printf("%d %d %d\n", capital, small, alpha);
    }
    return 0;
}