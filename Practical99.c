/*
 * Question: Search an element: Read an array A of size 7 and an integer N. Print the number of times N appears in A, or 'Not Present' if not found.
 */

#include <stdio.h>

int main(void) {
    int a[7];
    for (int i = 0; i < 7; i++) {
        if (scanf("%d", &a[i]) != 1) return 0;
    }

    int target;
    if (scanf("%d", &target) != 1) return 0;

    int count = 0;
    for (int i = 0; i < 7; i++) {
        if (a[i] == target) {
            count++;
        }
    }

    if (count > 0) {
        printf("%d\n", count);
    } else {
        printf("Not Present\n");
    }
    return 0;
}
