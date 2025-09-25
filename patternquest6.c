//Write a program to print the following pattern using nested for loops:
#include<stdio.h>
void main()
{
    int i,j,k,l;
    for(i=20;i>=1;i--)
    {
            for(j=1;j<=i;j++)
            {
                printf(" ");
            }
            for(k=20;k>=i;k--)
            {
                    printf(" *");
            }
             printf("\n");
    }
    for(i=1;i<=20;i++)
    {
        for(j=1;j<=i;j++)
            {
                printf(" ");
            }
            for(l=20;l>=i;l--)
            {
                printf(" *");
            }
            printf("\n");
    }
}
