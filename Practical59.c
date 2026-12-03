/*
 * Question: Print a Continuous Number Triangle Pattern: Read an integer N (1 <= N <= 20) and print N rows using consecutive natural numbers starting from 1 without spaces.
 */

#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    int num = 1;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) {
            printf("%d", num++);
        }
        printf("\n");
    }
    return 0;
}
