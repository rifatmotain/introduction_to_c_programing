#include <stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int rows = (n + 11) / 2;
    int width = 2 * rows - 1;
    int tw = n;
    int ts = (width - n) / 2;
    int tr = ts;
    for(int i=0;i<rows;i++){
      int stars = 2*i + 1;
      int sp = (width - stars) / 2;

        for(int j=0;j<sp;j++) printf(" ");
        for(int j=0;j<stars;j++) printf("*");
        printf("\n");
    }
    for(int i=0;i<tr;i++){
        for(int j=0;j<ts;j++) printf(" ");
      for(int j=0;j<tw;j++) printf("*");
        printf("\n");
    }
    return 0;
}