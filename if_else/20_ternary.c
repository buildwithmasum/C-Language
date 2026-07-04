#include <stdio.h>
int main()
{
    int x;
    printf("enter a number :");
    scanf("%d", &x);
    // ternary operator
    // exp ? exp2 : exp3
    x % 2 == 0 ? printf("even number") : printf("odd number");
    // if(x%2==0){
    // printf("even number");
    //}
    // else{
    // printf("odd number");
    //}
    return 0;
}
// if(condition); jo semicolon lagadi daia to if nu statement tyaj puru thy jase ane niche j hse a print thse
// ex. printf("hyy"); condition match na thati hoynto pn hyy print thse cause of semiclon
// same thing can happen in else.