#include<stdio.h>
int main(){
    int arr[5];
    for(int i=0;i<=4;i++){
        printf("enter element number %i\n",i+1);
        scanf("%d",&arr[i]);

    } int a=1;
    for(int i=4;i>=0;i--){
       
        printf("%d element is %d\n",a,arr[i]);
        a=a+1;
    }
    return 0;
}