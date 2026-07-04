#include<stdio.h>//sumof1to n.
int add(int n){
    if(n==0){return;}
int sum=n+add(n-1);
return sum;

}
int main(){
    int n;
    printf("enter a number:");
    scanf("%d",&n);
  int sum= add(n);
    printf("%d",sum);
    return 0;
}