//Print factorial of a no
#include<stdio.h>
int main()
{
    int n,sum=1,a;
    int *ptr1=&n;
    int *ptr2=&sum;
    printf("Enter a number: ");
    scanf("%d",&n);
    for(a=1;a<=*ptr1;a++)
    {
        *ptr2=*ptr2*a;
        
    }
    printf(" fact of %d is :  %d",*ptr1,*ptr2);
    return 0;
}