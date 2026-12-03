/*
 * Question: Reverse the order of words of a string: Complete revWordsOrder(char *str) that reverses the order of words in str. Read T test cases and print the resultant string on a new line.
 */

#include <stdio.h>

void reverseRange(char *str, int left, int right) {
    while (left < right) {
        char temp = str[left];
        str[left] = str[right];
        str[right] = temp;
        left++;
        right--;
    }
}

void revWordsOrder(char *str) {
    int len = 0;
    while (str[len] != '\0' && str[len] != '\n' && str[len] != '\r') {
        len++;
    }
    str[len] = '\0';

    if (len == 0) return;

    reverseRange(str, 0, len - 1);

    int start = 0;
    for (int i = 0; i <= len; i++) {
        if (str[i] == ' ' || str[i] == '\0') {
            if (i > start) {
                reverseRange(str, start, i - 1);
            }
            start = i + 1;
        }
    }
}

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) return 0;

    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF) {}

    char str[2005];
    while (t--) {
        if (!fgets(str, sizeof(str), stdin)) break;
        revWordsOrder(str);
        printf("%s\n", str);
    }
    return 0;
}
