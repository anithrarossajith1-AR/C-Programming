//sum using pointer in c
#include <stdio.h>
void main() 
{
    int z=10;
    int y =40,s=0;
    int *ptr1=&z;
    int *ptr2=&y;
    s=*ptr1+*ptr2;
    int *ptr3=&s;
    printf("%d",*ptr3);
}

// sum using c
#include <stdio.h>
int main() 
{
    int x,y;
    int d=0;
    printf("enter the number : \n");
    scanf("%d",&x);
    int *ptr1=&x;
    printf("enter the number : \n");
    scanf("%d",&y);
    int *ptr2=&y;
    d= *ptr1 + *ptr2;
    int *ptr3=&d;
    printf("%d + %d =%d ",*ptr1,*ptr2,*ptr3);
}