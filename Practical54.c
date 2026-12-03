/*
 * Question: Operator Associativity: Read three integers a, b, and c (1 <= a, b, c <= 1000) and print the values of (a / b * c), (a - b - c), (a % b * c), and the value of a after executing 'a -= b -= c;' without parentheses.
 */

#include <stdio.h>

int main(void) {
    int a, b, c;
    if (scanf("%d %d %d", &a, &b, &c) != 3) return 0;

    printf("%d\n", a / b * c);
    printf("%d\n", a - b - c);
    printf("%d\n", a % b * c);
    a -= b -= c;
    printf("%d\n", a);
    return 0;
}
