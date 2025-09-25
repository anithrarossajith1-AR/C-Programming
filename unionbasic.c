//unionbasic
#include<stdio.h>
#include<string.h>
union bank
{
    char bank[100];
    char name[100];
    int accid;
    int balance;
};
int main()
{
    union bank b1;
    strcpy(b1.bank, "SBI");     
    printf("\nBank : %s", b1.bank);

    strcpy(b1.name, "Mohan");    
    printf("\nName : %s", b1.name);

    b1.accid = 45697238;        
    printf("\nAccID : %d", b1.accid);

    b1.balance = 5000;           
    printf("\nBalance : %d", b1.balance);

    printf("\nSize of the union : %zu", sizeof(b1));
}