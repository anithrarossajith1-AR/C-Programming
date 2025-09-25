// Hospital Patient Management,Structure Patient with id, name, disease, and admit_date.Search by disease and list all admitted patients with that condition.
#include<stdio.h>
#include<string.h>
struct patient
{
    char patientname[100];
    char disease[100];
    int id;
    char date[100];
   
};
int main()
{
    struct patient p[50];
    int n,i;
    char searchdisease[100];
    printf("enter the number of patients : ");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        printf("\n patient details \n");
        
        printf("Enter the ID: ");
        scanf("%d",&p[i].id);
        
        printf("Enter the Patient Name: ");
        scanf("%s",&p[i].patientname);
        
        printf("Enter the Disease: ");
        scanf("%s",&p[i].disease);
        
        printf("Admit Date (dd/mm/yyyy): ");
        scanf("%s",&p[i].date);
    }
    printf("Enter disease to search: ");
    scanf(" %s",searchdisease);

    printf("\nPatients with disease '%s':\n", searchdisease);
    if(strcmp(p[i].disease,searchdisease)!=0)
        {
            printf("no patient record");
        }
    for(i=0;i<n;i++)
    {
        if(strcmp(p[i].disease,searchdisease)==0)
        {
             printf("\nPatientname : %s \nDisease : %s \n ID : %d \nDate : %s",p[i].patientname,p[i].disease,p[i].id,p[i].date);
        }
    
    }
    return 0;
    

}