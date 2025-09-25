//prime using function
#include <stdio.h>
void prime();
void main()
{
    prime();
}
void prime()
{
    int a,i=2,f=0;
    printf("enter the num: \n");
    scanf("%d",&a);
    if(a<=1)
    {
        printf("it is not prime ");
    }
    while(i<a)
    {
        if (a%i==0)
        {
            f=1;
            break;
        }
        i++;     
    }
    if(f==1)
    {
        printf("not prime");
    }
    else
    {
        printf("prime");
    }
}