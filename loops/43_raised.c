#include<stdio.h>
int main()
{
    int a,b,power;
    printf("Enter the value of a: ");
    scanf("%d",&a);
    printf("Enter the value of b: ");
    scanf("%d",&b);
    power=1;
    for(int i=1;i<=b;i++){
      power=power*a;
      
    }
    printf("raised power is:%d",power);
    return 0;
}