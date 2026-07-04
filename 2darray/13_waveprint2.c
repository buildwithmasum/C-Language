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
    for (int i = 0; i < 4; i++)//i column
    { 

        if (i % 2 == 0)
        {
            for (int j = 2; j >=0; j--)//j row
            {
                printf("%d ", a[j][i]);
            }
        }
       
        else{
            for (int k = 0; k <3; k++)
            {
                printf("%d ", a[k][i]);
            }
        }
        printf("\n");
    }
    return 0;
}


