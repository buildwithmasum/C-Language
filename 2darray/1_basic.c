#include<stdio.h>
int main(){
    int arr[2][2]={{1,2},{3,4}};
    //or
    //int arr[2][2]={1,2,3,4};
    //or
    //int arr[2][2];
    //int arr[0][0]=1;
    //int arr[0][1]=2;
    //int arr[1][0]=3;
    //int arr[1][1]=4;
    //1 2
    //3 4
    int i=0,j=0;
    for(i=0;i<=1;i++){
        for(j=0;j<=1;j++){
            printf("%d ",arr[i][j]);
        }
        printf("\n");
    }
    

    return 0;
}