//prime using function
#include <stdio.h>
void prime(int);
void main()
{
    int a;
    printf("enter the num: \n");
    scanf("%d",&a);
    prime(a);
}
void prime(int x)
{
    int a,i=2,f=0;
    a=x;
    if(x<=1)
    {
        printf("it is not prime ");
    }
    while(i<x)
    {
        if (x%i==0)
        {
            f=1;
            break;
        }
        i++;     
    }
    if(f==1)
    {
        printf("not prime");
    }
    else
    {
        printf("prime");
    }
}