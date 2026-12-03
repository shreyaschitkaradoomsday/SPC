/*
 * Question: Copy elements of an Array: Read 10 elements into array a, copy them into array b in reverse order, and print the elements of array b one per line.
 */

#include <stdio.h>

int main(void) {
    int a[10], b[10];
    for (int i = 0; i < 10; i++) {
        if (scanf("%d", &a[i]) != 1) return 0;
    }

    for (int i = 0; i < 10; i++) {
        b[i] = a[9 - i];
    }

    for (int i = 0; i < 10; i++) {
        printf("%d\n", b[i]);
    }
    return 0;
}
