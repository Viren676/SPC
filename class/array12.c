#include <stdio.h>

int main() {
    int rows = 2;
    int cols = 3;
    int a[2][3] = {
        {1, 2, 3},
        {4, 5, 6}
    };

    int b[2][3] = {
        {10, 20, 30},
        {40, 50, 60}
    };

    int sum[2][3];
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            sum[i][j] = a[i][j] + b[i][j];
        }
    }

    printf("Sum of 1st and 2nd array:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%d ", sum[i][j]);
        }
        printf("\n");
    }

    return 0;
}
