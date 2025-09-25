//Write a program to find the sum of the n natural numbers using a for loop.
#include<stdio.h>
void main()
{
    int a,n,b;
    printf("enter the number");
    scanf("%d",&n);
    for(a=1;a<=n;a++)
    {
        b=n*(n+1)/2;
    }
    printf("%d",b);
}
  