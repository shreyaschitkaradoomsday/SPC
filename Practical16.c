// Aim: Print increasing and centered star patterns using nested loops.

#include <stdio.h>

int main(void) {
    for (int i = 1; i <= 5; i++) {
        for (int j = 1; j <= i; j++)
            printf("* ");
        puts("");
    }
    puts("");
    for (int i = 1; i <= 5; i++) {
        for (int s = 1; s <= 5 - i; s++)
            printf(" ");
        for (int j = 1; j <= i; j++)
            printf("* ");
        puts("");
    }
    return 0;
}
