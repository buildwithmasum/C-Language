#include<stdio.h>
int main(){
    int arr[10]={1,2,3,4,5,6,7,8,9,10};
    int x=12;
    int count=0;
   
    for(int i=0;i<=9;i++){
       
        for(int k=0;k<=9;k++){
            if(arr[i]+arr[k]==x){
                printf("(%d,%d) ",arr[i],arr[k]);
                count++;
            }
        }
      
    }  
    printf("total pairs:%d",count);

}