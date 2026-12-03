/*
 * Question: Multiplication table (using for loop): Read two integers n and m (n >= 1, m >= 1) and print the multiplication table of n up to m, one value per line.
 */

#include <stdio.h>

int main(void) {
    long long n;
    int m;
    if (scanf("%lld %d", &n, &m) != 2) return 0;

    for (int i = 1; i <= m; i++) {
        printf("%lld\n", n * i);
    }
    return 0;
}
