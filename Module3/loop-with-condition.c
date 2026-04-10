#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    for (int i = 0; i <= n; i++)
    {
        if (i % 2 == 0)
        {
            printf("%d - is an even Number\n",i);
        }
        else
        {
            printf("%d - is an odd Number\n",i);
        }
    }
    return 0;
}