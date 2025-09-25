//Check Prime and Then Print All Primes in a Range.
#include<stdio.h>
void prime(int c);
void range(int x,int y);
int main()
{
    int a,b;
    printf("enter the num: \n");
    scanf("%d%d",&a,&b);
    range(a,b);
}
void range(int x,int y)
{
    for(;x<=y;x++)
    {
        prime(x);
        
    }
}
void prime(int z)

{
    int i=2,f=0;
    if(z<=1)
    {
        printf("error \t");
    }
 else
 {
    while(i<z)
    {
        if (z%i==0)
        {
            f=1;
            break;
        }
        i++;     
    }
    if(f==0)
    {
        printf("%d \t",z);
    }
 }
}