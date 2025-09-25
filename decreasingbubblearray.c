//decreasing bubblesort
#include <stdio.h>
void main() 
{
    int i,a,c,d;
    printf("enter the num:\n");
    scanf("%d",&i);
    int arr[i];
    printf("enter the digit: \n");
    for(a=0;a<i;a++)
    {
        scanf("%d",&arr[a]);
    }
    for(a=0;a<i-1;a++)
    {
        for(c=0;c<i-1;c++)
        {
            if(arr[c]<arr[c+1])
            {
                d=arr[c];
                arr[c]=arr[c+1];
                arr[c+1]=d;
            }
        }
    }
    for(a=0;a<i;a++)
    {
        printf(" %d\t ",arr[a]);
    }
}
