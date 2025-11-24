#include <stdio.h>

int main() {
    int r, c;
    printf("Vuvedete broi redove i koloni: ");
    scanf("%d %d", &r, &c);

    double a[r][c];

    printf("Vuvedete elementite:\n");
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            scanf("%lf", &a[i][j]);

    for (int i = 0; i < r; i++) {
        double sum = 0;
        printf("Red %d: ", i);
        for (int j = 0; j < c; j++) {
            printf("%.2lf ", a[i][j]);
            sum += a[i][j];
        }
        printf("  | Suma = %.2lf\n", sum);
    }

    return 0;
}