/*
 * Question: Print all prime numbers between a and b using functions: Given two integers a and b, write a function to print all prime numbers between a and b (inclusive) separated by space; if none exist, print -1.
 */

#include <stdio.h>

int isPrime(int n) {
    if (n <= 1) return 0;
    if (n == 2) return 1;
    if (n % 2 == 0) return 0;
    for (int i = 3; i * i <= n; i += 2) {
        if (n % i == 0) return 0;
    }
    return 1;
}

void printPrimesInRange(int a, int b) {
    int found = 0;
    for (int i = a; i <= b; i++) {
        if (isPrime(i)) {
            if (found) {
                printf(" ");
            }
            printf("%d", i);
            found = 1;
        }
    }
    if (!found) {
        printf("-1");
    }
    printf("\n");
}

int main(void) {
    int a, b;
    if (scanf("%d %d", &a, &b) != 2) return 0;

    printPrimesInRange(a, b);
    return 0;
}
