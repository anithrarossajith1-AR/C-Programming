#include<stdio.h>
void main()
{
    int a,b,c;
    float d;
    printf("enter the no's.");
    scanf("%d %d",&a,&b);
    printf("%d %d\n",a,b);
    c=a + b;
    printf("%d + %d = %d\n",a,b,c);
    c=a - b;
    printf("%d - %d= %d\n",a,b,c);
    c=a * b;
    printf("%d * %d= %d\n",a,b,c);
    d=(float)a / b;
    printf("%d / %d= %f\n",a,b,d);
    c=a % b;
    printf("%d %% %d= %d\n",a,b,c);
}