#include <stdio.h>
int main()
{
    int taka;

    scanf("%d", &taka);
    if (taka >= 5000)
    {
        printf("go to chittagong .then, \n");

        if (taka >= 10000)
        {
            printf("go to saintmartin");
        }
        else
        {
            printf("back to dhaka");
        }
    }
    else
    {
        printf("no where to go");
    }
    return 0;
}