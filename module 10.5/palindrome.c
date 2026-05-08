#include <stdio.h>
int main()
{
    int i, n;
    scanf("%d", &n);
    int a[n];
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    int s[n];
    for (i = n - 1; i >= 0; i--)
    {
        s[i] = a[i];
    }

    if (a[n] == s[n])
    {
        printf("YES");
    }
    else
    {
        printf("NO");
    }
    return 0;
}