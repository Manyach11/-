#include <stdio.h>

int main() {
    int mA[10];
    int max, pos = 0;

    printf("Vuvedete 10 celi chisla:\n");
    for (int i = 0; i < 10; i++)
        scanf_s("%d", &mA[i]);

        max = mA[0];

    for (int i = 1; i < 10; i++) {
        if (mA[i] > max) {
            max = mA[i];
            pos = i;
        }
    }
    printf("Maksimalen element: %d\n", max);
    printf("Poziciq: %d\n", pos); // pos е между 0 и 9

    return 0;
}