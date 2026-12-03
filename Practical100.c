/*
 * Question: Find the sum of even indexed numbers: Write int evenSum(int a[], int T) returning the sum of elements at even indices (0, 2, 4, ...).
 */

#include <stdio.h>

int evenSum(int a[], int T) {
    int sum = 0;
    for (int i = 0; i < T; i += 2) {
        sum += a[i];
    }
    return sum;
}

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) return 0;

    int a[1005];
    for (int i = 0; i < t; i++) {
        scanf("%d", &a[i]);
    }

    printf("%d\n", evenSum(a, t));
    return 0;
}
