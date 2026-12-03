/*
 * Question: Set, Clear and Toggle the Kth Bit: Read an integer N (0 <= N <= 10^9) and bit position K (0 <= K <= 30). Using mask (1 << K), print Set: X, Clear: Y, and Toggle: Z.
 */

#include <stdio.h>

int main(void) {
    int n, k;
    if (scanf("%d %d", &n, &k) != 2) return 0;

    int mask = 1 << k;
    printf("Set: %d\n", n | mask);
    printf("Clear: %d\n", n & ~mask);
    printf("Toggle: %d\n", n ^ mask);
    return 0;
}
