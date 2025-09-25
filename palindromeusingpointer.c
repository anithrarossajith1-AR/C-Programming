// Check palindrome or not
#include <stdio.h>
int main() 
{
    int r,b=0,a,c;
    int *ptr=&a;
    int *ptr1=&b;
    int *ptr2=&r;
    printf("enter the number : ");
    scanf("%d",ptr);
    c=*ptr;
    while(*ptr>0)
    {
    *ptr2=*ptr%10;
    *ptr1=*ptr1 * 10 + *ptr2;
    *ptr=*ptr/10;
    }
    if(c==*ptr1)
    {
        printf("%d is palindrome");
    }
    else 
    {
         printf("%d is not palindrome");
    }
}