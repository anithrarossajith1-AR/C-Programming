// structure inside union
#include <stdio.h>
#include<string.h>
union shop
{
    struct book
    {
        char *bookname;
        float price;
    }book;
    struct
    {
        char *material;
        char *length;
        float price;
    }cloth;
};
int main()
{
    union shop s1;
    
    s1.book.bookname= "jack daniel";
    printf("%s\n",s1.book.bookname);
    
    s1.book.price= 896.90;
    printf("%f\n",s1.book.price);
    
    s1.cloth.material= "silk";
    printf("%s\n",s1.cloth.material);
    
    s1.cloth.length= "120 centimeter";
    printf("%s\n",s1.cloth.length);
    
    s1.cloth.price= 1020.90;
    printf("%f\n",s1.cloth.price);
}