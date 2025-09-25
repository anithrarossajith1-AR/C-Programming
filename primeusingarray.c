//prime using array
#include <stdio.h>
void main() 
{
    int n,i,j;
    printf("enter the digit: \n");
    scanf("%d",&n);
    int arr[i];
    printf("enter the sequence\n");
    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
     for(i=0;i<n;i++)
     {
         int f=1;
         if(arr[i]<2)
         {
             f=0;
         }
         else
         {
             for(j=2;j<arr[i];j++)
             {
                 if(arr[i]%j==0)
                 {
                     f=0;
                     break;
                 }
             }
         }
         if(f==1)
         {
         printf("%d \t",arr[i]);
         }
     }
}

