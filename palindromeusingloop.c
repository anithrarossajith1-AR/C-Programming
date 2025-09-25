#include <stdio.h>
void main() 
{
    int num1,num2,b,r,c,d;
    printf("enter the num1 : ");
    scanf("%d",&num1);
    printf("enter the num2 : ");
    scanf("%d",&num2);
    printf("no.frm %d to %d \n",num1,num2);
    printf("these are the palindrome : \n");
    while(num1<=num2)
    {
        c=num1;
        d=c;
        b=0;
        while(d>0)
        {
            r=d%10;
            b=b*10+r;
            d=d/10;
        }
        if(b==c)
        {
            printf("%d \t ",b);
        }
        num1++;
    }
}
