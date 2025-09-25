#include <stdio.h>
void palin();
void main() 
{
    palin();
}
void palin()
{
    int a,b=0,r,c;
    printf("enter the number");
    scanf("%d",&a);
    c=a;
    while(a>0)
    {
        r=a%10;
        b=b*10+r;
        a=a/10;
    }
    if(b==c)
    {
        printf("palindrome");
    }
    else
    {
        printf("not palindrome");
        
    }
}