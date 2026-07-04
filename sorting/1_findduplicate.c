#include<stdio.h>
int main(){
    int n;
   
    printf("enter the size of array:");
    scanf("%d",&n);
     int arr[n];
    for(int i=0;i<n;i++){
        printf("enter %d element:",i+1);
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<n-1;i++){
        for(int j=i+1;j<n;j++){
            if(arr[i]==arr[j]){
                printf(" hello  masum bhai %d is duplicate element",arr[j]);
                break;
            }
        }
    }
    return 0;
}
