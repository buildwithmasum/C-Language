#include <stdio.h>
int main()
{
    int x = 4, y, z;
    y = --x; //--x means, increment then use
    z = x--; // x-- means, use x then increment
    printf("\n%d%d%d", x, y, z);

    return 0;
}