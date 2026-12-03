/*
 * Question: GCD of two numbers: Write a function gcd that accepts two positive non-zero integers i and j (1 <= i, j <= 20000) and returns their greatest common divisor.
 */

#include <stdio.h>

int gcd(int i, int j) {
    while (j != 0) {
        int rem = i % j;
        i = j;
        j = rem;
    }
    return i;
}

int main(void) {
    int i, j;
    if (scanf("%d %d", &i, &j) != 2) return 0;

    printf("%d\n", gcd(i, j));
    return 0;
}
