/*
 * Question: Prime factors using recursion: Accept an integer n (n >= 2) and print all prime factors of n using recursion (one per line). Do not declare global variables or use any loops.
 */

#include <stdio.h>

void printPrimeFactors(int n, int d) {
    if (n <= 1) return;
    if (d * d > n) {
        printf("%d\n", n);
        return;
    }
    if (n % d == 0) {
        printf("%d\n", d);
        printPrimeFactors(n / d, d);
    } else {
        printPrimeFactors(n, d + 1);
    }
}

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    printPrimeFactors(n, 2);
    return 0;
}
