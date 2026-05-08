#include <stdio.h>
int main()
{
    int t;
    scanf("%d", &t);
    for (int i = 0; i < t; i++)
    {
        int n;
        scanf("%d", &n);
        while (n != 0)
        {
            int p = n % 10;
            n = n / 10;
            printf("%d ", p);
        }
        printf("\n");
    }
    return 0;
}