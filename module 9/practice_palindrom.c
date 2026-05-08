#include <stdio.h>
int main()
{
    int n, i;
    scanf("%d", &n);
    int a[n];
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    for (int i = 0, j = n - 1; i < j; i++, j--)
    {
        int temp = a[i];
        a[i] = a[j];
        a[j] = temp;
    }

    int b[n];

    for (i = 0; i < n; i++)
    {

        b[i];
    }
    for (i = 0; i < n; i++)
    {

        printf("%d",b[i]);
    }
    // if (a[i] == b[i])
    // {
    //     printf("YES ");
    // }
    // else
    // {
    //     printf("NO ");
    // }

    return 0;
}