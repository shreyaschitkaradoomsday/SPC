/*
 * Question: Online Coding Contest Qualification: Read problems solved (0 to 5), total completion time (positive integer in minutes), and penalty count (non-negative integer). Apply qualification rules and print Direct finalist, Qualified, Waitlisted, Not qualified, or Invalid input.
 */

#include <stdio.h>

int main(void) {
    int solved, time, penalties;
    if (scanf("%d %d %d", &solved, &time, &penalties) != 3) return 0;

    if (solved < 0 || solved > 5 || time <= 0 || penalties < 0) {
        printf("Invalid input\n");
    } else if (solved == 5) {
        if (time <= 90 && penalties == 0) {
            printf("Direct finalist\n");
        } else {
            printf("Qualified\n");
        }
    } else if (solved == 4) {
        if (time <= 120 && penalties <= 2) {
            printf("Qualified\n");
        } else {
            printf("Waitlisted\n");
        }
    } else if (solved == 3) {
        if (penalties == 0) {
            printf("Waitlisted\n");
        } else {
            printf("Not qualified\n");
        }
    } else {
        printf("Not qualified\n");
    }
    return 0;
}
