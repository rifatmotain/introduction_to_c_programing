#include <stdio.h>
int main()
{
    int t;
    scanf("%d", &t);
    for (int i = 1; i <= t; i++)
    {
        int i, x, y, sum = 0;
        scanf("%d %d", &x, &y);
        if (x > y)
        {
            for (i = x-1; i > y; i--)
            {
                if (i % 2 != 0)
                {
                    sum = sum + i;
                }
            }
            printf("%d", sum);
            printf("\n");
        }
        else if (y > x)
        {
            for (i = y-1; i > x; i--)
            {
                if (i % 2 != 0)
                {
                    sum = sum + i;
                }
            }
            printf("%d", sum);
            printf("\n");
        }
    }
    return 0;
}