#include<stdio.h>
int main()
{
int x;//box created
printf("enter your number :");
scanf("%d",&x);//put the value in box
if(x%2==0){
    printf("even number");

}
if(x%2!=0){                 //else{printf("odd number");}
    printf("odd number");
}



return 0;

}