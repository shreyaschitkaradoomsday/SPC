/*
 * Question: Find power of a number using functions: Write a function power(int num, int pow) that returns num raised to pow; if pow is negative return -1; if pow is 0 return 1.
 */

#include <stdio.h>

long long power(int num, int pow) {
    if (pow < 0) return -1;
    if (pow == 0) return 1;

    long long result = 1;
    for (int i = 0; i < pow; i++) {
        result *= num;
    }
    return result;
}

int main(void) {
    int num, p;
    if (scanf("%d %d", &num, &p) != 2) return 0;

    printf("%lld\n", power(num, p));
    return 0;
}
