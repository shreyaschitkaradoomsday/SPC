// Aim: Use selection statements to classify a character and a number.

#include <stdio.h>

int main(void) {
    char ch;
    int n;
    scanf(" %c", &ch);
    switch (ch) {
        case 'a': case 'e': case 'i': case 'o': case 'u':
        case 'A': case 'E': case 'I': case 'O': case 'U':
            puts("Vowel");
            break;
        default:
            puts("Consonant or non-alphabet");
    }
    scanf("%d", &n);
    if (n > 0)
        puts("Positive");
    else if (n < 0)
        puts("Negative");
    else
        puts("Zero");
    return 0;
}
