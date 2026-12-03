/*
 * Question: Put even and odd elements in 2 separate arrays: Write void separate(int a[], int T) that creates two separate arrays for even and odd elements and prints 'Even:...' and 'Odd:...'.
 */

#include <stdio.h>

void separate(int a[], int T) {
    int even[1005], odd[1005];
    int e_cnt = 0, o_cnt = 0;

    for (int i = 0; i < T; i++) {
        if (a[i] % 2 == 0) {
            even[e_cnt++] = a[i];
        } else {
            odd[o_cnt++] = a[i];
        }
    }

    printf("Even:");
    for (int i = 0; i < e_cnt; i++) {
        if (i > 0) printf(" ");
        printf("%d", even[i]);
    }
    printf("\n");

    printf("Odd:");
    for (int i = 0; i < o_cnt; i++) {
        if (i > 0) printf(" ");
        printf("%d", odd[i]);
    }
    printf("\n");
}

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) return 0;

    int a[1005];
    for (int i = 0; i < t; i++) {
        scanf("%d", &a[i]);
    }

    separate(a, t);
    return 0;
}
