//armstrong using fuction with return value
#include <stdio.h>
int arm();
int main() 
{
    int x;
    x=arm();
    printf("%d",x);
}
int arm()
{
    int a,c,b=0,r;
    printf("enter the num: \n");
    scanf("%d",&a);
    c=a;
    while(a>0)
    {
        r=a%10;
        b=b+(r*r*r);
        a=a/10;
    }
    if(b==c)
    {
        printf("it is armstrong : ");
    }
    else 
    {
        printf("not armstrong : ");
    }
    return b;
}
