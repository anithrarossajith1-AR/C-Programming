//Write a program to count the number of digits in a number using a while loop.
#include <stdio.h>
void main() 
{
    int a=0,num;
    printf("enter the num: ");
    scanf("%d",&num);
    while(num!=0)
    {
        num=num/10;
        a++;
    }
    printf("%d",a);
}