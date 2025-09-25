//Write a program to print the Fibonacci series up to N terms using a for loop.
#include<stdio.h>
void main()
{
    int i=0,j=1,c,sum=0,a=2;
    printf("enter the input");
    scanf("%d",&c);
    printf("%d %d \t",i,j);
    for(a=1;a<=c;a++)
    {
        sum=i+j;
        printf("%d\t",sum);
        i=j;
        j=sum;
    }
}