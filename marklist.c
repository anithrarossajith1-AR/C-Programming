#include<stdio.h>
int main()
{
    char a;
    int b,c,d,e,avg;
    printf("enter the name of the student : \n");
    scanf("%c",&a);
    printf("enter the roll no. of the student : \n");
    scanf("%d",&b);
    printf("enter the marks of each subject : \n");
    printf ("mark got in c is : \n");
    scanf("%d",&c);
    printf ("mark got in d is : \n");
    scanf("%d",&d);
    printf ("mark got in e is : \n");
    scanf("%d",&e);
    avg=(c+d+e)/3;
    if (avg>=70)
    {
        printf("Total avg is : %d \n",avg);
        printf("The student is passed in all subject out of 100");
    }
    else 
    {
        printf("Total avg is : %d \n",avg);
        printf("The student is failed in all subject out of 100");
    }
    return 0;
}