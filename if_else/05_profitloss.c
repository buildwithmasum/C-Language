#include<stdio.h>
int main()
{
    int cp;
    printf("enter cost price:");
    scanf("%d",&cp);
    int sp;
    printf("enter selling price :");
    scanf("%d",&sp);
    int profit;
    int loss;
    if(cp<sp){
         profit=sp - cp;
        printf("this is the profit he made:%d",profit);

    }
    else{
         loss=cp - sp;
        printf("this is the loss he incurred :%d",loss);

    }
    return 0;
}