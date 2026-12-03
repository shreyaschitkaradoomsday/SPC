/*
 * Question: Factorial using recursion: Write a recursive function factorial(int n) that accepts a non-negative integer n and returns n!. Read T test cases and print factorial(n) on a new line for each.
 */

#include <stdio.h>

int factorial(int n) {
    if (n <= 1) return 1;
    return n * factorial(n - 1);
}

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) return 0;

    while (t--) {
        int n;
        if (scanf("%d", &n) != 1) break;
        printf("%d\n", factorial(n));
    }
    return 0;
}
