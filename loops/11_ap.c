#include <stdio.h>
int main()
{
    int n;
    printf("Enter a number : ");
    //100 97 94.....
    scanf("%d", &n);
    int a = 100;
    for (int i = 1;a>0; i++)/*an=100+(n-1)-3=103-3n*/
    {                           //n=103/3 =34.33max value that be positive
         
        printf("%d ", a);
        a = a-3;
       
    }
    return 0;
}