#include<stdio.h>//each row has 0 and 1.we have print a row num which have max num of 1;
int main(){
    int a[3][4];
    
    for(int i=0;i<3;i++){
        for(int j=0;j<4;j++){
           scanf("%d",&a[i][j]);
        }
    }
       
   int maxone=0;
    int row=0;
    for(int i=0;i<3;i++){
        int count=0;
        for(int j=0;j<4;j++){
           if(a[i][j]==1){
            count++;
           }
        }
        if(count>maxone){
            maxone=count;
            row=i;
        }
       
    }
    printf("%d raw has more num of 1",row);
    return 0;
 }