//palindrome using fuction with return value
#include <stdio.h>
int palin();
int main() 
{
    int x;
    x=palin();
    printf("%d",x);
}
int palin()
{
    int a,c,b=0,r;
    printf("enter the num: \n");
    scanf("%d",&a);
    c=a;
    while(a>0)
    {
        r=a%10;
        b=b*10+r;
        a=a/10;
    }
    if(b==c)
    {
        printf("it is palindrom : ");
    }
    else 
    {
        printf("not palindrome : ");
    }
    return b;
}

