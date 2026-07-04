#include<stdio.h>
int main(){
    for(int i=1;i<=100;i++){
        if(i%2==0){//even
          continue;  //it means skip the round and go to  next.
        }    // jo num even hoy to a round skip thy jay.
        printf("%d\n",i);
    }
    return 0;