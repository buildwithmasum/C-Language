#include<stdio.h>

int main (){
    
    int arr[5]={2,1,3,9,5};
    int i;
    int ans =0;
    for(i=0;i<5;i++)
    {
        ans = ans^arr[i];
    }

    printf("%d",ans);
}