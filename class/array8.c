#include <stdio.h>

int main() {
    int x[] = {31, 3, 5, 67, 28, 7}, temp;
    int length = sizeof(x) / sizeof(x[0]);

    printf("\n====================\n");
    for (int i = 0; i < length; i++) {
        printf("%d ", x[i]);
    }

    printf("\n====================\n");
    for (int i = 0; i < length - 1; i++) { // Fixed: length - 1 avoids out-of-bounds access
        if (x[i] > x[i + 1]) {
            temp = x[i];
            x[i] = x[i + 1];
            x[i + 1] = temp;
        }
    }

    printf("\n====================\n");
    for (int i = 0; i < length; i++) { // Fixed: added 'int' to declare i
        printf("%d ", x[i]);
    }

    return 0;
}