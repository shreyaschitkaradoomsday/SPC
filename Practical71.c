/*
 * Question: Add two numbers using function: Complete the function add() that accepts 2 numbers a and b and returns their sum without printing inside the function.
 */

#include <stdio.h>

long long add(long long a, long long b) {
    return a + b;
}

int main(void) {
    long long a, b;
    if (scanf("%lld %lld", &a, &b) != 2) return 0;

    printf("%lld\n", add(a, b));
    return 0;
}
