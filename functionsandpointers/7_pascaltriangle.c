#include <stdio.h>

int factorial(int x) {
    int fact = 1;
    for (int i = 2; i <= x; i++) {
        fact *= i;
    }
    return fact;
}

int binomialCoefficient(int n, int k) {
    return factorial(n) / (factorial(k) * factorial(n - k));
}

void printPascalTriangle(int n) {
    for (int i = 0; i <= n; i++) {
        for(int k=1;k<=n-i;k++){
            printf(" ");
        }
        for (int j = 0; j <= i; j++) {
            printf("%d ", binomialCoefficient(i, j) );
        }
        printf("\n");
    }
}

int main() {
    int n;
    printf("enter n: ");
    scanf("%d", &n);
    
    printPascalTriangle(n);
    
    return 0;
}