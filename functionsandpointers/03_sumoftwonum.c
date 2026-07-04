#include<stdio.h>
int add(int a,int b){
    
    return a+b;
}
int main(){
    int a,b;
    printf("enter first num:");
    scanf("%d",&a);
        printf("enter second num:");
    scanf("%d",&b);
    int sum=add(a,b);
    printf("sum of two num is:%d",sum);
    return 0;
}