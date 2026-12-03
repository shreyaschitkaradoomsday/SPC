/*
 * Question: Count words: Write int countWords(char *str) to count the number of words separated by one or more spaces in a single input line.
 */

#include <stdio.h>

int countWords(const char *str) {
    int words = 0;
    int in_word = 0;

    for (int i = 0; str[i] != '\0' && str[i] != '\n' && str[i] != '\r'; i++) {
        if (str[i] != ' ') {
            if (!in_word) {
                words++;
                in_word = 1;
            }
        } else {
            in_word = 0;
        }
    }
    return words;
}

int main(void) {
    char str[2005];
    if (!fgets(str, sizeof(str), stdin)) return 0;

    printf("%d\n", countWords(str));
    return 0;
}
