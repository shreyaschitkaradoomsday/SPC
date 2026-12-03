/*
 * Question: Print a Plus-Shaped Star Pattern: Read an odd integer N (3 <= N <= 21) and print an N x N plus-shaped (+) pattern with '*' in the middle row and middle column and spaces elsewhere.
 */

#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    int mid = n / 2;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (i == mid || j == mid) {
                printf("*");
            } else {
                printf(" ");
            }
        }
        printf("\n");
    }
    return 0;
}
