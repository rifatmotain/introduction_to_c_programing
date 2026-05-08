#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    int star = 1, space = n - 1;
    for (int i = 1; i <= n / 2; i++)
    {
        for (int j = 1; j <= space; j++)
        {
            printf(" ");
        }
        for (int j = 1; j <= star; j++)
        {
            printf("*");
        }
        printf("\n");
        star += 2;
        space--;
    }

    int x = (n / 2) + 1;
    int space=0;
    for (int i = x; i <= n; i++)
    {
        for (int j = 0; j < space; j++)
        {
            printf(" ");
        }
        for (int k=1; k<=star; k++)
        {
            printf("*");
        }
        printf("\n");
        star-=2;
        space++;
    }
    return 0;
}