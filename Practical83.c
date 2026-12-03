/*
 * Question: Binary equivalent using recursion: Write a recursive function decimalToBinary(int n) returning an integer whose base-10 digits represent the binary form of n (without strings or built-in conversion). Read T test cases.
 */

#include <stdio.h>

long long decimalToBinary(int n) {
    if (n == 0) return 0;
    return (n % 2) + 10LL * decimalToBinary(n / 2);
}

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) return 0;

    while (t--) {
        int n;
        if (scanf("%d", &n) != 1) break;
        printf("%lld\n", decimalToBinary(n));
    }
    return 0;
}
