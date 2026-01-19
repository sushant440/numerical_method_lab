//WAP to implement Newton's Forward Interpolation Method!
#include <stdio.h>

int main() {
    float x[20], y[20][20]; // y[i][j] stores the difference table
    int n, i, j;
    float xp, h, p, yp;

    printf("Enter number of data points: ");
    scanf("%d", &n);

    printf("Enter data points (x and y):\n");
    for (i = 0; i < n; i++) {
        printf("x[%d], y[%d]: ", i, i);
        scanf("%f %f", &x[i], &y[i][0]);
    }

    // 1. Generate the Forward Difference Table
    for (j = 1; j < n; j++) {
        for (i = 0; i < n - j; i++) {
            y[i][j] = y[i+1][j-1] - y[i][j-1];
        }
    }

    // 2. Display the Difference Table (Optional but helpful)
    printf("\n--- Forward Difference Table ---\n");
    for (i = 0; i < n; i++) {
        printf("%.2f", x[i]);
        for (j = 0; j < n - i; j++) {
            printf("\t%.2f", y[i][j]);
        }
        printf("\n");
    }

    printf("\nEnter interpolation point (x value): ");
    scanf("%f", &xp);

    // 3. Newton Forward Interpolation Logic
    // Formula: y = y0 + p*Δy0 + p(p-1)/2! * Δ^2y0 + ...
    h = x[1] - x[0];
    p = (xp - x[0]) / h;
    yp = y[0][0]; // Start with the first y value
    
    float term = 1.0;
    for (i = 1; i < n; i++) {
        term = term * (p - i + 1) / i; // Calculates p(p-1)...(p-i+1) / i!
        yp = yp + term * y[0][i];      // Multiplies by the top-row difference
    }

    printf("\nInterpolated value at %.3f is %.4f\n", xp, yp);

    return 0;
}