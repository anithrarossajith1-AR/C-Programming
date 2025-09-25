// division using c
#include <stdio.h>
int main() 
{
    int x=8,y=4;
    int d=0;
    int *ptr1=&x;
    int *ptr2=&y;
    d= *ptr1 / *ptr2;
    int *ptr3=&d;
    printf("%d",*ptr3);
}