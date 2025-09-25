// student details using union
#include<stdio.h>
#include<string.h>
union student
{
    char studentname[100];
    char subject[100];
    int mark;
    int rollno;
   
};
int main()
{
    union student s;
    int i,n;
    char studentname[100][100];
    char subject[100][100];
    int mark[100];
    int rollno[100];
    printf("enter the student no: ");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        printf("enter the student name : ");
        scanf("%s",s.studentname);
        strcpy(studentname[i],s.studentname);
        
        printf("enter the subject : ");
        scanf("%s",&s.subject);
        strcpy(subject[i],s.subject);
        
        printf("enter the mark : ");
        scanf("%d",&s.mark);
        mark[i]=s.mark;
        
        printf("enter the roll no : ");
        scanf("%d",&s.rollno);
        rollno[i]=s.rollno;
    }
    for(i=0;i<n;i++)
    {
        printf("\n Student : %s \n Subject : %s \n Mark : %d \n Rollno : %d",studentname[i],subject[i],mark[i],rollno[i]);
    }
        
    
}