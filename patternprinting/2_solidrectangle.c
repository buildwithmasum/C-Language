#include<stdio.h>
int main()
{ int n,m;
printf("enter a number of rows:");
scanf("%d",&n);
printf("enter a number of column:");
scanf("%d",&m);
    for(int i=1;i<=n;i++){//outer loop-->no of lines
    for(int i=1;i<=m;i++){// inner loop-->no of stars in each line
    printf("*");}
    printf("\n");
    
    }
    
    return 0;
}