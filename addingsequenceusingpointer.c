// Print the sum of 2 input sequence (1.even sequence,2.odd sequence) using pointer
#include <stdio.h>
void main() 
{
    int i,sum[6];
    int even[6]={2,4,6,8,10,12};
    int odd[6]={1,3,5,7,9,11};
    
    int *ptr=even;
    int *ptr1=odd;
    int *ptr2 =sum;
    
    for(i=0;i<=5;i++)
    {
        *(ptr2+i)=*(ptr+i) + *(ptr1+i);
         
    }
    printf("sum of array element is \n");
    for(i=0;i<=5;i++)
    {
        printf("%d \t",*(ptr2+i));
    }
}