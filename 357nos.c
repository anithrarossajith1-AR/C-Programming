#include <stdio.h>
void main() 
{
    int a;
    printf("for 3 : \n");
    for(a=0;a<=100;a++)
    {
        if(a%3==0)
        {
            printf("%d\t",a);
        }
    }
    printf("\t\t\tfor 5 : \n");
    for(a=0;a<=100;a++)
    {
        if(a%5==0)
        {
            printf("%d\t",a);
        }
    }
    printf("\t\t\tfor 7 : \n");
    for(a=0;a<=100;a++)
    {
        if(a%7==0)
        {
            printf("%d\t",a);
        }
    }
}