/*
 * Question: Sum of Even and Odd Numbers from 1 to N: Read a positive integer N (1 <= N <= 10^5). Using a single for loop from 1 to N, find the sum of the even numbers and the sum of the odd numbers separately.
 */

#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    long long even_sum = 0, odd_sum = 0;
    for (int i = 1; i <= n; i++) {
        if (i % 2 == 0) {
            even_sum += i;
        } else {
            odd_sum += i;
        }
    }

    printf("Even Sum = %lld\n", even_sum);
    printf("Odd Sum = %lld\n", odd_sum);
    return 0;
}
