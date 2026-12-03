// Aim: Find and display duplicate elements in an array of integers.

#include <stdio.h>

int main(void) {
    int a[100], n;
    scanf("%d", &n);
    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);
    for (int i = 0; i < n; i++) {
        int seen = 0, duplicate = 0;
        for (int j = 0; j < i; j++)
            if (a[i] == a[j])
                seen = 1;
        for (int j = i + 1; j < n; j++)
            if (a[i] == a[j])
                duplicate = 1;
        if (!seen && duplicate)
            printf("%d ", a[i]);
    }
    return 0;
}
