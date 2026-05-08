#include <stdio.h>
int main()
{
    int tk;
    scanf("%d", &tk);
    if (tk >= 100)
    {
        printf("burger khabo\n"); 
        if (tk >= 200 )
        {
            printf("pizza khabo");
        }
        else
        {
            printf("shudu burger khewe e farot chole asbo");
        }
    }
    else if (tk >= 50)
    {
        printf("fuska khabo");
    }
    else if (tk >= 20)
    {
        printf("chips khabo");
    }
    else
    {
        printf("kisui khabo na");
    }
    return 0;
}