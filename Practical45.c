/*
 * Question: Student Grade Using else-if Ladder: Read N (1 <= N <= 100) and N marks (0 <= marks <= 100). Assign grades using an else-if ladder (90-100: A+, 80-89: A, 70-79: B, 60-69: C, 40-59: D, <40: F), print '<marks> -> <grade>' for each, and finally print 'A+ Count = <count>'.
 */

#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    int a_plus_count = 0;
    for (int i = 0; i < n; i++) {
        int marks;
        if (scanf("%d", &marks) != 1) break;

        if (marks >= 90) {
            printf("%d -> A+\n", marks);
            a_plus_count++;
        } else if (marks >= 80) {
            printf("%d -> A\n", marks);
        } else if (marks >= 70) {
            printf("%d -> B\n", marks);
        } else if (marks >= 60) {
            printf("%d -> C\n", marks);
        } else if (marks >= 40) {
            printf("%d -> D\n", marks);
        } else {
            printf("%d -> F\n", marks);
        }
    }

    printf("A+ Count = %d\n", a_plus_count);
    return 0;
}
