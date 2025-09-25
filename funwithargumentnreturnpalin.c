//fuction with return and argument - palindrome
#include <stdio.h>
int palin(int a);
int main()
{
    int a,x;
    printf("enter the num: \n");
    scanf("%d",&a);
    x=palin(a);
    printf("%d",x);
}
int palin(int x)
{
    int r,b=0,c;
    c=x;
    while(x>0)
    {
        r=x%10;
        b=b*10+r;
        x=x/10;
    }
    if(b==c)
    {
        printf("it is palindrome ");
    }
    else
    {
        printf("not palindrome ");
    }
    return b;
}