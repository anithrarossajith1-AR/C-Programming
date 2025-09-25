// book printing print only highest book price
#include <stdio.h>
#include<string.h>
struct book
{
    char title[10][20];
    char Author[10][20];
    float price[100];
    int pages[100];
};
int main()
{
    int i,pie=0,f=0;
    struct book b1;
    for(i=0;i<3;i++)
    {
        printf("enter the title : ");
        scanf("%s",&b1.title[i]);
        
        printf("enter the Author: ");
        scanf("%s",&b1.Author[i]);
    
        printf("enter the price : ");
        scanf("%f",&b1.price[i]);
    
        printf("enter the pages : ");
        scanf("%d",&b1.pages[i]);
    }
    
    for(i=0;i<3;i++)
    {
        if(b1.price[i]>b1.price[pie])
        {
            pie=i;
        }
    }
        
    printf("\n The highest book priced : \n");
for(i=0;i<3;i++)
{
    if(b1.price[i]==b1.price[pie])
    {
        printf("\nTitle : %s \nAuthor : %s \nPrice : %f \nPages : %d",b1.title[i],b1.Author[i],b1.price[i],b1.pages[i]);
    }
    
}
    printf("Size of the array : %zu",sizeof(b1));
    
}
