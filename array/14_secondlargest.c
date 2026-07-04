#include <stdio.h>
int main()
{
    int arr[10], max = 0,smax=0;
    for (int i = 0; i <= 9; i++)
    {

        scanf("%d", &arr[i]);

        if (max < arr[i])
        {
            max = arr[i];
        }
       
    }
    for (int i = 0; i <= 9; i++)
    {

        
        if (arr[i]!=max&&smax<arr[i])
        {
           smax = arr[i];
        }
       
    }
    printf("max value is:%d",max);
    printf("smax value is:%d",smax);
    
}