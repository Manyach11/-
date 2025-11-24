#include <stdio.h>

int main() {
    int mA[10];

    printf("Vuvedete 10 celi chisla:\n");
    for (int i = 0; i < 10; i++)
        scanf_s("%d", &mA[i]);

    printf("Prav red:\n");
    for (int i = 0; i < 10; i++)
        printf("%d ", mA[i]);

    printf("\nObraten red:\n");
    for (int i = 9; i >= 0; i--)
        printf("%d ", mA[i]);

    return 0;
}