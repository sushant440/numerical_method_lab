//WAP to implement Lagrange Interpolation!
#include <stdio.h>

int main() {
    int n, i, j;
    float x[20], y[20], xp, yp = 0, p;

    printf("Enter number of points: ");
    scanf("%d", &n);

    printf("Enter data points (x and y):\n");
    for (i = 0; i < n; i++) {
        printf("x[%d], y[%d]: ", i, i);
        scanf("%f %f", &x[i], &y[i]);
    }

    printf("Enter interpolation point (x value): ");
    scanf("%f", &xp);

    // Lagrange Interpolation Logic
    for (i = 0; i < n; i++) {
        p = 1; // Initialize the product term (L_i)
        for (j = 0; j < n; j++) {
            if (i != j) {
                // The core formula: Product of (x - xj) / (xi - xj)
                p = p * (xp - x[j]) / (x[i] - x[j]);
            }
        }
        // Add the term (y_i * L_i) to the final result
        yp = yp + p * y[i];
    }

    printf("Interpolated value at %.3f is %.4f\n", xp, yp);

    return 0;
}