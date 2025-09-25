//stringsbasic
#include<stdio.h>
#include<string.h>
void main()
{
    char str1[50],str2[50];
    printf("enter the name: \n");
    scanf("%s%s",&str1,&str2);
    int i=0;
    strcat(str1,str2);
    printf("%s",str1);
}