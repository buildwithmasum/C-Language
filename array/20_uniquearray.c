#include<stdio.h>
#include<stdbool.h>
int main(){
    int arr[9]={1,2,3,4,5,3,4,5,1};
    for(int i=0;i<=8;i++){
        bool flag=false;
        for(int j=i+1;j<=8;j++){
            if(arr[i]==arr[j]){
              flag=true;
            }
        }
        if(flag==false){printf("%d",arr[i]);break;}
    }
}