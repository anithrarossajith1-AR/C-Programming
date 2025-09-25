//Print the user input values as array func using pointer
#include<stdio.h>
int main()
{
    int i;
    int arr[6]={2,3,8,12,75,42};
    int *ptr=arr;
    for(i=0;i<=5;i++)
    {
        printf("%d \t",*(ptr+i));
    }
    
}

//Print the user input values as array func and add +1 to it to get output using pointer
#include<stdio.h>
int main()
{
    int i;
    int arr[6]={2,3,8,12,75,42};
    int *ptr=arr;
    for(i=0;i<6;i++)
    {
        printf("%d \t",*(ptr+i)+1);
    }
    
}