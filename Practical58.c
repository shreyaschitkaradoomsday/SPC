/*
 * Question: Concentric Number Square Pattern: Read a positive integer N (1 <= N <= 9) and generate a (2N - 1) x (2N - 1) concentric square pattern with N on the outermost layer down to 1 at the center, space-separated with no trailing spaces.
 */

#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    int size = 2 * n - 1;
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            int dist_top = i;
            int dist_left = j;
            int dist_bottom = size - 1 - i;
            int dist_right = size - 1 - j;

            int min_dist = dist_top;
            if (dist_left < min_dist) min_dist = dist_left;
            if (dist_bottom < min_dist) min_dist = dist_bottom;
            if (dist_right < min_dist) min_dist = dist_right;

            if (j > 0) printf(" ");
            printf("%d", n - min_dist);
        }
        printf("\n");
    }
    return 0;
}
