#include<stdio.h>
void main()
{
    char a;
    int b,c,d,e,f,choice;
    printf(" a=addition\n b=substraction\n c=multiplication\n d=division\n");
  
    printf(" enter the choice: ");
      scanf("%c",&a);
    if (a== 'a')
    {
        printf(" addition is the process \n ");
        printf("enter the 2 no.s : \n");
        scanf("%d %d",&b,&c);
        d=b + c;
        printf("%d + %d = %d",b,c,d);
    }
    else if ( a == 'b')
    {
        printf(" substraction is the process \n ");
        printf("enter the 2 no.s : \n");
        scanf("%d %d",&b,&c);
        d=b - c;
        printf("%d - %d = %d",b,c,d);
    }
    else if (a == 'c')
    {
        printf(" multiplication is the process \n ");
        printf("enter the 2 no.s : \n");
        scanf("%d %d",&b,&c);
        d=b * c;
        printf("%d * %d = %d",b,c,d);
    }
    else if (a == 'd')
    {
        printf(" division is the process \n ");
        printf("enter the 2 no.s : \n");
        scanf("%d %d",&b,&c);
        d=b / c;
        printf("%d / %d = %d",b,c,d);
    }
    else
    {
        printf("error");
    }
}