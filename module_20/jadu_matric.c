#include<stdio.h>
int main()
{
    int n,m;
    scanf("%d %d",&n,&m);
    int a[100][100];
    for (int i=0; i<n; i++)
    {
        for (int j=0; j<m; j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
    if (n!=m)
    {
        printf("NO\n");
        return 0;
    }
    int ok=1;
    for (int i=0; i<n; i++)
    {
        for (int j=0; j<n; j++)
        {
            int d1=(i == j);
            int d2=(i + j == n - 1);
            if (d1||d2)
            {
                if (a[i][j] != 1)
                {
                    ok = 0;
                }
            }
            else
            {
                if (a[i][j] != 0)
                {
                    ok = 0;
                }
            }
        }
    }
    if (ok)
        printf("YES\n");
    else
        printf("NO\n");

    return 0;
}