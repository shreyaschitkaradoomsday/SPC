/*
 * Question: Maximum element in an Array: Read N (1 <= N <= 10^5) and N space-separated integers (-1000 <= arr[i] <= 1000) and print the maximum element.
 */

#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    int max_val;
    if (scanf("%d", &max_val) != 1) return 0;

    for (int i = 1; i < n; i++) {
        int val;
        if (scanf("%d", &val) != 1) break;
        if (val > max_val) {
            max_val = val;
        }
    }

    printf("%d\n", max_val);
    return 0;
}
