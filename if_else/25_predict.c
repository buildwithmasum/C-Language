#include <stdio.h>

int main() {
    int k = 35;
    printf("\n%d", k == 35); // This will be 1 (true)
    printf("\n%d", k = 50);  // This will be 50 (assignment returns 50)
    printf("\n%d", k > 40);  // This will be 1 (true, because k is now 50)
    
    return 0;
}
