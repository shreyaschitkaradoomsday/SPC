/*
 * Question: Move the elements: Write a function moveElements(int arr[], int n) that shifts all negative elements to the right side while preserving the relative order of both non-negative (>= 0) and negative (< 0) elements without using a second array.
 */

#include <stdio.h>

void moveElements(int arr[], int n) {
    for (int i = 1; i < n; i++) {
        if (arr[i] >= 0) {
            int key = arr[i];
            int j = i - 1;
            while (j >= 0 && arr[j] < 0) {
                arr[j + 1] = arr[j];
                j--;
            }
            arr[j + 1] = key;
        }
    }
}

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    int arr[1005];
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    moveElements(arr, n);
    for (int i = 0; i < n; i++) {
        printf("%d\n", arr[i]);
    }
    return 0;
}
