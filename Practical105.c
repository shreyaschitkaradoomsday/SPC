/*
 * Question: Row or Column sum: Numbers 1 to N are written W per row (1-based indexing). For T test cases, given N, W, and Query (i and 'R' or 'C'), print the sum of the i-th row or i-th column, or 0 if out of range.
 */

#include <stdio.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) return 0;

    while (t--) {
        long long n, w, idx;
        char type;
        if (scanf("%lld %lld", &n, &w) != 2) break;
        if (scanf("%lld %c", &idx, &type) != 2) break;

        long long total_rows = (n + w - 1) / w;

        if (type == 'R') {
            if (idx < 1 || idx > total_rows) {
                printf("0\n");
            } else {
                long long start = (idx - 1) * w + 1;
                long long end = idx * w;
                if (end > n) end = n;
                long long count = end - start + 1;
                long long sum = count * (start + end) / 2;
                printf("%lld\n", sum);
            }
        } else if (type == 'C') {
            if (idx < 1 || idx > w || idx > n) {
                printf("0\n");
            } else {
                // Elements in column idx are: idx, idx + w, idx + 2*w, ... <= n
                long long k = (n - idx) / w + 1;
                long long first = idx;
                long long last = idx + (k - 1) * w;
                long long sum = k * (first + last) / 2;
                printf("%lld\n", sum);
            }
        } else {
            printf("0\n");
        }
    }
    return 0;
}
