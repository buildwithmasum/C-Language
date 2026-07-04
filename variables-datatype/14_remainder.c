#include<stdio.h>
int main()//a>b, find the remainder when a is divided by b.
{
    int a;//a is dividend 
    printf("enter dividend :");
    scanf("%d", &a);
    int b;//b is devisor
    printf("enter devisor :");
    scanf("%d",&b);
    int q = a/b ;
    int r = a-(b*q);//divisor*quotient+remainder=dividend
    printf("this is the remainder %d", r);
    return 0;


}