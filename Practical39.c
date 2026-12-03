/*
 * Question: Sum, Count and Maximum Until Zero: Read integers one at a time until a 0 is entered. Using a do-while loop, find the count of numbers entered (excluding 0), their sum, and the maximum value. If the first number is 0, print No numbers entered.
 */

#include <stdio.h>

int main(void) {
    long long num;
    long long count = 0;
    long long sum = 0;
    long long max_val = 0;

    do {
        if (scanf("%lld", &num) != 1) break;
        if (num != 0) {
            if (count == 0 || num > max_val) {
                max_val = num;
            }
            sum += num;
            count++;
        }
    } while (num != 0);

    if (count == 0) {
        printf("No numbers entered\n");
    } else {
        printf("Count = %lld\n", count);
        printf("Sum = %lld\n", sum);
        printf("Max = %lld\n", max_val);
    }
    return 0;
}
