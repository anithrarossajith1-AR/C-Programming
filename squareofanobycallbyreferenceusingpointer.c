//Print square of a no by call by reference
#include<stdio.h>
void squar(int *);
void main()
{
    int n;
    printf("enter the number : \n");
    scanf("%d",&n);
    squar(&n);
}
void squar(int *ptr1)
{
    int a;
    a=*ptr1 * *ptr1;
    int *ptr2=&a;
    printf("%d * %d = %d ",*ptr1,*ptr1,*ptr2);
}