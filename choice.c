#include <stdio.h>
void main() 
{
    int a,b,c,e;
    char d;
    printf("a:largest\n b:smallest\n c:odd/even \n d=pos/neg\n");
    printf("enter the choice : \n");
    scanf("%c",&e);
    switch(e)
    {
        case 'a':
        printf("enter the no.s : \n");
        scanf("%d%d%d",&a,&b,&c);
        if(a>b && a>c)
        {
            printf("a is greater");
        }
        else if(b>a && b>c)
        {
            printf("b is greater");
        }
        else
        {
            printf("c is greater");
        }
        break;
        case 'b':
        printf("enter the no.s : \n");
        scanf("%d%d%d",&a,&b,&c);
        if(a<b && a<c)
        {
            printf("a is lesser");
        }
        else if(b<a && b<c)
        {
            printf("b is lesser");
        }
        else
        {
            printf("c is lesser");
        }
        break;
        case 'c':
        printf("enter the no : \n");
        scanf("%d",&a);
        if(a % 2==0)
        {
            printf("the num is even");
        }
        else
        {
            printf("the num is odd");
        }
        break;
        case 'd':
        printf("enter the no : \n");
        scanf("%d",&b);
        if(b>=0)
        {
            printf("the no. is positive");
        }
        else if(b<=-1)
        {
            printf("the no. is negative");
        }
        else
        {
            printf("zero");
        }
        break;
        default:
        printf("error");
    }
}