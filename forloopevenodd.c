#include <stdio.h>
void main() 
{
    int a,b;
    printf(" \t even no.s are : \n ");
    for(a=0;a<=100;a++)
    {
        if(a%2==0)
        {
            printf("%d\t",a);
        }
    }
    printf("\t \t \t odd no.s are : \n ");
    for(a=1;a<=100;a++)
    {
        if(a%2!=0)
        {
            printf("%d\t",a);
        }
    }
}