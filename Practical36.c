/*
 * Question: Palindrome Number Using while Loop: Read a non-negative integer n (0 <= n <= 10^9). Using a while loop, reverse its digits, count how many digits it has, and check whether n is a palindrome.
 */

#include <stdio.h>

int main(void) {
    long long n;
    if (scanf("%lld", &n) != 1) return 0;

    long long temp = n;
    long long reverse = 0;
    int digits = 0;

    if (temp == 0) {
        digits = 1;
        reverse = 0;
    } else {
        while (temp > 0) {
            reverse = reverse * 10 + (temp % 10);
            digits++;
            temp /= 10;
        }
    }

    printf("Reverse = %lld\n", reverse);
    printf("Digits = %d\n", digits);
    if (reverse == n) {
        printf("Palindrome\n");
    } else {
        printf("Not Palindrome\n");
    }
    return 0;
}
