/*
 * Question: Removal of Duplicates from a Sorted Array: Write removeDuplicates() receiving a sorted array and size N (1 <= N <= 10^5), removing duplicates in-place and printing the unique elements one per line.
 */

#include <stdio.h>
#include <stdlib.h>

int removeDuplicates(long long arr[], int size) {
    if (size <= 0) return 0;
    int write_idx = 1;
    for (int i = 1; i < size; i++) {
        if (arr[i] != arr[write_idx - 1]) {
            arr[write_idx++] = arr[i];
        }
    }
    return write_idx;
}

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    long long *arr = (long long *)malloc((size_t)n * sizeof(long long));
    if (!arr) return 0;

    for (int i = 0; i < n; i++) {
        scanf("%lld", &arr[i]);
    }

    int unique_count = removeDuplicates(arr, n);
    for (int i = 0; i < unique_count; i++) {
        printf("%lld\n", arr[i]);
    }

    free(arr);
    return 0;
}
