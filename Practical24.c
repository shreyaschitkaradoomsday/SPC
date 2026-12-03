// Aim: Multiply two matrices using multidimensional arrays.

#include <stdio.h>

int main(void) {
    int a[10][10], b[10][10], c[10][10] = {0}, r, k, col;
    scanf("%d%d%d", &r, &k, &col);
    for (int i = 0; i < r; i++)
        for (int j = 0; j < k; j++)
            scanf("%d", &a[i][j]);
    for (int i = 0; i < k; i++)
        for (int j = 0; j < col; j++)
            scanf("%d", &b[i][j]);
    for (int i = 0; i < r; i++)
        for (int j = 0; j < col; j++)
            for (int x = 0; x < k; x++)
                c[i][j] += a[i][x] * b[x][j];
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < col; j++)
            printf("%d ", c[i][j]);
        puts("");
    }
    return 0;
}
