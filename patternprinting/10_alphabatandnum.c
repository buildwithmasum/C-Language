#include<stdio.h>
int main()
{ int n;
printf("enter a number of rows:");
scanf("%d",&n);


    for(int i=1;i<=n;i++){//no of  lines/rows-->i
    if(i%2!=0){
        for(int j=1;j<=i;j++) printf("%d",j);
           
    }
    else{
    for(int j=0;j<i;j++){//no of columns-->j
      printf("%c",'A'+j);
    
    
    }}
    printf("\n");
    }
    
    return 0;
}