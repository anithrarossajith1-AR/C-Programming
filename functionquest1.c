//find the addition of 2 numbers and divid the addition result value by 2 and obtain the result using function with return and argument
#include <stdio.h>
int divv();
int add();
int main()
{
    int a;
    a=divv();
    printf("%d",a);
}
int add()
{
    int a,b;
    printf("enter the num: \n ");
    scanf("%d%d",&a,&b);
    int c;
    c=a+b;
    return c;
}
int divv()
{
    int h;
    h=add();
    h=h/2;
    return h;
}