/*
 * Question: Check Power of Two: Read an integer N (-10^9 <= N <= 2^30) and print Yes if N is a power of two, otherwise No, using bitwise operators without loops or pow().
 */

#include <stdio.h>

int main(void) {
    long long n;
    if (scanf("%lld", &n) != 1) return 0;

    if (n > 0 && (n & (n - 1)) == 0) {
        printf("Yes\n");
    } else {
        printf("No\n");
    }
    return 0;
}
