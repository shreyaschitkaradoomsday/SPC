/*
 * Question: Leap Year Checker: Read a year Y (1 <= Y <= 9999) and print Leap Year if Y is divisible by 4 and not by 100, OR divisible by 400; otherwise print Not a Leap Year.
 */

#include <stdio.h>

int main(void) {
    int y;
    if (scanf("%d", &y) != 1) return 0;

    if ((y % 4 == 0 && y % 100 != 0) || (y % 400 == 0)) {
        printf("Leap Year\n");
    } else {
        printf("Not a Leap Year\n");
    }
    return 0;
}
