#include<stdio.h>
int main(){
    int a=5;
    int* x=&a;//int* -> int ka address store krta hai
    //if we wrtite *x=6 and after that we print a then a will be 6.
    int** y=&x;//int** -->int* ka address store krta hai.
    printf("%p\n",x);//%p  se address print hota hai. a ka address print hoga.
    printf("%p\n",&x);//x ka address
    printf("%d\n",*x);//*x se x ke andr jo value store hai wo print hoti hai.
    printf("%p",y);
    return 0;
}