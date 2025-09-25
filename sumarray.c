//user input sum using array
#include <stdio.h>
void main() 
{
    int a, i, sum = 0;
    printf("Enter the number of elements: \n");
    scanf("%d", &a);
    int arr[a]; 
    printf("Enter the digits:\n");
    for(i = 0; i < a; i++)
    {
        scanf("%d", &arr[i]);
        sum += arr[i]; 
    }

    printf("Sum =%d\n",sum);
}