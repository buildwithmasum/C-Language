#include <stdio.h>
int main()
{
    int a;
    printf("enter Ram's age:\n");
    scanf("%d", &a);
    int b;
    printf("enter Shyam's age :\n");
    scanf("%d", &b);
    int c;
    printf("enter Ajay's age :\n");
    scanf("%d", &c);
    if (a < b)
    { // b is out of race
        if (a < c)
            printf("Ram is youngest");
        else // a>c
            printf("Ajay is youngest ");
    }
    else
    { // b<a
        if (b < c)
            printf("Shyam is youngest ");
        else // c<b
            printf("Ajay is youngest");
 
    }
    return 0;
}