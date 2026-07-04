#include <stdio.h>
int maze(int cr, int cc, int er, int ec)
{
    int rightways = 0;
    int downways = 0;
    if (cr == er && cc == ec)
        return 1;
    if (cr == er)
    { // only rihtways call
        rightways += maze(cr, cc + 1, er, ec);
    }
    if (cc == ec)
    { // only downways call
        downways += (cr + 1, cc, er, ec);
    }
    if (cr < er && cc < ec)
    {
        rightways += maze(cr, cc + 1, er, ec);
        downways += (cr + 1, cc, er, ec);
    }

    int totalways = rightways + downways;
    return totalways;
}
void main()
{
    int n, m;
    printf("enter no of rows of the maze:");
    scanf("%d", &n);
    printf("enter no of columns of the maze:");
    scanf("%d", &m);
    int noOfways = maze(1, 1, n, m);
    printf("%d", noOfways);
}