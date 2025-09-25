#include <stdio.h>
void main() 
{
    int a=0;
    printf("odd \n");
    while(a<=100)
    {
        if(a%2!=0)
        {
            printf("%d \n ",a);
        }
        a++;
    }
    a=0;
    printf("even \n");
    while(a<=100)
    {
        if(a%2==0)
        {
            printf(" %d \n ",a);
        }
        a++;
    }
}