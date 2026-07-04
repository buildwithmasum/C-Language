#include<stdio.h>
int main(){
    int arr[5]={1,2,3,2,1};
    int palindrome=1;
    for(int i=0;i<=5/2;i++){
    if(arr[i]!= arr[4-i] ) palindrome=0;break;}
    if(palindrome==1){
        printf("array is palindrome");
    }
    else{
        printf("array is not palindrome");
    }
    return 0;

}