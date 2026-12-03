/*
 * Question: Insert in middle of an array: Complete function insert(int a[], int T, int n, int pos) to insert integer n at index pos of array a of size T, and print the final array elements separated by space.
 */

#include <stdio.h>

void insert(int a[], int T, int n, int pos) {
    for (int i = T; i > pos; i--) {
        a[i] = a[i - 1];
    }
    a[pos] = n;
}

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) return 0;

    int a[1005];
    for (int i = 0; i < t; i++) {
        scanf("%d", &a[i]);
    }
    int n, pos;
    if (scanf("%d %d", &n, &pos) != 2) return 0;

    insert(a, t, n, pos);
    for (int i = 0; i <= t; i++) {
        if (i > 0) printf(" ");
        printf("%d", a[i]);
    }
    printf("\n");
    return 0;
}
