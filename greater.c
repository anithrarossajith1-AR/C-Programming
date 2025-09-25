#include<stdio.h>
void main()
{
    int a,b,c;
    printf("enter the no.s");
    scanf("%d %d %d",&a,&b,&c);
    if (a>b && a>c)
    {
        printf("a is greater");
    }
    else if (c>a && c>b)
    {
        printf("c is greater");
    }
    else
    {
        printf("b is greater");
    }
}