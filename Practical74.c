/*
 * Question: Find Number of digits in a number using function: Write a function to print the number of digits in a given number n.
 */

#include <stdio.h>

void countDigits(long long n) {
    if (n < 0) n = -n;
    int digits = 0;
    if (n == 0) {
        digits = 1;
    } else {
        while (n > 0) {
            digits++;
            n /= 10;
        }
    }
    printf("%d\n", digits);
}

int main(void) {
    long long n;
    if (scanf("%lld", &n) != 1) return 0;

    countDigits(n);
    return 0;
}
