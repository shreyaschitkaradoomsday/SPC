// Aim: Print the sum of the first N natural numbers using a while loop.

#include <stdio.h>

int main(void) {
    int n, i = 1;
    long long sum = 0;
    scanf("%d", &n);
    while (i <= n) {
        sum += i;
        i++;
    }
    printf("Sum = %lld\n", sum);
    return 0;
}
