#include<stdio.h>
int main()
{
    int x;
    printf("enter number :");
    scanf("%d",&x);
    if(x<0){
        x=-x;
        printf("the absolute value is :%d",x);
    }
    else{ 
        printf("the absolute value is :%d",x);
        
    }
    return 0;
}