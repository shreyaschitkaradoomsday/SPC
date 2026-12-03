/*
 * Question: Swap two variables: Read 2 integers in two different lines between 0 and 9999, swap their values, and print them on separate lines.
 */

#include <stdio.h>

int main(void) {
    int a, b;
    if (scanf("%d %d", &a, &b) != 2) return 0;

    int temp = a;
    a = b;
    b = temp;

    printf("%d\n%d\n", a, b);
    return 0;
}
