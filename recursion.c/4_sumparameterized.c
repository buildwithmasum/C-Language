#include<stdio.h>//sumof1to n.
void sum(int n,int s){
    if(n==0){
        printf("%d",s);
    }
    sum(n-1,s+n);
    return;
}
int main(){
    int n;
    printf("enter a number:");
    scanf("%d",&n);
    sum(n,0);
    return 0;
}