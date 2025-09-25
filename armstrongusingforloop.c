#include <stdio.h>
void main() 
{
    int num1,b,r,c;
    for(num1=100;num1<=999;num1++)
    {
        for(b=num1,c=0; b>0; b=b/10)
        {
        r=b%10;
        c=c+(r*r*r);
        }
        if(c==num1)
        {
            printf("%d\n ",num1);
            
        }
    }
    
    int num2,num3,e,g,f,d;
    printf(" enter the num2 : ");
    scanf("%d",&num2);
    printf(" enter the num3 : ");
    scanf("%d",&num3);
    printf("no.frm %d to %d \n",num2,num3);
    for(f=num2;f<=num3;f++)
    {
        for(d=f,e=0;d>0;d=d/10)
        {
            g=d%10;
            e=e+(g*g*g);
        }
        if(e==f)
        {
        printf("armstrong no is :  %d \n",e);
        }
    }
}

