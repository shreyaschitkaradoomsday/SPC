// Aim: Store five employee records using an array of structures and display them.

#include <stdio.h>

struct Employee {
    int id;
    char name[40];
    float salary;
};

int main(void) {
    struct Employee e[5];
    for (int i = 0; i < 5; i++)
        scanf("%d%39s%f", &e[i].id, e[i].name, &e[i].salary);
    for (int i = 0; i < 5; i++)
        printf("%d %s %.2f\n", e[i].id, e[i].name, e[i].salary);
    return 0;
}
