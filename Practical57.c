/*
 * Question: Swap Two Numbers Without a Third Variable: Read two integers a and b (-10^6 <= a, b <= 10^6). Swap their values using only + and - (without a third variable) and print before and after.
 */

#include <stdio.h>

int main(void) {
    long long a, b;
    if (scanf("%lld %lld", &a, &b) != 2) return 0;

    printf("Before: a = %lld, b = %lld\n", a, b);
    a = a + b;
    b = a - b;
    a = a - b;
    printf("After: a = %lld, b = %lld\n", a, b);
    return 0;
}
