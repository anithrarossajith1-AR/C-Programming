#include<stdio.h>
int main()
{
    int i,arr1[10],arr2[10],n,m,sum[10];
    printf("Enter the size of the array: ");
    scanf("%d", &n);
    printf("Enter the elements of the array: ");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr1[i]);
    }
    for(i = 0; i < n; i++)
    {
        printf("%d \t",arr1[i]);
    }
    printf("\n Enter the element in the second array: ");
     for(i = 0; i < n; i++)
    {
        scanf("%d", &arr2[i]);
    }
    for(i = 0; i < n; i++)
    {
        printf("%d \t",arr2[i]);
    }
    sum[0] = arr1[0] + arr2[0];
    for(i = 0; i < n; i++)
    {
        sum[i] = arr1[i] + arr2[i];
    }

    for(i = 0; i < n; i++)
    {
        printf("sum is : %d ", sum[i]);
    }
    for(i = 0; i < n; i++)
    {
        if(sum[i]>sum[i+1])
        {
            int largest = sum[i];
            sum[i] = sum[i+1];
            sum[i+1] = largest;
        }
            printf(" \n The largest element is: %d", sum[i]);
        
        
    }    return 0;
    
}