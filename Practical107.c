/*
 * Question: Implement strcat function: Implement strcatCode(str1, str2) to concatenate str2 at the end of str1. Read T test cases, each containing two strings str1 and str2, and print the concatenated string.
 */

#include <stdio.h>

void strcatCode(char *str1, const char *str2) {
    int i = 0;
    while (str1[i] != '\0') {
        i++;
    }
    int j = 0;
    while (str2[j] != '\0') {
        str1[i++] = str2[j++];
    }
    str1[i] = '\0';
}

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) return 0;

    char str1[2005], str2[1005];
    while (t--) {
        if (scanf("%1000s %1000s", str1, str2) != 2) break;
        strcatCode(str1, str2);
        printf("%s\n", str1);
    }
    return 0;
}
