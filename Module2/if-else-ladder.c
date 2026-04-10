#include <stdio.h>
int main()
{
    int tk;
    scanf("%d", &tk);
    if (tk >= 500)
    {
        printf(" eat vegetable");
    }
     else if (tk <= 5)
    {
        printf("beg for your life");
    }
    else if (tk <= 50)
    {
        printf("you are poor");
    }
   
    else
    {
        printf("nothing to eat.");
    }
    return 0;
}