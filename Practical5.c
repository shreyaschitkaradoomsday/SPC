// Aim: Declare variables of int, float and char types and constants; assign and print values.

#include <stdio.h>

int main(void) {
    int age = 18;
    float marks = 87.5f;
    char grade = 'A';
    const int YEAR = 2026;
    printf("%d %.1f %c %d\n", age, marks, grade, YEAR);
    return 0;
}
