//structure of bank details entering
#include<stdio.h>
#include<string.h>
struct bank
{
    char BankName[100];
    char AccHolder[100];
    int AccNumber;
    int AccBlc;
};
int main()
{
    struct bank b1;
    printf("enter the Bank Name : ");
    scanf("%s",&b1.BankName);
    
    printf("enter the Acc Holder: ");
    scanf("%s",&b1.AccHolder);
    
    printf("enter the Acc Number: ");
    scanf("%d",&b1.AccNumber);
    
    printf("enter the Acc Blc: ");
    scanf("%d",&b1.AccBlc);
    
    printf("\nBank Name : %s \nAccHolder : %s \nAcc Number : %d \nAcc Blc : %d \n",b1.BankName,b1.AccHolder,b1.AccNumber,b1.AccBlc);
    if(b1.AccBlc < 1000)
    {
        printf(" \nlow balance warning");
    }
    else
    {
        printf(" \nthankyou for visiting us");
    }
    return 0;
}

