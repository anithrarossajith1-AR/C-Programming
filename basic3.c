//Write a program to print all even numbers between 1 to 50 using a for loop.
#include<stdio.h>
void main()
{
    int a;
    for(a=0;a<=50;a++)
    {
        if(a%2==0)
        {
            printf("%d \t",a);
        }
        
    }
}