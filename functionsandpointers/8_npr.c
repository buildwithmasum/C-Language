#include <stdio.h>

int factorial(int x) {
    int fact = 1;
    for (int i = 2; i <= x; i++) {
        fact *= i;
    }
    return fact;
}

int binomialCoefficient(int n, int k) {
    return factorial(n) / (factorial(n - k));
}

void printPascalTriangle(int n,int r) {
    
       
    
            printf("%d ", binomialCoefficient(n,r) );
        }
            


int main() {
    int n,r;
    printf("enter n: ");
    scanf("%d", &n);
     printf("enter r: ");
    scanf("%d", &r);
    
    printPascalTriangle(n,r);
    
    return 0;
}