//number divisible by 5 & 3 only using array
#include <stdio.h>
void main() 
{
    int i,a,b,c[100];
    printf("enter the number: \n");
    scanf("%d",&i);
    int arr[i];
    printf("enter the digit: \n");
    for(a=0;a<i;a++)
    {
        scanf("%d",&arr[a]);
    }
    for(b=0;b<i;b++)
    {
        if(arr[b]%5==0 && arr[b]%3==0)
        {
            
            c[b]=arr[b];
            printf("%d \t",c[b]);
        }
    }
}