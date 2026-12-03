/*
 * Question: Count total even and odd numbers in array: Write void count(int a[], int T) that counts even and odd elements in array a and prints '<even_count> <odd_count>'.
 */

#include <stdio.h>

void count(int a[], int T) {
    int even = 0, odd = 0;
    for (int i = 0; i < T; i++) {
        if (a[i] % 2 == 0) {
            even++;
        } else {
            odd++;
        }
    }
    printf("%d %d\n", even, odd);
}

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) return 0;

    int a[1005];
    for (int i = 0; i < t; i++) {
        scanf("%d", &a[i]);
    }

    count(a, t);
    return 0;
}
