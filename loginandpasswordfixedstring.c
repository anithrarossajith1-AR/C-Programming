//login and password fixed  access using string
#include<stdio.h>
#include<string.h>
int main()
{
    char pass1[100],login[100];
    int i;
    printf("enter the login name : \n");
    scanf("%s",&login);
    if(strcmp(login,"honey") == 0)
    {
        printf("correct login access granded \n");
    }
    else
    {
        printf("incorrect login access denied \n");
        printf("access blocked \n");
        return 0;
    }

    for(i=0;i<3;i++)
    {
         printf("enter the pass: \n");
        scanf("%s",&pass1);
      
        {
            if(strcmp(pass1,"hello") == 0)
            {
                printf("access granded \n");
                return 0;
            }
            else
            {
                printf("access denied \n");
            }
        }
    }
    printf("access blocked \n");
}