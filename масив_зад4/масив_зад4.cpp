#include <stdio.h>

int main() {
    double a[4][3], t[3][4];

    printf("Vuvedete elementite na matricata 4x3:\n");
    for (int i = 0; i < 4; i++)
        for (int j = 0; j < 3; j++)
            scanf_s("%lf", &a[i][j]);

    // транспониране -> t[j][i] = a[i][j]
    for (int i = 0; i < 4; i++)
        for (int j = 0; j < 3; j++)
            t[j][i] = a[i][j];

    printf("Transponirana matrica 3x4:\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 4; j++)
            printf("%.2lf ", t[i][j]);
        printf("\n");
    }

    return 0;
}