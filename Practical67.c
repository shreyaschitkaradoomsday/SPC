/*
 * Question: Increment-Decrement Simulation: Read an integer N (1 <= N <= 1000). Using a separate function printSequence(), print 'Sequence: 1 2 3 ... N' using a for loop with i++ (no i = i + 1 or i += 1), followed by 'Final Counter: N+1'.
 */

#include <stdio.h>

void printSequence(int n) {
    int i;
    printf("Sequence:");
    for (i = 1; i <= n; i++) {
        printf(" %d", i);
    }
    printf("\nFinal Counter: %d\n", i);
}

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    printSequence(n);
    return 0;
}
