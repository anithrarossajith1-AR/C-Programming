#include<stdio.h>
void main()
{
    int a;
    printf("enter the no. b/w 1 to 7 : \n");
    scanf("%d",&a);
    switch(a)
    {
        case 1:
        printf("It's monday");
        break;
        case 2:
        printf("It's tuesday");
        break;
        case 3:
        printf("It's wednesday");
        break;
        case 4:
        printf("It's thursday");
        break;
        case 5:
        printf("It's friday");
        break;
        case 6:
        printf("It's saturday");
        break;
        case 7:
        printf("It's sunday");
        break;
        default:
        printf("It's error");
    }
}