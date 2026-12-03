// Aim: Evaluate arithmetic expressions using operator precedence and associativity.

#include <stdio.h>

int main(void) {
    int a = 4, b = 3, c = 2;
    printf("a+b*c = %d\n", a + b * c);
    printf("(a+b)*c = %d\n", (a + b) * c);
    printf("a*a+b*b = %d\n", a * a + b * b);
    return 0;
}
