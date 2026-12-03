/*
 * Question: Unique characters or not: Write void isUniqueChars(char *str) that prints YES if all ASCII characters in str occur at most once, otherwise NO. Read T test cases.
 */

#include <stdio.h>

void isUniqueChars(char *str) {
    int seen[256] = {0};
    for (int i = 0; str[i] != '\0'; i++) {
        unsigned char ch = (unsigned char)str[i];
        if (seen[ch]) {
            printf("NO\n");
            return;
        }
        seen[ch] = 1;
    }
    printf("YES\n");
}

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) return 0;

    char str[1005];
    while (t--) {
        if (scanf("%1000s", str) != 1) break;
        isUniqueChars(str);
    }
    return 0;
}
