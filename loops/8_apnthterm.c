#include <stdio.h>
int main()
{
    int n;
    printf("Enter a number :"); // ap's nth term is an=a+(n-1)d=1+2n-2=2n-1
    scanf("%d", &n);
    for (int i = 1; i <= (2 * n - 1); i = i + 2)
    {
        printf("%d\n", i);
    }
    return 0;
}