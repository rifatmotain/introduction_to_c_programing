#include <stdio.h>
int main()
{
    int n, i, j;
    scanf("%d", &n);
    int a[n];
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    int max = a[0], min = a[0], pos1 = 0, pos2 = 0;
    for (i = 0; i < n; i++)
    {
        if (a[i] > max)
        {
            max = a[i];
            pos1 = i;
        }
    }
    for (j = 0; j < n; j++)
    {
        if (a[j] < min)
        {
            min = a[j];
            pos2 = j;
        }
    }
    int temp = a[pos1];
    a[pos1] = a[pos2];
    a[pos2] = temp;
    for (i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }
    return 0;
}