//stringsbasic space
//length
#include<stdio.h>
#include<string.h>
void main()
{
    char str[23],ch;
    int i=0;
    printf("enter the name \n");
    while((ch=getchar()) !='\n')
    {
        str[i]=ch;
        i++;
    }
    str[i]='\0';
    printf("%d ",i);
}

//length of a word using string
#include <stdio.h>
void main() 
{
    char str[50]="hello,world";
    int length;
    for(length=0;str[length]!='\0';length++);
    printf("length of string :  %d",length);
}