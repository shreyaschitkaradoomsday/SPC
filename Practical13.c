// Aim: Count the digits of a number and print its reverse.

#include <stdio.h>

int main(void) {
    int n, t, count = 0, reverse = 0;
    scanf("%d", &n);
    t = n;
    do {
        count++;
        reverse = reverse * 10 + t % 10;
        t /= 10;
    } while (t);
    printf("Digits=%d Reverse=%d\n", count, reverse);
    return 0;
}
