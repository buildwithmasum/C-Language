#include<stdio.h>
int main()
{
    int n;
    printf("enter number:");
    scanf("%d",&n);
    if(n%5==0&&n%3==0){
        printf("this number is divided by 5 and 3");
    }
    else{
        printf("this num is not divided by 5 and 3 both.");
    }
    return 0;
}