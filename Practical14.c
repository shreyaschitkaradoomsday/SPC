// Aim: Generate the Fibonacci series up to the required number of terms.

#include <stdio.h>

int main(void) {
    int n;
    long long a = 0, b = 1, c;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        printf("%lld ", a);
        c = a + b;
        a = b;
        b = c;
    }
    return 0;
}
