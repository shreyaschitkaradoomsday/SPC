/*
 * Question: Greatest common divisor using recursion: Write a recursive function gcd(int i, int j) returning the greatest common divisor of positive integers i and j. Read T test cases.
 */

#include <stdio.h>

int gcd(int i, int j) {
    if (j == 0) return i;
    return gcd(j, i % j);
}

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) return 0;

    while (t--) {
        int i, j;
        if (scanf("%d %d", &i, &j) != 2) break;
        printf("%d\n", gcd(i, j));
    }
    return 0;
}
