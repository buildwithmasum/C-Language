#include<stdio.h>
int main()
{
   int n;
   printf("enter number: ");
   scanf("%d",&n);
   if(n>99&&n<1000){
    printf("this is a three digit number");
   } 
   else{
    printf("this is not a three digit number");
   }
   return 0;
}




