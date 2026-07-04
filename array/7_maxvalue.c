#include <stdio.h>
int main()
{
    int arr[10], max = 0,min=arr[0];
    for (int i = 0; i <= 9; i++)
    {

        scanf("%d", &arr[i]);

        if (max < arr[i])
        {
            max = arr[i];
        }
        if(min>arr[i]){//here min=arr[0] we are comparing first element of array with another elements.
            min=arr[i];
        }
    }
    printf("max value is:%d",max);
    printf("min value is:%d",min);
}