/*
 * Question: Number is prime or not: Complete function prime(int n) where 0 <= n <= 100000 that returns 1 if n is prime, else 0. Read t test cases and print 1 or 0 on a new line for each.
 */

#include <stdio.h>

int prime(int n) {
    if (n <= 1) return 0;
    if (n == 2) return 1;
    if (n % 2 == 0) return 0;
    for (int i = 3; i * i <= n; i += 2) {
        if (n % i == 0) return 0;
    }
    return 1;
}

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) return 0;

    while (t--) {
        int n;
        if (scanf("%d", &n) != 1) break;
        printf("%d\n", prime(n));
    }
    return 0;
}
