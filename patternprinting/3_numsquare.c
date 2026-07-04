#include<stdio.h>
int main()
{ int n,m;
printf("enter a number of rows:");
scanf("%d",&n);
printf("enter a number of column:");
scanf("%d",&m);
    for(int i=1;i<=n;i++){//no of  lines/rows-->i
    for(int j=1;j<=m;j++){//no of columns-->j
    printf("%d ",j);}
    printf("\n");
    
    }
    
    return 0;
}