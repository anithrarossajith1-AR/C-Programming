// swaping using pointer
#include<stdio.h>
void main()
{
    int x=50,y=10;
    int *p1=&x,*p2=&y;
    int temp =*p1;
    *p1=*p2;
    *p2=temp;
    printf("x= %d \t y= %d",*p1,*p2);
}