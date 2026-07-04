#include<stdio.h>//num of ways so that the person reaches nth stair.
int stair(int n){
    if(n==1) return 1;
    if(n==2)return 2;
    int totalways=stair(n-1)+stair(n-2);
    return totalways;

}
void main(){
    int n;
    printf("enter a num:");
    scanf("%d",&n);
    int ways=stair(n);
    printf("%d",ways);

}
