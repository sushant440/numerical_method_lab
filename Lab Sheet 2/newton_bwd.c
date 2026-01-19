//WAP to implement Newton's Backward Interpolation Method!
#include <stdio.h>

int main() {
    float x[20], y[20][20]; 
    int n, i, j;
    float xp, h, p, yp;

    printf("Enter number of data points: ");
    scanf("%d", &n);

    printf("Enter data points (x and y):\n");
    for (i = 0; i < n; i++) {
        printf("x[%d], y[%d]: ", i, i);
        scanf("%f %f", &x[i], &y[i][0]);
    }

    // 1. Generate the Difference Table (Same as forward)
    for (j = 1; j < n; j++) {
        for (i = n - 1; i >= j; i--) {
            y[i][j] = y[i][j-1] - y[i-1][j-1];
        }
    }

    // 2. Display the Difference Table
    printf("\n--- Backward Difference Table ---\n");
    for (i = 0; i < n; i++) {
        printf("%.2f", x[i]);
        for (j = 0; j <= i; j++) {
            printf("\t%.2f", y[i][j]);
        }
        printf("\n");
    }

    printf("\nEnter interpolation point (x value): ");
    scanf("%f", &xp);

    // 3. Newton Backward Interpolation Logic
    // Formula: y = yn + p*∇yn + p(p+1)/2! * ∇^2yn + ...
    h = x[1] - x[0];
    p = (xp - x[n-1]) / h; // p is calculated relative to the LAST x (xn)
    yp = y[n-1][0];        // Start with the last y value
    
    float term = 1.0;
    for (i = 1; i < n; i++) {
        term = term * (p + i - 1) / i; // Note the (p + i - 1) for backward
        yp = yp + term * y[n-1][i];    // Multiplies by the bottom-row differences
    }

    printf("\nInterpolated value at %.3f is %.4f\n", xp, yp);

    return 0;
}