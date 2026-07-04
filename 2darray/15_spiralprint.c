#include <stdio.h>
int main()
{
    int m;
    printf("Enter no of rows and columns of matrix:");
    scanf("%d", &m);

    int a[m][m];
    printf("\nEnter elements of matrix:");
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < m; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }
    printf("\n");
    int minr = 0;
    int maxr = m - 1;
    int minc = 0;
    int maxc = m - 1;
    int tne = m * m; // total number of elements
    int count = 0;
    int num = 1;
    while (count < tne)
    {
        // print minimum row
        for (int j = minc; j <= maxc; j++)
        {
            a[minr][j] = num++;
            count++;
        }
        minr++;
        if (count >= 12)
            break;
        // print max column
        for (int i = minr; i <= maxr; i++)
        {
            a[i][maxc] = num++;
            count++;
        }
        maxc--;
        if (count >= 12)
            break;
        // print max row
        for (int j = maxc; j >= minc; j--)
        {
            a[maxr][j] = num++;
            count++;
        }
        maxr--;
        if (count >= 12)
            break;
        // print min column
        for (int i = maxr; i >= minr; i--)
        {
            a[i][minc] = num++;
            count++;
        }
        minc++;
    }
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < m; j++)
        {
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }

    return 0;
}