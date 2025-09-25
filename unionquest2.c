// book store using union
#include <stdio.h>
#include<string.h>
struct book
{
    char bookname[100][100];
    float price[100];
};
int main() 
{
    struct book b1;
    int n,i;
    printf("enter the item no: ");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        printf("enter the book name : ");
        scanf("%s",b1.bookname[i]);
        
        printf("enter the price : ");
        scanf("%f",&b1.price[i]);
    }
    for(i=0;i<n;i++)
    {
    printf("\n ITEM NAME : %s \n PRICE : %.3f",b1.bookname[i],b1.price[i]);
    }
    
}