#include<stdio.h>
int main(){
    int a;
    scanf("%d",&a);
    float b;
    scanf("%f",&b);
    char c;
    scanf(" %c",&c);
    printf("integer input %d\t\n",a);
    printf("float input %.2f\t\n",b);
    printf("char input %c",c);
    return 0;
}