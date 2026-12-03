/*
 * Question: Form a new number: Write a recursive function evenDigits(int n) that accepts an integer n and returns a new integer containing only the even digits from n in the same order, or 0 if none exist.
 */

#include <stdio.h>

int evenDigitsHelper(int n) {
    if (n == 0) return 0;
    int prev = evenDigitsHelper(n / 10);
    int d = n % 10;
    if (d % 2 == 0) {
        return prev * 10 + d;
    }
    return prev;
}

int evenDigits(int n) {
    if (n < 0) return -evenDigitsHelper(-n);
    return evenDigitsHelper(n);
}

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    printf("%d\n", evenDigits(n));
    return 0;
}
