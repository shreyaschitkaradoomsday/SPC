// Aim: Demonstrate data types and type modifiers, and display their sizes using sizeof().

#include <stdio.h>

int main(void) {
    printf("char=%zu int=%zu short=%zu long=%zu\n",
        sizeof(char), sizeof(int), sizeof(short), sizeof(long));
    printf("float=%zu double=%zu\n", sizeof(float), sizeof(double));
    return 0;
}
