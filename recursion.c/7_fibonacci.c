#include<stdio.h>
int fibo(int n){
    if(n==1||n==2)return 1;
    return fibo(n-1)+fibo(n-2);
    
}
void main(){
    int n;
    printf("enter num:");
    scanf("%d",&n);
    printf("%d",fibo(n));
}