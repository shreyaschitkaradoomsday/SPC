// Aim: Print a number pattern using nested loops.

#include <stdio.h>

int main(void) {
    for (int i = 1; i <= 6; i++) {
        for (int j = 1; j <= i; j++)
            printf("%d ", j);
        puts("");
    }
    return 0;
}
