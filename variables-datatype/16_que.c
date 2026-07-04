#include<stdio.h>
int main()//take float input and print the fractional part of the real number.
{
    float x;
    printf("enter your number : ");
    scanf("%f",&x);
    
    float z = x-(int) x;
    printf("%f",z);
    return 0;
}