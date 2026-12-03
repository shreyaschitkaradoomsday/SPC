/*
 * Question: Swap Two Numbers using XOR: Read two integers a and b (-10^6 <= a, b <= 10^6) and swap them using bitwise XOR without a third variable or arithmetic operators. Print the new values separated by a space.
 */

#include <stdio.h>

int main(void) {
    int a, b;
    if (scanf("%d %d", &a, &b) != 2) return 0;

    if (a != b) {
        a = a ^ b;
        b = a ^ b;
        a = a ^ b;
    }

    printf("%d %d\n", a, b);
    return 0;
}
