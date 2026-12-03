/*
 * Question: Descending Ascending Palindromic Number Triangle: Read a positive integer N (1 <= N <= 9) and print N rows where row i prints integers from i down to 1 followed by 2 up to i with no spaces.
 */

#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    for (int i = 1; i <= n; i++) {
        for (int j = i; j >= 1; j--) {
            printf("%d", j);
        }
        for (int j = 2; j <= i; j++) {
            printf("%d", j);
        }
        printf("\n");
    }
    return 0;
}
