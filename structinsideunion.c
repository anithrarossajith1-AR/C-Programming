#include <stdio.h>
#include<string.h>

    union store
    {
        struct
        {
            char *title;
            char *author;
            int num_pages;
        }book;
        struct
        {
            int color;
            int size;
            char *design;
        }shirt;
    };

int main()
{
    union store s;
    s.book.title="kkk";
    printf("%s\n",s.book.title);
    
    s.book.author="ttyy";
    printf("%s\n",s.book.author);
    
    s.book.num_pages=4686;
    printf("%d\n",s.book.num_pages);
    return 0;
}