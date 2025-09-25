// lesser number array
#include <stdio.h>
void main()
{
    int i,a,less=9;
    printf("enter the number \n");
    scanf("%d",&i);
    int arr[i];
    printf("enter the digits: ");
    for(a=0;a<i;a++)
    {
        scanf("%d",&arr[a]);
        
    }
    for(a=0;a<i;a++)
    {
       if(arr[0]>arr[a])
       {
         less = arr[a];
       }
        
    }
printf("less : %d",less);
}
