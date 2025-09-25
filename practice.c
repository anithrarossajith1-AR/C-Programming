// find the odd and even from the the user input number
#include <stdio.h>
void main() 
{
    int a=0,num,r,b,greater=0;
    printf("enter the num: ");
    scanf("%d",&num);
    b=num;
    printf("even is:");
    while(num!=0)
    {
        r=num%10;
        if(r%2==0)
        {
            printf("%d \n",r);
        }
        num=num/10;
    }
    num=b;
    printf("odd is :");
    while(num!=0)
    {
        r=num%10;
        if(r%2!=0)
        {
            printf("%d \n",r);
        }
        num=num/10;
    }
}