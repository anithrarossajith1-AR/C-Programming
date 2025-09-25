//find the addition of 2 numbers and check whether the addition result value is prime.obtain the result using function with return and argument
#include <stdio.h>
int prime();
int add();
int main()
{
    int a;
    a=prime();
    printf("%d",a);
}
int add()
{
    int a,b;
    printf("enter the num: \n ");
    scanf("%d%d",&a,&b);
    int c;
    c=a+b;
    printf("%d+%d=%d \n ",a,b,c);
    return c;
}
int prime()
{
    int h,i=2,f=0;
    h=add();
    if (h<=1)
    {
        printf("it is not prime");
    }
    while(i<h)
    {
        if(h%i==0)
        {
            f=1;
            break;
        }
        i++;
    }
    if(f==1)
    {
        printf("its not prime: ");
    }
    else
    {
        printf("it is prime: ");
    }
    return h;
}
