/*
 * Question: Print all odd numbers between a and b using functions: Given two integers a and b, write a function to print all odd numbers between a and b (inclusive) separated by space.
 */

#include <stdio.h>

void printOddNumbers(int a, int b) {
    int first = 1;
    for (int i = a; i <= b; i++) {
        if (i % 2 != 0) {
            if (!first) {
                printf(" ");
            }
            printf("%d", i);
            first = 0;
        }
    }
    printf("\n");
}

int main(void) {
    int a, b;
    if (scanf("%d %d", &a, &b) != 2) return 0;

    printOddNumbers(a, b);
    return 0;
}
