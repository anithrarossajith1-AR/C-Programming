#include<stdio.h>
void main()
{
    int a;
    printf("enter the no.");
    scanf("%d",&a);
    if (a>=1)
    {
        printf("it is a postive no.");
    }
    else if (a<=-1)
    {
        printf("it is a negative no.");
    }
    else if (a==0)
    {
        printf("no is equal to 0");
    }
}