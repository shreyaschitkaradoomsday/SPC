// Aim: Add two distances in feet and inches using structures.

#include <stdio.h>

struct Distance {
    int feet, inches;
};

int main(void) {
    struct Distance a, b, s;
    scanf("%d%d%d%d", &a.feet, &a.inches, &b.feet, &b.inches);
    s.feet = a.feet + b.feet;
    s.inches = a.inches + b.inches;
    s.feet += s.inches / 12;
    s.inches %= 12;
    printf("%d feet %d inches\n", s.feet, s.inches);
    return 0;
}
