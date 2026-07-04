#include <stdio.h>
int main()
{
   int a[3][3];

   // Input elements into the matrix
   printf("Enter elements for a 3x3 matrix:\n");
   for (int i = 0; i < 3; i++)
   {
      for (int j = 0; j < 3; j++)
      {
         scanf("%d", &a[i][j]);
      }
   }

   // Display the transpose of the matrix
   printf("\nTranspose of the matrix:\n");
   for (int i = 0; i < 3; i++)
   {
      for (int j = i; j < 3; j++)
      {
        int temp=a[i][j];
        a[i][j]=a[j][i];
        a[j][i]=temp;
      }
      printf("\n");
   }
   for (int i = 0; i < 3; i++)
   {
      for (int j = 0; j < 3; j++)
      {
         printf("%d", a[i][j]);
      }printf("\n");
   }
   return 0;
}