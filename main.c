#include <stdio.h>
#include "math_operations.h"

int main() {
    int x, y;
    scanf("%d", &x);
    scanf("%d", &y);
    
    printf("%d + %d = %d\n", x, y, add(x, y));
    printf("%d - %d = %d\n", x, y, subtract(x, y));
    printf("%d * %d = %d\n", x, y, multiply(x, y));
    printf("%d / %d = %.2f\n", x, y, divide(x, y));
    
    return 0;
}

