#include<stdio.h>
int main()     //for rectangle
{
    int l;
    printf("enter length:");
    scanf("%d",&l);
    int b;
    printf("enter breadth:");
    scanf("%d",&b);
    
    int a=l*b;
    printf("this is the area of rectangle:%d\n",a);
    int p= 2*(l+b);
    printf("this is the perimeter of rectangle:%d\n",p);
    if(a>p){
        printf("area is greater than its perimeter\n");
    }
    if(a<p){
        printf("area is lower than its perimeter");
    }
    if(a==p){
        printf("area is as equal as its perimeter");
    }



     return 0;


}