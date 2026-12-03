/*
 * Question: power(base, exp): Write a recursive function power(int base, int exp) in O(log(exp)) time without loops or pow(). Return -1 if exp < 0. Read T test cases and print power(base, exp) for each.
 */

#include <stdio.h>

long long power(int base, int exp) {
    if (exp < 0) return -1;
    if (exp == 0) return 1;
    long long half = power(base, exp / 2);
    if (exp % 2 == 0) {
        return half * half;
    } else {
        return (long long)base * half * half;
    }
}

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) return 0;

    while (t--) {
        int base, exp;
        if (scanf("%d %d", &base, &exp) != 2) break;
        printf("%lld\n", power(base, exp));
    }
    return 0;
}
