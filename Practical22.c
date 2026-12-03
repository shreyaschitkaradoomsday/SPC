// Aim: Store student marks in an array, calculate total/average and highest/lowest marks, and add two matrices.

#include <stdio.h>

int main(void) {
    int n, a[50], sum = 0;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
        sum += a[i];
    }
    printf("Total=%d Average=%.2f\n", sum, (float)sum / n);
    int x[2][2], y[2][2];
    for (int i = 0; i < 2; i++)
        for (int j = 0; j < 2; j++)
            scanf("%d", &x[i][j]);
    for (int i = 0; i < 2; i++)
        for (int j = 0; j < 2; j++)
            scanf("%d", &y[i][j]);
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++)
            printf("%d ", x[i][j] + y[i][j]);
        puts("");
    }
    return 0;
}
