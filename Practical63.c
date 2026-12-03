/*
 * Question: Sum of first n terms (using for loop): Read an integer N (N >= 1) and calculate the sum of the first N terms of 1 + 2 + 3 + ... + N using a for loop.
 */

#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    long long sum = 0;
    for (int i = 1; i <= n; i++) {
        sum += i;
    }

    printf("%lld\n", sum);
    return 0;
}
