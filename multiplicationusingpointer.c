//Print a multiplication table
#include <stdio.h>
int main() 
{
    int n,i,l;
    int *ptr1=&i;
    int *ptr2=&l;
    printf("enter the number : ");
    scanf("%d",ptr1);
    for(n=1;n<=20;n++)
    {
        *ptr2=i*n;
        printf("%d * %d = %d \n",*ptr1,n,*ptr2);
        
    }
}