#include <stdio.h>
int main()
{
    int a;
    printf("enter first num:\n");
    scanf("%d", &a);
    int b;
    printf("enter second num:\n");
    scanf("%d", &b);
    int c;
    printf("enter third num:\n");
    scanf("%d", &c);
    if (a > b && a > c)
    {
        printf("this is the greatest num:%d", a);
    }
    if (b > a && b > c)
    {
        printf("this is the greatest num:%d", b);
    }
    if (c > a && c > b)
    {
        printf("this is the greatest num:%d", c);
    }
    if (a == b && b == c)
    {
        printf("all numbers are equal");
    }
    return 0;
}