//Write a program to find the sum of the first 100 natural numbers using a for loop.
#include<stdio.h>
void main()
{
    int a,sum=0;
    for(a=1;a<=100;a++)
    {
        sum=sum+a;
    }
    printf("%d",sum);
}