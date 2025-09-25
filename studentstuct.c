/// enter the student details ,enter subject details,find each student mark total , then its avg , then print the student is pass/failed acc to the avg mark.
#include<stdio.h>
#include<string.h>
struct student
{
    char studentname[100];
    char clas[100];
    char subject[100];
    int rollno;
    int mark[100];
    
};
int main()
{
    struct student s1;
    int total=0;
    int avg,i,j;
    
    printf("Enter studentname: \n");
    scanf("%s", &s1.studentname);
    
    printf("Enter clas: \n");
    scanf("%s", &s1.clas);

    printf("Enter rollno: \n");
    scanf("%d", &s1.rollno);


    for(i=0;i<3;i++)
    {
        printf("Enter subject: \n",s1.subject[i]);
        scanf("%s", &s1.subject[i]);
        printf("enter the mark : \n",s1.mark[i]);
        scanf("%d", &s1.mark[i]);
       

    }
     for(i=0;i<3;i++)
    {
         total=total+s1.mark[i];
         printf("%d",s1.mark[i]);
         if(i!=2)
         {
         for(j=1;j<2;j++)
         {
             printf("+");
         }
        }
         
     }
     printf("=%d \n",total);
     avg=total/3;
     printf("Avg = %d \n",avg);
     
     if(avg>50)
     {
         printf("the student is passed in all subject \n");
     }
     else
     {
         printf("the student is failed in all subject \n");
     }
}