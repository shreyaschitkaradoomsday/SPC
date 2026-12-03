// Aim: Use the ternary operator to find the largest of three numbers and demonstrate type casting.

#include <stdio.h>

int main(void) {
    int a, b, c;
    scanf("%d%d%d", &a, &b, &c);
    int largest = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Largest = %d\n", largest);
    if (b != 0)
        printf("a/b = %.2f\n", (float)a / b);
    return 0;
}
