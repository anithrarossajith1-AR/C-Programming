//palindrome using function argument
#include <stdio.h>
void palin(int);
void main() 
{
    int a;
    printf("enter the number: \n");
    scanf("%d",&a);
    palin(a);
    
}
void palin(int x)
{
    int c,b=0,r;
    c=x;
    while(x>0)
    {
        r=x%10;
        b=b*10+r;
        x=x/10;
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
