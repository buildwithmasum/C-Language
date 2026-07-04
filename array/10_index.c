#include<stdio.h>//multiply odd indexed elements by 2 and add 10 ot the even  elements
int main(){
    int arr[10]={1,2,3,4,5,6,7,8,9,10};
    for(int i=0;i<=9;i++){
        if(i%2!=0){
            printf("%d ",arr[i]*2);//odd index
        }
        else{
            printf("%d ",arr[i]+10);//even index
        }
    }
    return 0;
}