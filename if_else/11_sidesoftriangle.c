#include <stdio.h>
int main()
{
    int a;
    printf("enter 1st side:\n");
    scanf("%d", &a);
    int b;
    printf("enter 2nd side:\n");
    scanf("%d", &b);
    int c;
    printf("enter 3rd side:\n");
    scanf("%d", &c);
    if ((a+b)>c&&(a+c)>b&&(b+c)>a){
        printf("valid triangle");
    }
    else{
        printf("inivalid triangle");
    }
    return 0;
}