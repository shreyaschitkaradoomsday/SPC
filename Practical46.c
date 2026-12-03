/*
 * Question: Electricity Bill Using Slab Rates: Read units U (0 <= U <= 10^5). Calculate energy charge (first 100 @ Rs 5, next 100 @ Rs 7, next 100 @ Rs 10, above 300 @ Rs 12) plus Rs 50 fixed meter charge using an else-if ladder.
 */

#include <stdio.h>

int main(void) {
    long long u;
    if (scanf("%lld", &u) != 1) return 0;

    long long energy = 0;
    if (u <= 100) {
        energy = u * 5;
    } else if (u <= 200) {
        energy = 100 * 5 + (u - 100) * 7;
    } else if (u <= 300) {
        energy = 100 * 5 + 100 * 7 + (u - 200) * 10;
    } else {
        energy = 100 * 5 + 100 * 7 + 100 * 10 + (u - 300) * 12;
    }

    long long total = energy + 50;
    printf("Energy Charge = Rs %lld\n", energy);
    printf("Total Bill = Rs %lld\n", total);
    return 0;
}
