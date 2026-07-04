#include<stdio.h> 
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
    if (a > b)
    { // b is out of race
        if (a > c)
            printf("%d is greatest", a);
        else // a<c
            printf("%d is greatest", c);
    }
    else
    { // b>a
        if (b > c)
            printf("%d is greatest", b);
        else // c>b
            printf("%d is greatest", c);
    }
    return 0;
}