/*
 * Question: Find the Unique Element using XOR: Read odd N (1 <= N <= 999) and N space-separated integers where every element appears twice except one. Find and print the unique element using XOR in a single pass with no extra counting array.
 */

#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    int unique = 0;
    for (int i = 0; i < n; i++) {
        int val;
        if (scanf("%d", &val) != 1) break;
        unique ^= val;
    }

    printf("%d\n", unique);
    return 0;
}
