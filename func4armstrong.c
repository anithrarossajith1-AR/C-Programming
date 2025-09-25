//armstrong using function
#include <stdio.h>
void arm();
void main() 
{
    arm();
}
void arm()
{
    int a,b=0,r,c;
    printf("enter the number : ");
    scanf("%d",&a);
    c=a;
    while(a>0)
    {
        r=a%10;
        b=b+(r*r*r);
        a=a/10;
    }
    if(c==b)
    {
        printf("it is armstrong");
    }
    else
    {
        printf("not armstrong");
    }
}
