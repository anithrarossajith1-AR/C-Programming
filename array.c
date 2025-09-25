//array
#include <stdio.h>
void main() 
{
    int i,sum=0;
    int mark[5]={20,50,55,75,30};
    float avg;
    for(i=0;i<=4;i++)
    {
        sum = sum + mark[i];
    }
    avg= (float)sum/5;
    printf(" Avg: %f",avg);
}