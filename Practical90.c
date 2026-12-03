/*
 * Question: Second Maximum in an Array: Read N (2 <= N <= 10^5) and N space-separated integers (-1000 <= arr[i] <= 1000). Print the 2nd maximum element, or 0 if all values are the same.
 */

#include <stdio.h>
#include <limits.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    int max1 = INT_MIN;
    int max2 = INT_MIN;
    int found_second = 0;

    for (int i = 0; i < n; i++) {
        int val;
        if (scanf("%d", &val) != 1) break;
        if (val > max1) {
            if (max1 != INT_MIN) {
                max2 = max1;
                found_second = 1;
            }
            max1 = val;
        } else if (val < max1 && (!found_second || val > max2)) {
            max2 = val;
            found_second = 1;
        }
    }

    if (!found_second) {
        printf("0\n");
    } else {
        printf("%d\n", max2);
    }
    return 0;
}
