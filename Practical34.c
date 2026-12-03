/*
 * Question: Even/Odd and Divisible by 5 Using Ternary Operator: Read an integer n (-10^9 <= n <= 10^9). Without using if-else, use the conditional operator ?: to print whether n is Even or Odd, and whether n is divisible by both 2 and 5.
 */

#include <stdio.h>

int main(void) {
    long long n;
    if (scanf("%lld", &n) != 1) return 0;

    printf("%s\n", (n % 2 == 0) ? "Even" : "Odd");
    printf("%s\n", (n % 2 == 0 && n % 5 == 0) ? "Divisible by 2 and 5" : "Not divisible by both");
    return 0;
}
