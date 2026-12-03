// Aim: Create user-defined functions for factorial, prime checking and swapping two numbers.

#include <stdio.h>

long long factorial(int n) {
    long long f = 1;
    for (int i = 2; i <= n; i++)
        f *= i;
    return f;
}

int prime(int n) {
    if (n < 2)
        return 0;
    for (int i = 2; i * i <= n; i++)
        if (n % i == 0)
            return 0;
    return 1;
}

void swap(int *a, int *b) {
    int t = *a;
    *a = *b;
    *b = t;
}

int main(void) {
    int n, x, y;
    scanf("%d%d%d", &n, &x, &y);
    if (n >= 0 && n <= 20)
        printf("Factorial=%lld\n", factorial(n));
    puts(prime(n) ? "Prime" : "Not prime");
    swap(&x, &y);
    printf("%d %d\n", x, y);
    return 0;
}
