#include<stdio.h>
int pow(int a , int b)
{
    if(b==0)return 1;
    int z;

    z = a*pow(a,b-1);
    return z;
}
void main(){
    int a,b,ans;
    printf("enter base:");
    scanf("%d",&a);
    
    printf("enter power");
    scanf("%d",&b);

    ans = pow(a,b);

    printf("ans is : %d",ans);

}
    