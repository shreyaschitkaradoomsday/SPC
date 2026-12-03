// Aim: Add two complex numbers using structures.

#include <stdio.h>

struct Complex {
    float real, imag;
};

int main(void) {
    struct Complex a, b;
    scanf("%f%f%f%f", &a.real, &a.imag, &b.real, &b.imag);
    printf("Sum = %.2f %+.2fi\n", a.real + b.real, a.imag + b.imag);
    return 0;
}
