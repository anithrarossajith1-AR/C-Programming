//structure of book
#include <stdio.h>
#include<string.h>
struct book
{
    char title[100];
    char Author[100];
    float price;
    int pages;
};
int main()
{
    struct book b1;
    printf("enter the title : ");
    scanf("%s",&b1.title);
    
    printf("enter the Author: ");
    scanf("%s",&b1.Author);
    
    printf("enter the price : ");
    scanf("%f",&b1.price);
    
    printf("enter the pages : ");
    scanf("%d",&b1.pages);
    
    printf("\nTitle : %s \nAuthor : %s \nPrice : %f \nPages : %d",b1.title,b1.Author,b1.price,b1.pages);
    return 0;
    
}