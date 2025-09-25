//Hospital Patient Management,union Patient with id, name, disease, and admit_date.Search by disease and list all admitted patients with that condition.using union
#include<stdio.h>
#include<string.h>
union patient
{
    char name[100];
    int id;
    char disease[100];
    char date[100];
    //char search[100];
};
int main()
{
    union patient p;
    char names[100][100];
    int idd[100];
    char diseases[100][100];
    char dates[100][100];
    char searchs[100];
    
    int i,n,f=0;
    printf("enter the number of patients: ");
    scanf("%d",&n);
    
    for(i=0;i<n;i++)
    {
        printf("enter the patient name : ");
        scanf("%s",p.name);
        strcpy(names[i],p.name);
        
        printf("enter the ID : ");
        scanf("%d",&p.id);
        idd[i]=p.id;
        
        printf("enter the disease name : ");
        scanf("%s",p.disease);
        strcpy(diseases[i],p.disease);
        
        printf("enter the Date (dd/mm/yyyy) : ");
        scanf("%s",p.date);
        strcpy(dates[i],p.date);
    }
    printf("Enter disease to search: ");
    scanf(" %s",searchs);
    
    printf("\nPatients with disease '%s':\n", searchs);
    
    for(i=0;i<n;i++)
    {
        if(strcmp(diseases[i],searchs)==0)
        {
            f=1;
             printf("\nPatientname : %s \n ID : %d \nDisease : %s  \nDate : %s",names[i],idd[i],diseases[i],dates[i]);
        }
        
    }
     if(f==0)
        {
            
            printf("no patient record");
        }
   
    return 0;
}