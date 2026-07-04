#include <stdio.h> //we have to print roll num of those students who have marks less than 35.roll no means index num of array.
int main()
{
    int marks[10];
    int i;

    for (i = 0; i <= 9; i++)
    {
        printf("enter marks of %i student:\n", i + 1);
        scanf("%d", &marks[i]);
    }
    printf("index no of array which have less than 35 marks:");
    for (i = 0; i <= 9; i++)
    {
        if (marks[i] < 35)
        {
            printf("%d ", i);
        }
    }

    return 0;
}