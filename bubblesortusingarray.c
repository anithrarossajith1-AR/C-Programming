// bubblesort
#include<stdio.h>
void main()
{
    int i,a,c,d;
    printf("enter the number \n");
    scanf("%d",&i);
    int arr[i];
    printf("enter the digits: ");
    for(a=0;a<i;a++)
    {
        scanf("%d",&arr[a]);
    }
    for(a=0;a<i-1;a++)
    {
        for(d=0;d<i-1;d++)
        {
             if(arr[d]>arr[d+1] )
             {
                 c= arr[d];
                 arr[d]=arr[d+1];
                 arr[d+1]=c;
             }
        }
    }
    for(a=0;a<i;a++) 
    {
        printf(" %d",arr[a]);
    }
}

