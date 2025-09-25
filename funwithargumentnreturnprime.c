#include <stdio.h>
int prime(int);
int main()
{
    int a,x;
    printf("enter the num: \n");
    scanf("%d",&a);
    x=prime(a);
 
}
int prime (int x)
{
    int i=2,f=0;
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
    return f;
    
}