//write a program to find the factorial of a number using a while loop.
#include<stdio.h>
void main()
{
    int a,sum=1,n;
    printf("enter the number : \n");
    scanf("%d",&n);
    for(a=1;a<=n;a++)
    {
        sum=sum*a;
    }
    printf("%d",sum);
    return 0;
}
