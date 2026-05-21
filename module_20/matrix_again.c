#include<stdio.h>
int main()
{
    int r,c;
    scanf("%d %d",&r,&c);
    int a[100][100];
    for (int i=0; i<r; i++)
    {
        for (int j=0; j<c; j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
    for(int j=0; j<c; j++)
    {
        if (j!=0)
        {
            printf(" ");
        }
        printf("%d", a[r - 1][j]);
    }
    printf("\n");
    for (int i=0; i<r; i++)
    {
        if (i!=0)
        {
            printf(" ");
        }
        printf("%d",a[i][c - 1]);
    }
    printf("\n");
    return 0;
}