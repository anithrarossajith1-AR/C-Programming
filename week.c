#include <stdio.h>
void main()
{
    int b,n;
    printf("enter the no.");
    scanf("%d",&b);
    if (b == 1)
    {
        printf("monday");
    }
    else if (b == 2)
    {
        printf("tuesday");
    }
    else if (b == 3)
    {
        printf("wednesday");
    }
    else if (b == 4)
    {
        printf("thursday");
    }
    else if (b == 5)
    {
        printf("friday");
    }
    else if (b == 6)
    {
        printf("saturday");
    }
    else if (b == 7)
    {
        printf("sundat");
    }
    else 
    {
        printf("invalid");
    }
}