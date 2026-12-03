/*
 * Question: Right-Angled Number Triangle: Read an integer N (1 <= N <= 20) and use nested for loops to print a right-angled triangle of N rows, where row i contains the numbers 1 to i separated by single spaces, followed by Total = <count>.
 */

#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    int total = 0;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) {
            if (j > 1) {
                printf(" ");
            }
            printf("%d", j);
            total++;
        }
        printf("\n");
    }
    printf("Total = %d\n", total);
    return 0;
}
