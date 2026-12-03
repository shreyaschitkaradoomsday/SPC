/*
 * Question: Evaluate Expressions by Operator Precedence: Read three integers a, b, c (0 <= b <= a <= 10; 0 <= c <= 6) and print the values of (a + b * c), (a + b << c), (a | b & c), and (a - b >> 1) without extra parentheses.
 */

#include <stdio.h>

int main(void) {
    int a, b, c;
    if (scanf("%d %d %d", &a, &b, &c) != 3) return 0;

    printf("%d\n", a + b * c);
    printf("%d\n", a + b << c);
    printf("%d\n", a | b & c);
    printf("%d\n", a - b >> 1);
    return 0;
}
