// enter the student details ,enter subject details,find each student mark total , then its avg , then print the student is pass/failed acc to the avg mark.
#include<stdio.h>
#include<string.h>
struct student
{
    char studentname[100];
    char clas[100];
    int rollno;
    int biology;
    int chemistry;
    int physics;
};
int main()
{
    struct student s1;
    int total=0;
    int avg ;
    
    printf("Enter studentname: \n");
    scanf("%s", &s1.studentname);
    
    printf("Enter clas: \n");
    scanf("%s", &s1.clas);

    printf("Enter rollno: \n");
    scanf("%d", &s1.rollno);
    
    printf("Enter biology: \n");
    scanf("%d", &s1.biology);
    
    printf("Enter chemistry: \n");
    scanf("%d", &s1.chemistry);
    
    printf("Enter physics: \n");
    scanf("%d", &s1.physics);
    
    total = total+ s1.biology+s1.chemistry+s1.physics;
    
    printf("\n Total mark : %d \n",total);

    avg=total/3;

    printf("\n Avg mark : %d \n",avg);

    if(avg > 75)
    {
        printf("the student is passed in all subjects");
    }
    else
    {
        printf("the student is failed in all subjects");
    }
}
