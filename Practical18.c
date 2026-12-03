// Aim: Print the first 10 Fibonacci numbers and calculate the sum of even numbers up to N.

#include <stdio.h>

int main(void) {
    long long a = 0, b = 1, c;
    int n, sum = 0;
    for (int i = 0; i < 10; i++) {
        printf("%lld ", a);
        c = a + b;
        a = b;
        b = c;
    }
    scanf("%d", &n);
    for (int i = 2; i <= n; i += 2)
        sum += i;
    printf("\nEven sum = %d\n", sum);
    return 0;
}
