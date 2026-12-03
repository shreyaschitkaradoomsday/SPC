/*
 * Question: Fibonacci sequence using recursion: Generate and print the first n terms (n >= 1) of the Fibonacci sequence (starting 0, 1) in reverse order using recursion without global variables, loops, or arrays.
 */

#include <stdio.h>

void printFibReverse(int n, long long a, long long b) {
    if (n <= 0) return;
    printFibReverse(n - 1, b, a + b);
    printf("%lld\n", a);
}

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    printFibReverse(n, 0, 1);
    return 0;
}
