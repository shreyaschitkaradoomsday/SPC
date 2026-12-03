// Aim: Demonstrate auto, static, register and extern storage classes.

#include <stdio.h>

int global = 10;

void show(void) {
    auto int a = 1;
    static int s = 0;
    register int r = 2;
    s++;
    printf("%d %d %d %d\n", a, s, r, global);
}

int main(void) {
    show();
    show();
    return 0;
}
