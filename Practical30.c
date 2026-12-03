// Aim: Write a menu-driven program demonstrating common string functions.

#include <stdio.h>
#include <string.h>

int main(void) {
    char a[100], b[100], copy[100];
    int ch;
    scanf("%99s%99s", a, b);
    do {
        printf("\n1.Length 2.Copy 3.Compare 4.Concatenate 0.Exit\n");
        scanf("%d", &ch);
        switch (ch) {
            case 1:
                printf("%zu\n", strlen(a));
                break;
            case 2:
                strcpy(copy, a);
                puts(copy);
                break;
            case 3:
                printf("%d\n", strcmp(a, b));
                break;
            case 4:
                if (strlen(a) + strlen(b) < sizeof copy) {
                    strcpy(copy, a);
                    strcat(copy, b);
                    puts(copy);
                }
                break;
        }
    } while (ch != 0);
    return 0;
}
