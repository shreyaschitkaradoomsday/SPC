/*
 * Question: Count negative, positive, even and odd: Read 10 elements into an array of size 10 and print the counts of positive, negative, even, and odd elements on 4 separate lines.
 */

#include <stdio.h>

int main(void) {
    int a[10];
    int pos = 0, neg = 0, even = 0, odd = 0;

    for (int i = 0; i < 10; i++) {
        if (scanf("%d", &a[i]) != 1) return 0;
        if (a[i] > 0) pos++;
        else if (a[i] < 0) neg++;

        if (a[i] % 2 == 0) even++;
        else odd++;
    }

    printf("%d\n%d\n%d\n%d\n", pos, neg, even, odd);
    return 0;
}
