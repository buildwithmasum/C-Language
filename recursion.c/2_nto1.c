#include<stdio.h>
int number(int n){
    if(n==0){return ;}
    printf("%d",n);
    number(n-1);
}
int main(){
    int n;
    printf("enter a number:");
    scanf("%d",&n);
    number(n);
    return 0;
}