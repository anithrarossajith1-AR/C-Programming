// compare using  string (password)
#include <stdio.h>
#include <string.h>
void main() 
{
    char name[100],name;
    printf("enter the pass : \n");
    scanf("%s",name);
    if(strcmp(name,"kel")==0)
    {
        printf("login");
    }
    else
    {
        printf("block");
    }
}