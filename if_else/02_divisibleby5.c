#include<stdio.h>
int main()
{
    int x;
    printf("enter your number :");
    scanf("%d",&x);
    if (x%5==0/* condition */)
    {
        printf("divisible by 5");/* code */
    }
    else
    {
       printf("Not divisible by 5"); /* code */
    }
    
    return 0;
}
