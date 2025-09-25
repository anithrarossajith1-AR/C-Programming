// 2 banks and checking its balance
#include <stdio.h>
#include<string.h>
struct bank
{
    char bankname[100][100];
    char accholder1[100][100];
    int AccNumber1[100];
    int AccBlc1[100];
   
};
int main() 
{
    struct bank b1;
    int i;
    for(i=0;i<2;i++)
    {
   
    printf("Enter bankname: \n");
    scanf("%s", b1.bankname[i]); 

    printf("Enter acc holder: \n");
    scanf("%s", &b1.accholder1[i]);
    
    printf("Enter AccNumber1: \n");
    scanf("%d", &b1.AccNumber1[i]);
    
    printf("Enter AccBlc1: \n");
    scanf("%d",&b1.AccBlc1[i]);
    }
    printf("\ninsufficent bank balance acc \n");
    for(i = 0; i < 2; i++)
    {
        if(b1.AccBlc1[i]<1000)
        {
            printf("Enter bankname:%s \n",b1.bankname[i]);
            printf("Enter acc holder:%s \n",b1.accholder1[i]);
            printf("Enter AccNumber1: %d\n",b1.AccNumber1[i]);
            printf("Enter AccBlc1:%d \n",b1.AccBlc1[i]);
        }
    }
}
