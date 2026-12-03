// Aim: Create a structure for student details, store the information and display it.

#include <stdio.h>

struct Student {
    int roll;
    char name[40];
    float marks;
};

int main(void) {
    struct Student s;
    scanf("%d%39s%f", &s.roll, s.name, &s.marks);
    printf("%d %s %.2f\n", s.roll, s.name, s.marks);
    return 0;
}
