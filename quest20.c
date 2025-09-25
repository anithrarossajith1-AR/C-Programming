//Write a program to count the number of digits in a number and also find the highest digit in the number using a while loop.
#include <stdio.h>
void main() 
{
    int a=0,num,r,larger=0;
    printf("enter the num: ");
    scanf("%d",&num);
    while(num!=0)
    {
        r=num%10;
        if(r>larger)
        {
            larger=r;
        }
        num=num/10;
        a++;
    }
    printf("no of digit : %d \n",a);
    printf("highest num : %d \n",larger);
}