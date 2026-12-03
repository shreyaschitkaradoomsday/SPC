/*
 * Question: Write max(), min() functions for two numbers: Complete max() and min() functions which receive 2 integers and return maximum and minimum of them respectively. Read two integers and print max and min separated by a space.
 */

#include <stdio.h>

int max(int a, int b) {
    return (a > b) ? a : b;
}

int min(int a, int b) {
    return (a < b) ? a : b;
}

int main(void) {
    int a, b;
    if (scanf("%d %d", &a, &b) != 2) return 0;

    printf("%d %d\n", max(a, b), min(a, b));
    return 0;
}
