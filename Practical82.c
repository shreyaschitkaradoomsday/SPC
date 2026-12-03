/*
 * Question: Sum of all the digits using recursion: Write a recursive function sumOfDigits(int n) returning the sum of digits of n (negative if n < 0), without global variables, loops, or strings.
 */

#include <stdio.h>

int sumOfDigits(int n) {
    if (n < 0) return -sumOfDigits(-n);
    if (n == 0) return 0;
    return (n % 10) + sumOfDigits(n / 10);
}

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    printf("%d\n", sumOfDigits(n));
    return 0;
}
