/*
 * Question: Find minimum of array: Read N and N integers, and print the minimum element in the array.
 */

#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    int min_val;
    if (scanf("%d", &min_val) != 1) return 0;

    for (int i = 1; i < n; i++) {
        int val;
        if (scanf("%d", &val) != 1) break;
        if (val < min_val) {
            min_val = val;
        }
    }

    printf("%d\n", min_val);
    return 0;
}
