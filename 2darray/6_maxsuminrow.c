#include<stdio.h>
int main(){
    int a[3][4];
    
    for(int i=0;i<3;i++){
        for(int j=0;j<4;j++){
           scanf("%d",&a[i][j]);
        }
    }
       
   int maxsum=0;
    int index=0;
    for(int i=0;i<3;i++){
        int sum=0;
        for(int j=0;j<4;j++){
           sum+=a[i][j];
        }
        if(sum>maxsum){
            maxsum=sum;
            index=i;
        }
       
    }
    printf("maximum sum is:%d of row%d",maxsum,index);
    return 0;
 }