/*
 * Question: Reverse a string: Complete reverseString() that accepts a string and reverses it in-place. Read T test cases and print the reversed string for each.
 */

#include <stdio.h>

void reverseString(char *str) {
    int len = 0;
    while (str[len] != '\0') {
        len++;
    }
    for (int i = 0; i < len / 2; i++) {
        char temp = str[i];
        str[i] = str[len - 1 - i];
        str[len - 1 - i] = temp;
    }
}

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) return 0;

    char str[1005];
    while (t--) {
        if (scanf("%1000s", str) != 1) break;
        reverseString(str);
        printf("%s\n", str);
    }
    return 0;
}
