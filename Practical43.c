/*
 * Question: Pass or Fail for N Students: Read N (1 <= N <= 100) and the marks of N students (0 <= marks <= 100). Using a for loop with if-else, print Student <i>: PASS (marks >= 40) or FAIL, followed by Passed = <count> and Failed = <count>.
 */

#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    int passed = 0, failed = 0;
    for (int i = 1; i <= n; i++) {
        int marks;
        if (scanf("%d", &marks) != 1) break;
        if (marks >= 40) {
            printf("Student %d: PASS\n", i);
            passed++;
        } else {
            printf("Student %d: FAIL\n", i);
            failed++;
        }
    }

    printf("Passed = %d\n", passed);
    printf("Failed = %d\n", failed);
    return 0;
}
