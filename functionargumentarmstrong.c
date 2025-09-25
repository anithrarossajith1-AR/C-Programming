//armstrong using function argument
#include <stdio.h>
void arm(int);
void main() 
{
    int a;
    printf("enter the number: \n");
    scanf("%d",&a);
    arm(a);
    
}
void arm(int x)
{
    int c,b=0,r;
    c=x;
    while(x>0)
    {
        r=x%10;
        b=b+(r*r*r);
        x=x/10;
    }
    if(b==c)
    {
        printf("armstrong");
    }
    else
    {
        printf("not armstrong");
        
    }
    
}