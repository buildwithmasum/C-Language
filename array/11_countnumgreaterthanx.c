#include<stdio.h>
int main(){
    int arr[10]={11,15,85,45,75,22,36,45,14,15};
    int count=0;
    int x=25;
    for(int i=0;i<10;i++){
        if(arr[i]>x)count++;
    }
    printf("%d numbers are greater than %d",count,x);
    return 0;
}