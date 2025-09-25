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
    struct book b1 = { "Burfi","K J Roy",50.30,300};
    printf("\nTitle : %s \nAuthor : %s \nPrice : %f \nPages : %d",b1.title,b1.Author,b1.price,b1.pages);
    return 0;
    
}