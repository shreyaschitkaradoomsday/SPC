/*
 * Question: 8-bit Binary using Shift Operators: Read an integer N (0 <= N <= 255) and print its 8-bit binary representation including leading zeros using right shift (>>) and bitwise AND (&).
 */

#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    for (int i = 7; i >= 0; i--) {
        printf("%d", (n >> i) & 1);
    }
    printf("\n");
    return 0;
}
