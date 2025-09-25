//palindrome using string
#include <stdio.h>
#include<string.h>
void main() 
{
    char str1[100],str2[100];
    int i,len,temp;
    printf("enter the word : \n");
    scanf("%s",&str1);
    len=strlen(str1);
    printf("Reversed word: ");
    for(i=0;len>=0;i++)
    {
        str2[i]=str1[len-1];
        len--;
    }
    
    printf("%s \n",str2);
    if(strcmp(str1,str2)==0)
    {
        printf("it is palindrome \n");
    }
    else
    {
        printf("error \n ");
    }
      //printf("%s \n",str2);
}
