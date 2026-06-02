#include<stdio.h>
int main()
{
    int i, j, n, star=1;
    scanf("%d",&n);
    int space= n-1;
    for (i=1; i<=n; i++)
    {
        for (j=1; j<=space; j++)
        {
            printf(" ");
        }
        for (j=1; j<=star; j++)
        {
            printf("%d",j);
        }
        printf("\n");
        space--;
        star++;

    }
    return 0;
}