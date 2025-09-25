//password access using string
#include<stdio.h>
#include<string.h>
int main()
{
    char pass1[100],login[100];
    int i;
    printf("enter the login name : \n");
    scanf("%s",&login);

    for(i=0;i<3;i++)
    {
        printf("enter the pass: \n");
        scanf("%s",&pass1);
        {
            if(strcmp(pass1,"shine") == 0)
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
   