/*
 * Question: Armstrong Number Check: Read a positive integer n (1 <= n <= 10^8). Use a while loop to count the digits, then use loops (without pow()) to compute the sum of each digit raised to that power, and decide whether n is an Armstrong number.
 */

#include <stdio.h>

int main(void) {
    long long n;
    if (scanf("%lld", &n) != 1) return 0;

    long long temp = n;
    int digits = 0;
    while (temp > 0) {
        digits++;
        temp /= 10;
    }

    temp = n;
    long long sum = 0;
    while (temp > 0) {
        int d = temp % 10;
        long long p = 1;
        for (int i = 0; i < digits; i++) {
            p *= d;
        }
        sum += p;
        temp /= 10;
    }

    printf("Sum = %lld\n", sum);
    if (sum == n) {
        printf("Armstrong Number\n");
    } else {
        printf("Not an Armstrong Number\n");
    }
    return 0;
}
