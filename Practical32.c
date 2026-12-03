/*
 * Question: ATM PIN Verification Using do-while: Read the correct PIN P (1000 <= P <= 9999), followed by entered PINs. Using a do-while loop, keep reading entered PINs until either the correct PIN is entered or 3 attempts have been used. Stop reading as soon as one of these happens.
 */

#include <stdio.h>

int main(void) {
    int correct_pin;
    if (scanf("%d", &correct_pin) != 1) return 0;

    int attempts = 0;
    int entered_pin;
    int granted = 0;

    do {
        if (scanf("%d", &entered_pin) != 1) break;
        attempts++;
        if (entered_pin == correct_pin) {
            granted = 1;
            break;
        }
    } while (attempts < 3);

    if (granted) {
        printf("Access Granted in %d attempt(s)\n", attempts);
    } else {
        printf("Card Blocked\n");
    }
    return 0;
}
