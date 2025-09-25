#include <stdio.h>
void main() 
{
    int num1,b=1,c;
    printf("enter the num1 : ");
    scanf("%d",&num1);
    printf("the multipilcation of the input is : \n");
    while(b<=10)
    {
         c=num1*b;
         printf(" %d * %d = %d \n",num1,b,c);
         b++;
    }
}