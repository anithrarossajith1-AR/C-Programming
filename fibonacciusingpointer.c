//Print fibonacci series using pointer
#include<stdio.h>
int main()
{
    int i=0,j=1,c,sum=0,a=2;
    int *ptr =&c ;
    int *ptr1=&sum;
    printf("enter the input : \n ");
    scanf("%d",&c);
    printf("%d %d \t",i,j);
    for(a=1;a<=*ptr;a++)
    {
        *ptr1 =i+j;
        printf("%d\t",*ptr1);
        i=j;
        j=sum;
    }
}