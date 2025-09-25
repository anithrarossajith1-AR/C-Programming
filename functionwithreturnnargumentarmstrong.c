//fuction with return and argument - armstrong
#include <stdio.h>
int arm(int a);
int main()
{
    int a,x;
    printf("enter the num: \n");
    scanf("%d",&a);
    x=arm(a);
    printf("%d",x);
}
int arm(int x)
{
    int r,b=0,c;
    c=x;
    while(x>0)
    {
        r=x%10;
        b=b+(r*r*r);
        x=x/10;
    }
    if(b==c)
    {
        printf("it is armstrong ");
    }
    else
    {
        printf("not armstrong ");
    }
    return b;
}