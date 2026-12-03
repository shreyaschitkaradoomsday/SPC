/*
 * Question: Check number is square or not using functions: Write a function void isSquare(int n) that receives an integer n (n >= 0) and prints yes or no depending on whether n is a perfect square.
 */

#include <stdio.h>

void isSquare(int n) {
    if (n < 0) {
        printf("no\n");
        return;
    }
    for (long long i = 0; i * i <= n; i++) {
        if (i * i == n) {
            printf("yes\n");
            return;
        }
    }
    printf("no\n");
}

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    isSquare(n);
    return 0;
}
