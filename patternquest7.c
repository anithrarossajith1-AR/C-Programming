//Write a program to print the following pattern using nested for loops:
#include <stdio.h>
void main() 
{
    int i, j;
    for(i = 5; i >= 1; i--) 
    {
        printf("*");
        for(j = 1; j <= i; j++) 
        {
            printf(" ");
        }
        printf("*\n");
    }
    printf("*\n");
    for(i = 1; i <= 5; i++) 
    {
        printf("*");
        for(j = 1; j <= i; j++) 
        {
            printf(" ");
        }
        printf("*\n");
    }
}