#include <stdio.h>
int main()
{
    int a[3][4];

    for (int i = 0; i < 3; i++)
    { 
        for (int j = 0; j < 4; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }
    for (int i = 0; i < 3; i++)
    { 

        if (i % 2 == 0)
        {
            for (int j = 0; j < 4; j++)
            {
                printf("%d ", a[i][j]);
            }
        }
       
        else{
            for (int k = 3; k >= 0; k--)
            {
                printf("%d ", a[i][k]);
            }
        }
        printf("\n");
    }
    return 0;
}


