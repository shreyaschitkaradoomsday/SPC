/*
 * Question: Implement strcmp function: Write your own implementation of strcmp(str1, str2) that compares two strings character by character and returns 0 if identical, or the ASCII difference (str1[i] - str2[i]) at the first unmatched character. Read T test cases.
 */

#include <stdio.h>

int strcmp(const char *str1, const char *str2) {
    int i = 0;
    while (str1[i] != '\0' && str2[i] != '\0') {
        if (str1[i] != str2[i]) {
            return (unsigned char)str1[i] - (unsigned char)str2[i];
        }
        i++;
    }
    return (unsigned char)str1[i] - (unsigned char)str2[i];
}

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) return 0;

    char str1[1005], str2[1005];
    while (t--) {
        if (scanf("%1000s %1000s", str1, str2) != 2) break;
        printf("%d\n", strcmp(str1, str2));
    }
    return 0;
}
