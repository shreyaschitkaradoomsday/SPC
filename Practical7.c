// Aim: Perform arithmetic, relational, logical, assignment, increment/decrement and bitwise operations.

#include <stdio.h>

int main(void) {
    int a = 12, b = 5;
    printf("Arithmetic: %d %d %d %d %d\n", a + b, a - b, a * b, a / b, a % b);
    printf("Relational: %d Logical: %d Bitwise AND: %d\n", a > b, (a > b) && (b > 0), a & b);
    a++;
    --b;
    printf("Updated: %d %d\n", a, b);
    return 0;
}
