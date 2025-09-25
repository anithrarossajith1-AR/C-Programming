#include <stdio.h>
int add();
int main() 
{
    int x;
    x=add();
    printf("%d",x);
}
int add()
{
    int a=5,b=9,c;
    c=a+b;
    return c;
}
