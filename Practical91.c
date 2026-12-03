/*
 * Question: Delete the specified element in array: Write a function deleteElement(int a[], int T, int n) (or delete) to delete n from array a of size T if it exists, and print the final array elements separated by space.
 */

#include <stdio.h>

int deleteElement(int a[], int T, int n) {
    int pos = -1;
    for (int i = 0; i < T; i++) {
        if (a[i] == n) {
            pos = i;
            break;
        }
    }
    if (pos == -1) return T;
    for (int i = pos; i < T - 1; i++) {
        a[i] = a[i + 1];
    }
    return T - 1;
}

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) return 0;

    int a[1005];
    for (int i = 0; i < t; i++) {
        scanf("%d", &a[i]);
    }
    int n;
    if (scanf("%d", &n) != 1) return 0;

    int new_size = deleteElement(a, t, n);
    for (int i = 0; i < new_size; i++) {
        if (i > 0) printf(" ");
        printf("%d", a[i]);
    }
    printf("\n");
    return 0;
}
