#include <stdio.h>
int main()
{
    int x1, y1, x2, y2, x3, y3, AB, BC;
    printf("enter value of x1:");
    scanf("%d", &x1);

    printf("enter value of y1:");
    scanf("%d", &y1);

    printf("enter value of x2:");
    scanf("%d", &x2);
    printf("enter value of y2:");
    scanf("%d", &y2);

    printf("enter value of x3:");
    scanf("%d", &x3);
    printf("enter value of y3:");
    scanf("%d", &y3);

    AB = (x2 - x1) / (y2 - y1);
    BC = (x3 - x2) / (y3 - y2);
    printf("%d is the slope of AB\n", AB);
    printf("%d is the slope of BC\n", BC);
    if (AB == BC)
    {
        printf("all the three points fall on one straight line");
    }
    else
    {
        printf("all the three points not fall on one straight line");
    }
    return 0;
}