#include<stdio.h>
int main(){
    int arr[9]={1,2,3,4,5,3,6,7,8};
    for(int i=0;i<=8;i++){
        for(int j=i+1;j<=8;j++){
            if(arr[i]==arr[j]){
                printf("%d is the duplicate element",arr[i]);
                break;
            }
        }
    }
}