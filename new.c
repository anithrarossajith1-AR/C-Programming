#include<stdio.h>
void main()
{
    int a;
    printf("enter the no.");
    scanf("%d",&a);
    if (a<10)
    {
        printf("hello");
    }
    else if (a>10)
    {
        printf("hi");
    }
    else if (a==10)
    {
        printf("a=10");
    }
}