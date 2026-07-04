#include <stdio.h>
int main()
{
    int x, y;//x and y are coordinates
    printf("enter the value of x :");
    scanf("%d", &x);
    printf("enter the value of y :");
    scanf("%d", &y);
    if (x > 0 && y == 0)
    {
        printf("point lies on x-axis");
    }
    else if (y > 0 && x == 0)
    {
        printf("point lies on y-axis");
    }
    else if (x == 0 && y == 0)
    {
        printf("point is origin");
    }
    else
    {
        printf("point doesn't lies on x or y axis or not a origin");
    }
    return 0;
}