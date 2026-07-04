#include<stdio.h>
int main(){
    int arr[10]={1,2,3,4,5,6,7,8,9,10};
    int sum=0;
    for(int i=0;i<=9;i++){
        if(i%2==0){
            sum+=arr[i];//even index
        }
        else{
         sum-=arr[i];//odd index
        }
    }
    printf("sum difference between elements at even to elements at odd is :%d",sum);
    return 0;
}