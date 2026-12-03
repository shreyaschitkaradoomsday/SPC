// Aim: Calculate a grade from marks using an if-else ladder.

#include <stdio.h>

int main(void) {
    int m;
    scanf("%d", &m);
    if (m < 0 || m > 100)
        puts("Invalid marks");
    else if (m >= 90)
        puts("Grade A");
    else if (m >= 80)
        puts("Grade B");
    else if (m >= 70)
        puts("Grade C");
    else if (m >= 60)
        puts("Grade D");
    else
        puts("Grade F");
    return 0;
}
