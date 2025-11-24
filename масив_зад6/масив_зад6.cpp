#include <stdio.h>

int main() {
    int a[5][5];

    printf("Vuvedete 25 celi chisla za matricata 5x5:\n");
    for (int i = 0; i < 5; i++)
        for (int j = 0; j < 5; j++)
            scanf_s("%d", &a[i][j]);

    
    for (int i = 0; i < 5; i++) {
        a[i][i] = 0;           // главен диагонал
        a[i][4 - i] = 0;       // второстепенен диагонал
    }

    printf("Matrica sled nulirane na diagonalite:\n");
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++)
            printf("%d ", a[i][j]);
        printf("\n");
    }

    return 0;
}

