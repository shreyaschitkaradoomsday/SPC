/*
 * Question: Count frequency of each element in array: Write a function void frequency(int a[], int T) that prints '<element>-<count>' on separate lines in order of first appearance.
 */

#include <stdio.h>

void frequency(int a[], int T) {
    int visited[1005] = {0};
    for (int i = 0; i < T; i++) {
        if (visited[i]) continue;
        int count = 1;
        for (int j = i + 1; j < T; j++) {
            if (a[j] == a[i]) {
                visited[j] = 1;
                count++;
            }
        }
        printf("%d-%d\n", a[i], count);
    }
}

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) return 0;

    int a[1005];
    for (int i = 0; i < t; i++) {
        scanf("%d", &a[i]);
    }

    frequency(a, t);
    return 0;
}
