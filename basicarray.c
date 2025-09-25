#include<stdio.h>
void main()
{
    int i,a,b;
    printf("enter the number");
    scanf("%d",&i);
    int arr[i];
    for(a=0;a<i;a++)
    {
        scanf("%d",&arr[a]);
    }
    for(a=0;a<i;a++)
    {
        printf("a[%d] : %d \n",a,arr[a]);
    }
}