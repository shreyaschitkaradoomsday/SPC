/*
 * Question: Triangle Classification Using Nested if: Read T test cases. For each test case with sides a, b, c, use nested if statements to check triangle validity, and if valid, classify as Equilateral, Isosceles, or Scalene.
 */

#include <stdio.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) return 0;

    while (t--) {
        long long a, b, c;
        if (scanf("%lld %lld %lld", &a, &b, &c) != 3) break;

        if (a + b > c && a + c > b && b + c > a) {
            if (a == b && b == c) {
                printf("Equilateral\n");
            } else if (a == b || b == c || a == c) {
                printf("Isosceles\n");
            } else {
                printf("Scalene\n");
            }
        } else {
            printf("Invalid Triangle\n");
        }
    }
    return 0;
}
