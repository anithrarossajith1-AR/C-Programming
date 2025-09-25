#include<stdio.h>
int main() 
{
    int a=0;
    int *ptr=&a;
    printf("odd \n");
    while(*ptr<=100)
    {
        if(*ptr%2!=0)
        {
            printf("%d \t ",*ptr);
        }
        (*ptr)++;
    }
    
    *ptr=0;
    printf("even \n");
    while(*ptr<=100)
    {
        if(*ptr%2==0)
        {
            printf(" %d \t ",*ptr);
        }
        (*ptr)++;
    }
}