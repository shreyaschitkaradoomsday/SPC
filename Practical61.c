/*
 * Question: Print an Alphabet Triangle Pattern: Read an integer N (1 <= N <= 26) and print N rows starting with 'A', where row i contains the first i uppercase letters without spaces.
 */

#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    for (int i = 1; i <= n; i++) {
        for (int j = 0; j < i; j++) {
            printf("%c", 'A' + j);
        }
        printf("\n");
    }
    return 0;
}
