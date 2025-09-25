#include<stdio.h>
void main()
{
    int i,a[100],b=0,p[100],n;
    printf("enter the number: \n");
    scanf("%d",&n);
    printf("enter the digit: \n");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    for(i=0;i<n;i++)
    {
      int num = a[i];
      int originalnum = num;
      int rev = 0;
      
      while (num>0)
      {
        int r = num % 10;
        rev= rev*10+r;
        num=num/10;
      }
      if(originalnum == rev)
      {
          p[b]=originalnum;
          b++;
      }
    }
    for(i = 0; i < b; i++)
    {
        printf("%d \t", p[i]);
    }
}
