#include <stdio.h>
int main()
{
    int x;
    printf("enter number:");
    scanf("%d", &x);
    if (x % 5 == 0&& x%3==0)
    {
    
        
            printf("this num is divisible by both");
           
            
    }
    else
    {
        printf("this num is not divisible by both");
    }
    return 0;
}