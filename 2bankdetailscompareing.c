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
    struct bank b1={"SBI","anithra",5468713,500};
    
    struct bank b2={"SBI","aiswarya",2468814,5000};
    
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

