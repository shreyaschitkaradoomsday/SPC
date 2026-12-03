/*
 * Question: Reverse elements of an array: Complete reverseArray(int a[], int n) that reverses an array of 10 integers in-place without printing inside the function, then print each element on a new line.
 */

#include <stdio.h>

void reverseArray(int a[], int n) {
    for (int i = 0; i < n / 2; i++) {
        int temp = a[i];
        a[i] = a[n - 1 - i];
        a[n - 1 - i] = temp;
    }
}

int main(void) {
    int a[10];
    for (int i = 0; i < 10; i++) {
        if (scanf("%d", &a[i]) != 1) return 0;
    }

    reverseArray(a, 10);
    for (int i = 0; i < 10; i++) {
        printf("%d\n", a[i]);
    }
    return 0;
}
