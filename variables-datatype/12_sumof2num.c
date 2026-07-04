#include<stdio.h>
int main()
{
int x;
printf("enter your first number : "); 
scanf("%d" , &x); // user will give 'x' a value
int y;
printf("enter your second number : "); 
scanf("%d",&y); // user will give 'y' a value
int sum =  x+y ;
printf("sum of the numbers that you entered is %d", sum);
return 0;
}