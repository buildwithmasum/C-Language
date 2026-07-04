#include <stdio.h>
int main()
{
    int p;
    printf("enter percentage :");
    scanf("%d", &p);
    // p>80 -->A
    // p>60-->B
    // p>40-->c
    // p<40-->D
    if (p > 80)
    {
        printf("A grade");
    }
    else if (p > 60)
    {
        printf("B grade");
    }
    else if (p > 40)
    {
        printf("C grade");
    }
    else
    {
        printf("D grade");
    }
    return 0;
}