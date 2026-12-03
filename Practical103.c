/*
 * Question: Count total number of negative elements in an array: Write int count(int a[], int T) that counts and returns the number of negative elements in array a.
 */

#include <stdio.h>

int count(int a[], int T) {
    int neg = 0;
    for (int i = 0; i < T; i++) {
        if (a[i] < 0) {
            neg++;
        }
    }
    return neg;
}

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) return 0;

    int a[1005];
    for (int i = 0; i < t; i++) {
        scanf("%d", &a[i]);
    }

    printf("%d\n", count(a, t));
    return 0;
}
