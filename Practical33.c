/*
 * Question: Digital Root Using do-while Loop: Read a non-negative integer n (0 <= n <= 10^18) and use a do-while loop to compute the digital root and print how many rounds of digit-summing were performed (at least 1 round).
 */

#include <stdio.h>

int main(void) {
    unsigned long long n;
    if (scanf("%llu", &n) != 1) return 0;

    int rounds = 0;
    do {
        unsigned long long sum = 0;
        unsigned long long temp = n;
        while (temp > 0) {
            sum += temp % 10;
            temp /= 10;
        }
        n = sum;
        rounds++;
    } while (n >= 10);

    printf("Digital Root = %llu\n", n);
    printf("Rounds = %d\n", rounds);
    return 0;
}
