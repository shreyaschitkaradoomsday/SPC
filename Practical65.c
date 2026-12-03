/*
 * Question: Factorial of a number: Read an integer n (0 <= n <= 15) and print n factorial (n!).
 */

#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    long long fact = 1;
    for (int i = 1; i <= n; i++) {
        fact *= i;
    }

    printf("%lld\n", fact);
    return 0;
}
