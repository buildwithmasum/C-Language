#include <stdio.h>
int main()
{
    int a;
    printf("enter Ram's age :\n");
    scanf("%d", &a);
    int b;
    printf("enter Shyam's age:\n");
    scanf("%d", &b);
    int c;
    printf("enter Ajay's age:\n");
    scanf("%d", &c);
    if (a < b && a < c)
    {
        printf("Ram is youngest");
    }
    if (b < a && b < c)
    {
        printf("Shyam is youngest");
    }
    if (c < a && c < b)
    {
        printf("Ajay is youngest");
    }
    if (a == b && b == c)
    {
        printf("All boys have same age");
    }
    return 0;
}