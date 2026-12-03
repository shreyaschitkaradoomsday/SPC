/*
 * Question: Even or Odd using Bitwise AND: Read an integer N (-10^9 <= N <= 2*10^9) and print Even or Odd using the bitwise AND operator (&) without using %.
 */

#include <stdio.h>

int main(void) {
    long long n;
    if (scanf("%lld", &n) != 1) return 0;

    if ((n & 1) == 0) {
        printf("Even\n");
    } else {
        printf("Odd\n");
    }
    return 0;
}
