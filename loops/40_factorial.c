#include<stdio.h>
int main()
{
    int n;
    printf("Enter a number : ");
    scanf("%d",&n);
    
    int factorial=1;
    for(int i=n;i>0;i--){
       factorial=factorial*i;
    }
    printf("factorial is  %d",factorial);
    return 0;
}