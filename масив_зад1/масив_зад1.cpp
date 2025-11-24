#include <stdio.h>

int main() {
    double mA[10], sum = 0;

    printf("Vuvedete 10 realni chisla:\n");
    for (int i = 0; i < 10; i++) {
        scanf_s("%lf", &mA[i]);
        sum += mA[i];
    }

    printf("Sumata e: %.2lf\n", sum);
    printf("Sredno aritmetichno e: %.2lf\n", sum / 10);

    return 0;
}