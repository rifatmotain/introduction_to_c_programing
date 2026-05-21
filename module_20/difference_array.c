#include<stdio.h>
int main()
{
    int t;
    scanf("%d",&t);
    while (t--)
    {
        int n;
        scanf("%d",&n);
        int a[1001],b[1001];
        for (int i=0; i<n; i++)
        {
            scanf("%d",&a[i]);
            b[i]=a[i];
        }
        for (int i=0; i<n-1; i++)
        {
            for (int j=0; j<n-i-1; j++)
            {
                if (b[j]>b[j+1])
                {
                    int temp=b[j];
                    b[j] = b[j + 1];
                    b[j + 1] = temp;
                }
            }
        }
        for (int i=0; i<n; i++)
        {
            int d=a[i]-b[i];
            if (d<0) d = -d;
            if (i!=0)
            {
                printf(" ");
            }
            printf("%d", d);
        }

        printf("\n");
    }
    return 0;
}