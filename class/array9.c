#include <stdio.h>

int main() {
    int x[] = {31, 3, 5, 67, 28, 7}, temp;
    int length = sizeof(x) / sizeof(x[0]);

    printf("\n====================\n");
    for (int i = 0; i < length; i++) {
        printf("%d ", x[i]);
    }

    printf("\n====================\n");
    for (int i = 0; i < length; i++) { // Fixed: added 'int'
        for (int j = 0; j < length; j++) { // Fixed: added 'int'
            if (x[i] < x[j]) {
                temp = x[i];
                x[i] = x[j];
                x[j] = temp;
            }
        }
    }

    printf("\n====================\n");
    for (int i = 0; i < length; i++) {
        printf("%d ", x[i]);
    }

    return 0;
}