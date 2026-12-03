/*
 * Question: FizzBuzz Using else-if Ladder: Read an integer N (1 <= N <= 100). For every number i from 1 to N, use an else-if ladder to print FizzBuzz if divisible by both 3 and 5, Fizz if divisible by 3 only, Buzz if divisible by 5 only, or i otherwise.
 */

#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    for (int i = 1; i <= n; i++) {
        if (i % 3 == 0 && i % 5 == 0) {
            printf("FizzBuzz\n");
        } else if (i % 3 == 0) {
            printf("Fizz\n");
        } else if (i % 5 == 0) {
            printf("Buzz\n");
        } else {
            printf("%d\n", i);
        }
    }
    return 0;
}
