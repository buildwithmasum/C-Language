#include<stdio.h>
#include<stdbool.h>//for bool
void main(){
    int arr[8]={1,2,3,4,5,6,7,8};
    int x=6;
    int index=0;
   bool flag=false;//false means not present
    for(int i=0;i<=7;i++){
        if(arr[i]==x){
            flag=true;
            index=i;
            break;
        }
        
    }
    if(flag==true)   printf("%d is present in array and its index is %d",x,index);
    else printf("%d is not present in array",x);
}
