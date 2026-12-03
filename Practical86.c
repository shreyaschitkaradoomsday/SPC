/*
 * Question: Sum of all the elements of an Array: Read 10 elements into an array of size 10 and print their sum.
 */

#include <stdio.h>

int main(void) {
    int a[10];
    long long sum = 0;
    for (int i = 0; i < 10; i++) {
        if (scanf("%d", &a[i]) != 1) return 0;
        sum += a[i];
    }
    printf("%lld\n", sum);
    return 0;
}
