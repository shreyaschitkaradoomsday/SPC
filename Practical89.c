/*
 * Question: Compare elements of an Array: Read an array of size 10 and check whether a[0] == a[9], a[1] == a[8], etc. Print 'Equal' if symmetric, otherwise 'Not Equal'.
 */

#include <stdio.h>

int main(void) {
    int a[10];
    for (int i = 0; i < 10; i++) {
        if (scanf("%d", &a[i]) != 1) return 0;
    }

    int equal = 1;
    for (int i = 0; i < 5; i++) {
        if (a[i] != a[9 - i]) {
            equal = 0;
            break;
        }
    }

    if (equal) {
        printf("Equal\n");
    } else {
        printf("Not Equal\n");
    }
    return 0;
}
