/*
 * Question: Implement atoi and itoa functions: Implement void itoa(int num, char *result) and int atoi(char *str) recursively. Read T test cases with str and num, and print the converted int and string.
 */

#include <stdio.h>

int itoaHelper(int num, char *result, int idx) {
    if (num >= 10) {
        idx = itoaHelper(num / 10, result, idx);
    }
    result[idx] = (char)('0' + (num % 10));
    return idx + 1;
}

void itoa(int num, char *result) {
    int idx = 0;
    if (num < 0) {
        result[idx++] = '-';
        if (num == -2147483648) {
            idx = itoaHelper(214748364, result, idx);
            result[idx++] = '8';
            result[idx] = '\0';
            return;
        }
        num = -num;
    }
    idx = itoaHelper(num, result, idx);
    result[idx] = '\0';
}

int atoiHelper(const char *str, int idx, int acc) {
    if (str[idx] < '0' || str[idx] > '9') {
        return acc;
    }
    return atoiHelper(str, idx + 1, acc * 10 + (str[idx] - '0'));
}

int atoi(const char *str) {
    int idx = 0;
    int sign = 1;
    if (str[idx] == '-') {
        sign = -1;
        idx++;
    } else if (str[idx] == '+') {
        idx++;
    }
    return sign * atoiHelper(str, idx, 0);
}

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) return 0;

    char raw_str[105], clean_str[105], result[105];
    int num;
    while (t--) {
        if (scanf("%100s %d", raw_str, &num) != 2) break;

        int len = 0;
        while (raw_str[len] != '\0') len++;

        int has_quotes = 0;
        if (len >= 2 && raw_str[0] == '"' && raw_str[len - 1] == '"') {
            has_quotes = 1;
            for (int i = 1; i < len - 1; i++) {
                clean_str[i - 1] = raw_str[i];
            }
            clean_str[len - 2] = '\0';
        } else {
            for (int i = 0; i <= len; i++) {
                clean_str[i] = raw_str[i];
            }
        }

        int parsed_num = atoi(clean_str);
        itoa(num, result);

        if (has_quotes) {
            printf("%d \"%s\"\n", parsed_num, result);
        } else {
            printf("%d %s\n", parsed_num, result);
        }
    }
    return 0;
}
