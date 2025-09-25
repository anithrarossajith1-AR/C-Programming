// 2 banks and checking its balance
#include <stdio.h>
#include<string.h>
struct bank
{
    char bankname[100];
    char accholder1[100];
    int AccNumber1;
    int AccBlc1;
   
};
int main() 
{
    struct bank b1,b2;

    printf("Enter bankname: \n");
    scanf("%s", b1.bankname); 

    printf("Enter acc holder: \n");
    scanf("%s", &b1.accholder1);

    printf("Enter AccNumber1: \n");
    scanf("%d", &b1.AccNumber1);
    
    printf("Enter AccBlc1: \n");
    scanf("%d",&b1.AccBlc1);
    
    printf("Enter bankname: \n");
    scanf("%s", b1.bankname); 

    printf("Enter acc holder: \n");
    scanf("%s", &b2.accholder1);

    printf("Enter AccNumber1: \n");
    scanf("%d", &b2.AccNumber1);
    
    printf("Enter AccBlc1: \n");
    scanf("%d",&b2.AccBlc1);
    
    
    printf("\nbankname : %s \naccHolder1 : %s \nAccNumber1 : %d \nAcc Blc1 : %d \n",b1.bankname,b1.accholder1,b1.AccNumber1,b1.AccBlc1);
    
    
    printf("\nbankname : %s \naccholder2 : %s \nAccNumber2 : %d \nAcc Blc2 : %d \n",b2.bankname,b2.accholder1,b2.AccNumber1,b2.AccBlc1);
    
    if(b1.AccBlc1 >1000 && b2.AccBlc1<1000)
    {
        printf("\n insufficient balance acc: \n");
        printf("\nbankname : %s \naccholder2 : %s \nAccNumber2 : %d \nAcc Blc2 : %d \n",b2.bankname,b2.accholder1,b2.AccNumber1,b2.AccBlc1);
    
    }
    else if(b1.AccBlc1 < 1000 && b2.AccBlc1 >1000)
    {
        printf("\n insufficient balance acc: \n");
        printf("\nbankname : %s \naccHolder1 : %s \nAccNumber1 : %d \nAcc Blc1 : %d \n",b1.bankname,b1.accholder1,b1.AccNumber1,b1.AccBlc1);
    }
}