#include<stdio.h>
int main(){
    int a[3][4];
    
    for(int i=0;i<3;i++){//row=3,col=4
        for(int j=0;j<4;j++){
           scanf("%d",&a[i][j]);
        }
    }
    for(int i=0;i<4;i++){//row=4 col=3
        for(int j=0;j<3;j++){
         printf("%d ",a[j][i]);
        }
        printf("\n");
    }
   
      
       
   
    return 0;
 }