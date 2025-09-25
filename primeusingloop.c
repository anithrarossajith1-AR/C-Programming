#include <stdio.h>
void main() 
{
    int a=2,f,g;
    while(a<=100)
    {
        int i=2;
        g=a;
        f=0;
        while(i<g)
        {
             if (g%i==0)
             {
                 f=1;
                 break;
             }
             i++;
        }
    
    if(f!=1)
    {
        printf("%d \t",g);
    }
    a++;
    }
}
