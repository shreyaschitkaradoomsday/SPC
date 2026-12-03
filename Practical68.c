/*
 * Question: Write diameter(), area() functions to find diameter and area of circle: Implement getDiameter() and getArea() (with pi = 3.1416), read radius from user, and print diameter on the 1st line and area on the 2nd line.
 */

#include <stdio.h>

double getDiameter(double r) {
    return 2.0 * r;
}

double getArea(double r) {
    return 3.1416 * r * r;
}

int main(void) {
    double r;
    if (scanf("%lf", &r) != 1) return 0;

    printf("%.0f\n", getDiameter(r));
    printf("%.2f\n", getArea(r));
    return 0;
}
