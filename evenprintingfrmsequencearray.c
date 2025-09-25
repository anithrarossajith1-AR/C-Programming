// built two array and give sequence to the 1st array then frm that array print only the even numbers in the 2nd array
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
        if(arr[b]%2==0)
        {
            
            c[b]=arr[b];
            printf("%d \t",c[b]);
        }
    }
}
