// highestbookprice using union
#include<stdio.h>
#include<string.h>
union book 
{
    char title[100];
    char author[100];
    float price;
    int page;
};
int main()
{
    union book b;
    char titles[100][100];
    char authors[100][100];
    float prices[100];
    int pages[100];
    
    
    int n,i,k=0;
    printf("enter the number :");
    scanf("%d",&n);
    
    for(i=0;i<n;i++)
    {
        printf("enter the title : ");
        scanf("%s",b.title);
        strcpy(titles[i],b.title);
        
        printf("enter the author : ");
        scanf("%s",b.author);
        strcpy(authors[i],b.author);
        
        printf("enter the price : ");
        scanf("%f",&b.price);
        prices[i]=b.price;
        
        printf("enter the page : ");
        scanf("%d",&b.page);
        pages[i]=b.page;
    }
    for(i=0;i<n;i++)
    {
        printf("\nTitle : %s \nAuthor : %s \nPrice : %f \nPages : %d",titles[i],authors[i],prices[i],pages[i]);
    }
    printf("\n highest book detailes : \n");
    
    for(i=0;i<n;i++)
    {
        if(prices[i]>prices[k])
        {
            k=i;
        }
    }
    for(i=0;i<n;i++)
    {
        if(prices[i]==prices[k])
        {
            printf("\nTitle : %s \nAuthor : %s \nPrice : %f \nPages : %d",titles[i],authors[i],prices[i],pages[i]);
        }
    }
}
