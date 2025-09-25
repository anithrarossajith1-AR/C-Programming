#include<stdio.h>
void main()
{
    int a,b,c,d;
    printf("a: addition\n b: substraction\n c: multiplication\n d: division\n");
    printf("enter the choice\n");
    scanf("%d",&a);
    printf("enter the 2 no's: \n");
    scanf("%d%d",&b,&c);
    switch(a)
    {
        case 1:
        d=b + c;
        printf("It's addition \n");
        printf("%d + %d = %d",b,c,d);
        break;
        case 2:
        d=b - c;
        printf("It's substraction \n ");
        printf("%d - %d = %d",b,c,d);
        break;
        case 3:
        d=b * c;
        printf("It's multiplication \n");
        printf("%d * %d = %d",b,c,d);
        break;
        case 4:
        d=b / c;
        printf("It's division \n ");
        printf("%d / %d = %d",b,c,d);
        break;
        default:
        printf("It's error");
    }
}