/*
 * Question: Implement strstr function: Write int strstrCode(char *str1, char *sub) returning the starting index of the first occurrence of sub in str1, or -1 if not found. Read T test cases.
 */

#include <stdio.h>

int strstrCode(char *str1, char *sub) {
    if (sub[0] == '\0') return 0;

    for (int i = 0; str1[i] != '\0'; i++) {
        int j = 0;
        while (sub[j] != '\0' && str1[i + j] == sub[j]) {
            j++;
        }
        if (sub[j] == '\0') {
            return i;
        }
    }
    return -1;
}

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) return 0;

    char str1[1005], sub[1005];
    while (t--) {
        if (scanf("%1000s %1000s", str1, sub) != 2) break;
        printf("%d\n", strstrCode(str1, sub));
    }
    return 0;
}
