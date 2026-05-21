#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int i, j,space=n-1,star=1;
    for(i=1; i<=n;i++)
    {
        for (j=1; j<=space; j++)
        {
            printf(" ");
        }
        for (j=1; j<=star; j++)
        {
            if(i%2==1)
            {
                printf("#");
            }
            else
            printf("-");
        }
        printf("\n");
        space--,star+=2;
    }

    space=1, star-=4;
    for(i=n-1; i>=1;i--)
    {
        for (j=1; j<=space; j++)
        {
            printf(" ");
        }
        for (j=1; j<=star; j++)
        {
            if(i%2==1)
            {
                printf("#");
            }
            else
            printf("-");
        }
        printf("\n");
        space++,star-=2;
    }

    return 0;
}