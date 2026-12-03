// Aim: Check whether an input number is an Armstrong number.

#include <stdio.h>

int main(void) {
    int n, t, d, digits = 0;
    long sum = 0;
    scanf("%d", &n);
    if (n < 0)
        return 0;
    t = n;
    do {
        digits++;
        t /= 10;
    } while (t);
    t = n;
    do {
        d = t % 10;
        int p = 1;
        for (int i = 0; i < digits; i++)
            p *= d;
        sum += p;
        t /= 10;
    } while (t);
    puts(sum == n ? "Armstrong number" : "Not an Armstrong number");
    return 0;
}
