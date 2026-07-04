#include<stdio.h>
void number(int x,int n){
    if(x>n){return;}
    printf("%d",x);
    number(x+1,n);
}
int main(){
    int n;
    printf("enter a number:");
    scanf("%d",&n);
    number(1,n);
    return 0;
}