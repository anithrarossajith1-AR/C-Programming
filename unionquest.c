//clothdetails using union
#include <stdio.h>
#include<string.h>
struct cloth
{
    char material[100][100];
    char length[100][100];
    float price[100];
    
};
int main() 
{
    struct cloth c1;
    int n,i;
    printf("enter the item no: ");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        printf("enter the material name : ");
        scanf("%s",c1.material[i]);
        
        printf("enter the length : ");
        scanf("%s",c1.length[i]);
        
        printf("enter the price : ");
        scanf("%f",&c1.price[i]);
    }
    for(i=0;i<n;i++)
    {
    printf("\n MATERIAL : %s \n LENGTH : %s \n PRICE : %.3f",c1.material[i],c1.length[i],c1.price[i]);
    }
    
}
