/*
 * Question: Reduce the given sequence: Write void reduceSequence(char *str, char ch) that replaces all consecutive occurrences of character ch in str with a single ch. Read T test cases.
 */

#include <stdio.h>

void reduceSequence(char *str, char ch) {
    int write_idx = 0;
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == ch && write_idx > 0 && str[write_idx - 1] == ch) {
            continue;
        }
        str[write_idx++] = str[i];
    }
    str[write_idx] = '\0';
}

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) return 0;

    char str[1005], ch;
    while (t--) {
        if (scanf("%1000s %c", str, &ch) != 2) break;
        reduceSequence(str, ch);
        printf("%s\n", str);
    }
    return 0;
}
