#include <stdio.h>
int main()
{
    int n;
    printf("enter a num:");
    scanf("%d", &n);
    for (int i = 1; i <= n; i++)
    {
        for (int k = 1; k <= n-i; k++)
        {
            printf(" ");
        }
        for (int j = 1; j <= 2*i-1; j++)
        {
            int ch=64+j;
            printf("%c",ch);
        }
        
        printf("\n");
    }
    return 0;
}