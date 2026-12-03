/*
 * Question: Print an Alternating Binary Triangle Pattern: Read an integer N (1 <= N <= 20) and print N rows of alternating 0s and 1s without spaces, where odd rows start with 1 and even rows start with 0.
 */

#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) {
            printf("%d", (i + j + 1) % 2);
        }
        printf("\n");
    }
    return 0;
}
