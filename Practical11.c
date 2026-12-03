// Aim: Write a C program using macros and preprocessor directives.

#include <stdio.h>
#define PI 3.14159

int main(void) {
    float r = 5.0f;
    printf("Area = %.2f\n", PI * r * r);
    return 0;
}
