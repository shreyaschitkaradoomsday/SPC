// Aim: Read a user's name, age and marks in three subjects and display the details.

#include <stdio.h>

int main(void) {
    char name[40];
    int age;
    float a, b, c;
    scanf("%39s%d%f%f%f", name, &age, &a, &b, &c);
    printf("%s %d %.1f %.1f %.1f\n", name, age, a, b, c);
    return 0;
}
