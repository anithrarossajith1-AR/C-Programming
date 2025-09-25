//IPCS Login page of student using string
#include<stdio.h>
#include<string.h>
int main()
{
    char pass1[100],login[100],pass[100];
    int i;
    printf("\t \t \t IPCS LOGIN PAGE \t \t \t \n");
    printf("enter the login name : \n");
    scanf("%s",&login);
    if(strcmp(login,"IPCS") == 0)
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
                char name1[100];
             printf("enter the name: \n");
             scanf("%s",&name1);
             if(strcmp(name1,"anithra")==0)
             {
                 printf("enter the password\n");
                 scanf("%s",&pass);
                 if(strcmp(pass,"student")==0)
                 {
                 printf("name : Anithra Ross Ajith \n");
                 printf("roll no : 256980 \n");
                 printf("course : embedded and iot\n");
                 printf("pending : harware \n");
                 printf("mail: anithrarossajith@gmail.com \n");
                 printf("current topic : c Programming\n");
                 }
             }
             else if(strcmp(name1,"aiswarya")==0)
             {
                 printf("enter the password\n");
                 scanf("%s",&pass);
                 if(strcmp(pass,"student1")==0)
                 {
                 printf("name : Aiswarya K.B\n");
                 printf("roll no : 217080 \n");
                 printf("course : embedded and iot\n");
                 printf("pending : harware \n");
                 printf("mail: aiswaryaxyz@gmail.com \n");
                 printf("current topic : c Programming\n");
                 }
             }
             else 
             {
                 printf("No database recorded");
             }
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
   