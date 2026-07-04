#include<stdio.h>
int main()
{
    int n,fibonaccinum,a,b;
    printf("Enter a number :");
    scanf("%d",&n);
    a=0;
    b=1;
    fibonaccinum=1;
    for(int i=1;i<=n;i++)
  { 
     printf("the  fibonacci num is :%d",fibonaccinum);
    fibonaccinum=a+b;
   
   a=b;
   b=fibonaccinum;
  }
 
  return 0;
}