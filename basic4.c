//Write a program to display the multiplication table of a number using a for loop.
#include<stdio.h>
void main()
{
    int a,b,c;
    printf("enter the number");
    scanf("%d",&a);
    for(b=1;b<=50;b++)
    {
            c=a*b;
            printf("%d * %d = %d \n",a,b,c);
    }
}