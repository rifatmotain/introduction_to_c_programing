#include <stdio.h>
int main()
{
    int t;
    scanf("%d", &t);
    for (int i = 1; i <= t; i++)
    {
        int n;
        scanf("%d", &n);
        long long int fact = 1;
        if (n != 0)
        {
            for (int i = n; i > 0; i--)
            {
                fact = fact * i;
            }
            printf("%lld", fact);
        }
        else
            printf("1");
        printf("\n");
    }
    return 0;
}