/*
 * Question: Opposite Signs and XOR Swap: Read two integers a and b (-10^9 <= a, b <= 10^9). Check whether they have opposite signs using bitwise XOR ((a ^ b) < 0), then swap them using XOR and print the results.
 */

#include <stdio.h>

int main(void) {
    int a, b;
    if (scanf("%d %d", &a, &b) != 2) return 0;

    if ((a ^ b) < 0) {
        printf("Opposite Signs\n");
    } else {
        printf("Same Signs\n");
    }

    if (a != b) {
        a = a ^ b;
        b = a ^ b;
        a = a ^ b;
    }

    printf("After Swap: a = %d, b = %d\n", a, b);
    return 0;
}
