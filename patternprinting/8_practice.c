#include<stdio.h>
int main()
{ int n;
printf("enter a number of rows:");
scanf("%d",&n);


    for(int i=1;i<=n;i++){//no of  lines/rows-->i
    for(int j=65;j<=64+n;j++){//no of columns-->j
    char ch=(char)j;
    printf("%c ",ch);}
    printf("\n");
    
    }
    
    return 0;
}