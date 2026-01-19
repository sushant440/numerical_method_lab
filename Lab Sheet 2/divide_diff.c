//WAP to implement Divided Difference Interpolation!
#include <stdio.h>

int main() {
    float x[20], y[20][20];
    int n, i, j;
    float xp, yp, term;

    printf("Enter number of data points: ");
    scanf("%d", &n);

    printf("Enter data points (x and y):\n");
    for (i = 0; i < n; i++) {
        printf("x[%d], y[%d]: ", i, i);
        scanf("%f %f", &x[i], &y[i][0]);
    }

    // 1. Generate Divided Difference Table
    for (j = 1; j < n; j++) {
        for (i = 0; i < n - j; i++) {
            // Formula: (y[i+1] - y[i]) / (x[i+j] - x[i])
            y[i][j] = (y[i+1][j-1] - y[i][j-1]) / (x[i+j] - x[i]);
        }
    }

    // 2. Display the Table
    printf("\n--- Divided Difference Table ---\n");
    for (i = 0; i < n; i++) {
        printf("%.2f", x[i]);
        for (j = 0; j < n - i; j++) {
            printf("\t%.4f", y[i][j]);
        }
        printf("\n");
    }

    printf("\nEnter interpolation point (x value): ");
    scanf("%f", &xp);

    // 3. Divided Difference Logic
    yp = y[0][0];
    for (i = 1; i < n; i++) {
        term = 1.0;
        for (j = 0; j < i; j++) {
            term = term * (xp - x[j]);
        }
        yp = yp + term * y[0][i];
    }

    printf("\nInterpolated value at %.3f is %.4f\n", xp, yp);

    return 0;
}