#include<stdio.h>
void main()
{
    int a,b,c;
    printf("enter the no.s : ");
    scanf("%d %d %d",&a,&b,&c);
    if (a<b && a<c)
    {
        printf("a is lesser");
    }
    else if (c<a && c<b)
    {
        printf("c is lesser");
    }
    else
    {
        printf("b is lesser");
    }
}