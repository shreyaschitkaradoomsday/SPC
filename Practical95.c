/*
 * Question: Rotate a list: Read T test cases. Each test case has N (1 <= N <= 50), N space-separated integers, and R shifts left in a circular manner. Print the rotated array space-separated with no trailing space.
 */

#include <stdio.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) return 0;

    while (t--) {
        int n;
        if (scanf("%d", &n) != 1) break;
        int arr[55];
        for (int i = 0; i < n; i++) {
            scanf("%d", &arr[i]);
        }
        int r;
        scanf("%d", &r);
        r %= n;

        for (int i = 0; i < n; i++) {
            if (i > 0) printf(" ");
            printf("%d", arr[(i + r) % n]);
        }
        printf("\n");
    }
    return 0;
}
